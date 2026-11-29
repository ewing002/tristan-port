"""Recursive-descent exploration of a multi-segment MZ exe: instruction stats."""
import struct, sys, collections
from capstone import Cs, CS_ARCH_X86, CS_MODE_16
from capstone.x86 import *
d = open(sys.argv[1], 'rb').read()
f = struct.unpack_from('<14H', d, 0)
hdr = f[4]*16; size = (f[2]-1)*512 + (f[1] or 512); img = d[hdr:size]
rel = set()
for i in range(f[3]):
    o, s = struct.unpack_from('<HH', d, f[12]+4*i); rel.add(s*16+o)
md = Cs(CS_ARCH_X86, CS_MODE_16); md.detail = True
work = [(f[11], f[10])]
for a in rel:
    if a >= 3 and img[a-3] == 0x9A:
        off, seg = struct.unpack_from('<HH', img, a-2); work.append((seg, off))
seen = {}
stats = collections.Counter(); ints = collections.Counter(); ports = collections.Counter(); pref = collections.Counter()
indirect = []
fns = set(work)
while work:
    s, o = work.pop()
    while (s, o) not in seen:
        lin = s*16+o
        if lin >= len(img): break
        try: ins = next(md.disasm(img[lin:lin+16], o))
        except StopIteration:
            seen[(s,o)] = None; print('BAD %04x:%04x' % (s,o)); break
        seen[(s,o)] = ins
        stats[ins.mnemonic] += 1
        if 0x66 in ins.prefix or ins.bytes[0] == 0x66: pref['66'] += 1
        if 0x67 in ins.prefix: pref['67'] += 1
        if ins.bytes[0] in (0x64, 0x65) or 0x64 in ins.prefix or 0x65 in ins.prefix: pref['fs/gs'] += 1
        if ins.id == X86_INS_INT: ints[ins.operands[0].imm & 0xff] += 1
        if ins.id in (X86_INS_IN, X86_INS_OUT):
            op = ins.operands[1] if ins.id == X86_INS_IN else ins.operands[0]
            ports[hex(op.imm) if op.type == X86_OP_IMM else 'dx'] += 1
        nxt = (o + ins.size) & 0xffff
        i = ins.id
        if i == X86_INS_LCALL:
            if ins.operands[0].type == X86_OP_IMM and ins.bytes[0] == 0x9a:
                off, seg = struct.unpack_from('<HH', bytes(ins.bytes), 1)
                if (seg, off) not in fns: fns.add((seg, off)); work.append((seg, off))
            else: indirect.append(('lcall', s, o, ins.op_str))
            o = nxt; continue
        if i == X86_INS_LJMP:
            if ins.bytes[0] == 0xea:
                off, seg = struct.unpack_from('<HH', bytes(ins.bytes), 1); work.append((seg, off))
            else: indirect.append(('ljmp', s, o, ins.op_str))
            break
        if i == X86_INS_CALL:
            if ins.operands[0].type == X86_OP_IMM:
                t = ins.operands[0].imm & 0xffff
                if (s, t) not in fns: fns.add((s, t)); work.append((s, t))
            else: indirect.append(('call', s, o, ins.op_str))
            o = nxt; continue
        if i == X86_INS_JMP:
            if ins.operands[0].type == X86_OP_IMM: o = ins.operands[0].imm & 0xffff; continue
            indirect.append(('jmp', s, o, ins.op_str)); break
        if i in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET, X86_INS_HLT): break
        if ins.group(X86_GRP_JUMP) or i in (X86_INS_LOOP, X86_INS_LOOPE, X86_INS_LOOPNE, X86_INS_JCXZ):
            work.append((s, ins.operands[0].imm & 0xffff))
        o = nxt
print('instructions', len(seen), 'functions', len(fns))
print('prefixes', dict(pref))
print('ints', {hex(k): v for k, v in sorted(ints.items())})
print('ports', dict(ports))
print('mnemonics', ' '.join(f'{k}:{v}' for k, v in stats.most_common()))
print('indirect', len(indirect))
for x in indirect[:80]: print('  %s %04x:%04x %s' % x)

if '--show' in sys.argv:
    import re
    for (s, o), ins in sorted(seen.items()):
        if ins is None: continue
        b = ins.bytes[0]
        txt = f'{ins.mnemonic} {ins.op_str}'
        if 0x66 in ins.prefix or b == 0x66 or 0x64 in ins.prefix or 0x65 in ins.prefix or ins.mnemonic[0] == 'f' or ins.mnemonic in ('wait', 'lfs', 'lgs', 'iret', 'int', 'enter', 'in', 'out'):
            print(f'{s:04x}:{o:04x} {ins.bytes.hex():14} {txt}')
