"""Recursive-descent disassembler for 16-bit real-mode MZ images (capstone).

usage: py -I dis.py <exe> <out.txt> [extra entry seg:off ...]
Code is assumed to live in the segments named on the command line plus the
MZ entry segment.  Image-relative linear addresses are printed as SSSS:OOOO.
"""
import struct, sys, collections
from capstone import Cs, CS_ARCH_X86, CS_MODE_16
from capstone.x86 import X86_OP_IMM, X86_OP_MEM

exe, out = sys.argv[1], sys.argv[2]
d = open(exe, 'rb').read()
f = struct.unpack_from('<14H', d, 0)
hdr = f[4] * 16
size = (f[2] - 1) * 512 + (f[1] or 512)
img = bytearray(d[hdr:size])
relocs = set()
for i in range(f[3]):
    o, s = struct.unpack_from('<HH', d, f[12] + 4 * i)
    relocs.add(s * 16 + o)

md = Cs(CS_ARCH_X86, CS_MODE_16)
md.detail = True

work = [(f[11], f[10])]
for a in sys.argv[3:]:
    s, o = a.split(':')
    work.append((int(s, 16), int(o, 16)))

insns = {}            # linear -> (seg, off, insn)
labels = collections.defaultdict(set)
funcs = set(work)
unresolved = []
while work:
    seg, off = work.pop()
    while True:
        lin = seg * 16 + off
        if lin in insns or lin >= len(img):
            break
        code = bytes(img[lin:lin + 16])
        try:
            ins = next(md.disasm(code, off))
        except StopIteration:
            unresolved.append((seg, off, 'bad opcode'))
            break
        insns[lin] = (seg, off, ins)
        m = ins.mnemonic
        nxt = (off + ins.size) & 0xffff
        ops = ins.operands
        if m in ('ret', 'retf', 'iret', 'iretd', 'hlt'):
            break
        if m.startswith('j') or m in ('call', 'loop', 'loope', 'loopne', 'jcxz', 'jecxz', 'lcall', 'ljmp'):
            if ins.bytes[0] in (0x9a, 0xea):     # far ptr
                to = struct.unpack_from('<H', ins.bytes, 1)[0]
                ts = struct.unpack_from('<H', ins.bytes, 3)[0]
                work.append((ts, to)); labels[ts * 16 + to].add('far')
                if ins.bytes[0] == 0x9a: funcs.add((ts, to))
            elif len(ops) == 1 and ops[0].type == X86_OP_IMM:
                t = ops[0].imm & 0xffff
                work.append((seg, t)); labels[seg * 16 + t].add(m)
                if m == 'call': funcs.add((seg, t))
            else:
                unresolved.append((seg, off, ins.mnemonic + ' ' + ins.op_str))
            if m == 'jmp' or m == 'ljmp':
                break
        off = nxt

with open(out, 'w') as fo:
    last = None
    for lin in sorted(insns):
        seg, off, ins = insns[lin]
        if last is not None and lin != last:
            fo.write(f'        ; ---- gap {last - seg*16:04x}..{off:04x}\n')
        if (seg, off) in funcs:
            fo.write(f'\n; ======== sub_{seg:04x}_{off:04x}\n')
        if lin in labels:
            fo.write(f'loc_{seg:04x}_{off:04x}:\n')
        rel = ' R' if any(lin + k in relocs for k in range(ins.size)) else ''
        fo.write(f'{seg:04x}:{off:04x}  {ins.bytes.hex():<20} {ins.mnemonic} {ins.op_str}{rel}\n')
        last = lin + ins.size
    fo.write('\n; unresolved indirect transfers:\n')
    for s, o, t in unresolved:
        fo.write(f';   {s:04x}:{o:04x} {t}\n')
print(len(insns), 'instructions,', len(funcs), 'functions,', len(unresolved), 'unresolved')
