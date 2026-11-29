"""Static recompiler: 16-bit real-mode x86, large model (many code segments) -> C.

usage: py -I recomp.py <exe> <entries.txt> <outdir> [--sweep] [--dgroup SEG] [--parts N]

Every function is identified by (segment, offset); segments are image-relative paragraphs.
entries.txt lines:  SSSS:OOOO [comment]
Outputs <outdir>/code_N.c (the functions, split in N parts), <outdir>/code_table.c (the
lookup table for indirect calls) and <outdir>/code.h (prototypes).

Control flow inside a function becomes goto; calls become C calls with the return address
pushed on the emulated stack (checked after the call returns).  Indirect calls and jumps go
through rt_calln()/rt_callf()/rt_jmpn(), which look the target up in the table.  Jump
tables (Zortech switch statements) are turned into C switch statements over the target read
from memory at run time, with the statically known targets as cases.
"""
import struct, sys, re, os, collections
from capstone import Cs, CS_ARCH_X86, CS_MODE_16
from capstone.x86 import *

def opt(name, default):
    if name in sys.argv:
        i = sys.argv.index(name); v = sys.argv[i + 1]; del sys.argv[i:i + 2]; return v
    return default
DGROUP = int(opt('--dgroup', '269b'), 16)
PARTS = int(opt('--parts', '12'))
OFF = os.environ.get('RECOMP_OFF', '')      # debugging: any of  fuse pure batch dead
TRACE_TABLES = False
SWEEP = '--sweep' in sys.argv
if SWEEP: sys.argv.remove('--sweep')
exe, entfile, outdir = sys.argv[1:4]
d = open(exe, 'rb').read()
f = struct.unpack_from('<14H', d, 0)
hdr = f[4] * 16
size = (f[2] - 1) * 512 + (f[1] or 512)
img = d[hdr:size]
relocs = set()
for i in range(f[3]):
    o, s = struct.unpack_from('<HH', d, f[12] + 4 * i)
    relocs.add(s * 16 + o)
CODE_END = DGROUP * 16
# special instructions (re/special.txt):  iretjmp SSSS:OOOO TTTT  = an iret that "calls" the interrupt
# vector it pops (Zortech int86: the handler's own iret then returns to TTTT in the same segment)
IRETJMP = {}
_sp = os.path.join(os.path.dirname(entfile), 'special.txt')
if os.path.exists(_sp):
    for line in open(_sp):
        w = line.split('#')[0].split()
        if len(w) == 3 and w[0] == 'iretjmp':
            s_, o_ = (int(x, 16) for x in w[1].split(':')); IRETJMP[(s_, o_)] = int(w[2], 16)

md = Cs(CS_ARCH_X86, CS_MODE_16)
md.detail = True

def w16(lin):
    return struct.unpack_from('<H', img, lin)[0] if lin + 2 <= len(img) else 0

# ---------------------------------------------------------------- entries
entries = {}
def add_entry(s, o, kind='near'):
    if (s, o) not in entries:
        entries[(s, o)] = kind
entries[(f[11], f[10])] = 'start'
for line in open(entfile):
    line = line.split('#')[0].strip()
    if not line: continue
    p = line.split()
    s, o = (int(x, 16) for x in p[0].split(':'))
    add_entry(s, o, p[1] if len(p) > 1 else 'near')
# direct far calls anywhere in the code
code_segs = set()
for a in relocs:
    if a >= 3 and a < CODE_END and img[a - 3] == 0x9A:
        o, s = struct.unpack_from('<HH', img, a - 2)
        add_entry(s, o, 'far'); code_segs.add(s)
code_segs.add(f[11])
SEGLIST = sorted(code_segs)
def seg_end(s):
    for t in SEGLIST:
        if t > s: return min(t * 16, CODE_END)
    return CODE_END
_cache = {}
def decode(s, o):
    k = (s, o)
    if k in _cache: return _cache[k]
    lin = s * 16 + o
    if lin >= CODE_END or o >= 0x10000:
        _cache[k] = None; return None
    try:
        ins = next(md.disasm(img[lin:lin + 16], o))
    except StopIteration:
        ins = None
    _cache[k] = ins
    return ins

# far code pointers stored in data (relocated segment word preceded by an offset)
def plausible_fn(s, o):
    lin = s * 16 + o
    if lin >= seg_end(s): return False
    return decode(s, o) is not None
    b = img[lin:lin + 3]
    return b[:1] in (b'\x55', b'\xc8', b'\x1e', b'\x56', b'\x57', b'\x06', b'\x8c', b'\xb8', b'\x53', b'\x51', b'\x52', b'\x50', b'\xfa', b'\xfb', b'\x9c', b'\x2e')
for a in relocs:
    if a >= CODE_END + 2:
        s = w16(a); o = w16(a - 2)
        if s in code_segs and plausible_fn(s, o):
            add_entry(s, o, 'farptr')


R8 = {X86_REG_AL: 'AL', X86_REG_AH: 'AH', X86_REG_BL: 'BL', X86_REG_BH: 'BH',
      X86_REG_CL: 'CL', X86_REG_CH: 'CH', X86_REG_DL: 'DL', X86_REG_DH: 'DH'}
R16 = {X86_REG_AX: 'AX', X86_REG_BX: 'BX', X86_REG_CX: 'CX', X86_REG_DX: 'DX',
       X86_REG_SI: 'SI', X86_REG_DI: 'DI', X86_REG_BP: 'BP', X86_REG_SP: 'SP',
       X86_REG_CS: 'CS', X86_REG_DS: 'DS', X86_REG_ES: 'ES', X86_REG_SS: 'SS',
       X86_REG_FS: 'FS', X86_REG_GS: 'GS'}
R32 = {X86_REG_EAX: 'EAX', X86_REG_EBX: 'EBX', X86_REG_ECX: 'ECX', X86_REG_EDX: 'EDX'}
SEG = {X86_REG_CS: 'CS', X86_REG_DS: 'DS', X86_REG_ES: 'ES', X86_REG_SS: 'SS', X86_REG_FS: 'FS', X86_REG_GS: 'GS'}

JCC = {X86_INS_JO: 'OF', X86_INS_JNO: '!OF', X86_INS_JB: 'CF', X86_INS_JAE: '!CF',
       X86_INS_JE: 'ZF', X86_INS_JNE: '!ZF', X86_INS_JBE: '(CF||ZF)', X86_INS_JA: '(!CF&&!ZF)',
       X86_INS_JS: 'SF', X86_INS_JNS: '!SF', X86_INS_JP: 'PFLAG', X86_INS_JNP: '!PFLAG',
       X86_INS_JL: '(SF!=OF)', X86_INS_JGE: '(SF==OF)', X86_INS_JLE: '(ZF||SF!=OF)', X86_INS_JG: '(!ZF&&SF==OF)'}

class Unsupported(Exception):
    pass

CUR = [0]       # segment of the function being generated
def csv():
    return f'SEG(0x{CUR[0]:04x})'
def at_of(a):
    return f'0x{CUR[0]:04x}{a:04x}u'

def segoverride(ins):
    for p in ins.prefix:
        if p == 0x26: return 'ES'
        if p == 0x2E: return csv()
        if p == 0x36: return 'SS'
        if p == 0x3E: return 'DS'
        if p == 0x64: return 'FS'
        if p == 0x65: return 'GS'
    return None

def memaddr(ins, op):
    m = op.mem
    if m.base and m.base not in R16 or m.index and m.index not in R16:
        raise Unsupported('32-bit addressing')
    regs = [R16[x] for x in (m.base, m.index) if x]
    disp = m.disp & 0xFFFF
    seg = segoverride(ins) or SEG.get(m.segment)
    if seg == 'CS': seg = csv()
    if not seg:
        seg = 'SS' if m.base == X86_REG_BP else 'DS'
    if not regs:
        return seg, f'0x{disp:04x}'
    expr = ' + '.join(regs)
    if disp & 0x8000:
        expr += f' - 0x{0x10000 - disp:x}'
    elif disp:
        expr += f' + 0x{disp:x}'
    if len(regs) == 1 and not disp:
        return seg, regs[0]
    return seg, f'(uint16_t)({expr})'

def opsize(op):
    return op.size * 8

def regname(r):
    if r in R8: return R8[r]
    if r in R16: return csv() if r == X86_REG_CS else R16[r]
    if r in R32: return R32[r]
    raise Unsupported(f'register {r}')

def rd(ins, op):
    if op.type == X86_OP_REG:
        return regname(op.reg)
    if op.type == X86_OP_IMM:
        v = op.imm & ((1 << (op.size * 8)) - 1)
        return f'0x{v:x}' + ('u' if op.size == 4 else '')
    seg, a = memaddr(ins, op)
    return f'RD{opsize(op)}({seg},{a})'

def wr(ins, op, val):
    if op.type == X86_OP_REG:
        if op.reg == X86_REG_CS: raise Unsupported('write to CS')
        return f'{regname(op.reg)} = {val};'
    seg, a = memaddr(ins, op)
    return f'WR{opsize(op)}({seg},{a},{val});'

def imm_or_reloc(ins, op):
    """immediate operand; segment constants that were relocated become SEG(x)"""
    if op.size == 1:
        return f'0x{op.imm & 0xFF:x}'
    if op.size == 4:
        return f'0x{op.imm & 0xFFFFFFFF:x}u'
    v = op.imm & 0xFFFF
    base = CUR[0] * 16 + ins.address
    for k in range(ins.size - 1):
        if base + k in relocs and w16(base + k) == v:
            return f'SEG(0x{v:x})'
    return f'0x{v:x}'

ALU = {X86_INS_ADD: 'add', X86_INS_ADC: 'adc', X86_INS_SUB: 'sub', X86_INS_SBB: 'sbb',
       X86_INS_AND: 'and', X86_INS_OR: 'or', X86_INS_XOR: 'xor', X86_INS_CMP: 'sub', X86_INS_TEST: 'and'}
SHF = {X86_INS_ROL: 'rol', X86_INS_ROR: 'ror', X86_INS_RCL: 'rcl', X86_INS_RCR: 'rcr',
       X86_INS_SHL: 'shl', X86_INS_SAL: 'shl', X86_INS_SHR: 'shr', X86_INS_SAR: 'sar'}

def fn_ref(s, o):
    return f'@F{s:04x}_{o:04x}@'

# ---------------------------------------------------------------- jump tables
def back_insns(s, a, n=8):
    """the instructions that linearly precede offset a (longest chain of decodes ending exactly at a)"""
    best = []
    for k in range(1, 40):
        st = a - k
        if st < 0: break
        chain, p = [], st
        while p < a:
            ins = decode(s, p)
            if ins is None: break
            chain.append(ins); p += ins.size
        if p == a and len(chain) >= len(best):
            best = chain
    return best[-n:]

def table_targets(ins, s, prev):
    """candidate targets of  jmp word ptr [reg + T]  (table in DS = DGROUP or in CS)"""
    op = ins.operands[0]
    m = op.mem
    seg = segoverride(ins)
    tseg = s if seg and seg.startswith('SEG') else DGROUP
    if seg and not seg.startswith('SEG') and seg != 'DS':
        return None
    disp = m.disp & 0xFFFF
    base = tseg * 16 + disp
    count = None
    prev = back_insns(s, ins.address)
    ids = [p.id for p in prev]
    if X86_INS_SCASW in ids:
        # repne scasw over a value table of CX entries at DI; the targets follow it
        n = vt = None
        for q in prev:
            if q.id == X86_INS_MOV and q.operands[0].type == X86_OP_REG and q.operands[1].type == X86_OP_IMM:
                if q.operands[0].reg == X86_REG_CX: n = q.operands[1].imm & 0xFFFF
                if q.operands[0].reg == X86_REG_DI: vt = q.operands[1].imm & 0xFFFF
        if n is not None and vt is not None:
            base = tseg * 16 + ((vt + 2 + disp) & 0xFFFF); count = n
    else:
        for p in prev[::-1]:
            if p.id == X86_INS_CMP and p.operands[0].type == X86_OP_REG and p.operands[1].type == X86_OP_IMM:
                count = (p.operands[1].imm & 0xFFFF) + 1
                break
    if count is None or count > 512:
        if TRACE_TABLES: print(f'warning: unbounded jump table at {s:04x}:{ins.address:04x}', file=sys.stderr)
        count = 0
        lo = 0x10000
        while count < 64:
            if tseg == s and disp + 2 * count >= lo: break      # code-segment table ends where its first target starts
            t = w16(base + 2 * count)
            if t >= seg_end(s) - s * 16 or decode(s, t) is None: break
            if t > disp: lo = min(lo, t)
            count += 1
    res = []
    for k in range(count):
        t = w16(base + 2 * k)
        if decode(s, t) is not None and t not in res:
            res.append(t)
    return res

def gen(ins, s, prev):
    """returns (C code, successors[, called (seg, off)])"""
    a = ins.address
    nxt = (a + ins.size) & 0xFFFF
    i = ins.id
    ops = ins.operands
    o = lambda k: ops[k]
    if i in JCC:
        t = o(0).imm & 0xFFFF
        return f'if ({JCC[i]}) {{ {poll(t, a)}goto L_{t:04x}; }}', [nxt, t]
    if i == X86_INS_JMP:
        if o(0).type == X86_OP_IMM:
            t = o(0).imm & 0xFFFF
            if t == nxt:
                return ';', [nxt]                  # jmp $+2 (I/O delay)
            return f'{poll(t, a)}goto L_{t:04x};', [t]
        if o(0).type == X86_OP_MEM and o(0).size == 2:
            tg = table_targets(ins, s, prev)
            if tg:
                cases = ' '.join(f'case 0x{t:04x}: goto L_{t:04x};' for t in tg)
                return (f'switch ({rd(ins, o(0))}) {{ {cases} '
                        f'default: rt_jmpn({csv()}, {rd(ins, o(0))}, {at_of(a)}); return; }}'), tg
        if o(0).type == X86_OP_MEM and o(0).size == 4:
            seg, ad = memaddr(ins, o(0))
            return (f'{{ uint16_t o_ = RD16({seg},{ad}), s_ = RD16({seg},(uint16_t)(({ad}) + 2)); '
                    f'rt_jmpf(s_, o_, {at_of(a)}); return; }}'), []
        return f'rt_jmpn({csv()}, {rd(ins, o(0))}, {at_of(a)}); return;', []
    if i == X86_INS_LJMP:
        if ins.bytes[0] == 0xEA:
            to, ts = struct.unpack_from('<HH', bytes(ins.bytes), 1)
            return f'{fn_ref(ts, to)}(); return;', [], (ts, to)
        seg, ad = memaddr(ins, o(0))
        return (f'{{ uint16_t o_ = RD16({seg},{ad}), s_ = RD16({seg},(uint16_t)(({ad}) + 2)); '
                f'rt_jmpf(s_, o_, {at_of(a)}); return; }}'), []
    if i in (X86_INS_LOOP, X86_INS_LOOPE, X86_INS_LOOPNE):
        t = o(0).imm & 0xFFFF
        c = {X86_INS_LOOP: '', X86_INS_LOOPE: ' && ZF', X86_INS_LOOPNE: ' && !ZF'}[i]
        return f'if (--CX{c}) {{ {poll(t, a)}goto L_{t:04x}; }}', [nxt, t]
    if i == X86_INS_JCXZ:
        t = o(0).imm & 0xFFFF
        return f'if (!CX) goto L_{t:04x};', [nxt, t]
    if i == X86_INS_LCALL:
        if ins.bytes[0] == 0x9A:
            to, ts = struct.unpack_from('<HH', bytes(ins.bytes), 1)
            return f'CALLF({fn_ref(ts, to)}, 0x{nxt:04x}, {csv()});', [nxt], (ts, to)
        seg, ad = memaddr(ins, o(0))
        return (f'{{ uint16_t o_ = RD16({seg},{ad}), s_ = RD16({seg},(uint16_t)(({ad}) + 2)); '
                f'PUSH({csv()}); PUSH(0x{nxt:04x}); rt_callf(s_, o_, {at_of(a)}); CHKRETF(0x{nxt:04x}, {csv()}, {at_of(a)}); }}'), [nxt]
    if i == X86_INS_CALL:
        if o(0).type == X86_OP_IMM:
            t = o(0).imm & 0xFFFF
            return f'CALL({fn_ref(s, t)}, 0x{nxt:04x});', [nxt], (s, t)
        if o(0).type == X86_OP_MEM and o(0).size == 4:
            seg, ad = memaddr(ins, o(0))
            return (f'{{ uint16_t o_ = RD16({seg},{ad}), s_ = RD16({seg},(uint16_t)(({ad}) + 2)); '
                    f'PUSH({csv()}); PUSH(0x{nxt:04x}); rt_callf(s_, o_, {at_of(a)}); CHKRETF(0x{nxt:04x}, {csv()}, {at_of(a)}); }}'), [nxt]
        return (f'{{ uint16_t t_ = {rd(ins, o(0))}; PUSH(0x{nxt:04x}); rt_calln({csv()}, t_, {at_of(a)}); '
                f'CHKRET(0x{nxt:04x}, {at_of(a)}); }}'), [nxt]
    if i == X86_INS_RET:
        return (f'RETN_POP({o(0).imm});' if ops else 'RETN();'), []
    if i == X86_INS_RETF:
        return (f'RETF_POP({o(0).imm});' if ops else 'RETF();'), []
    if i == X86_INS_IRET and (s, a) in IRETJMP:
        t = IRETJMP[(s, a)]
        return (f'{{ uint16_t o_ = POP(), s_ = POP(); set_flags(POP()); rt_int_vector(s_, o_, {at_of(a)}); '
                f'if (RET_IP != 0x{t:04x}) rt_badret(0x{t:04x}, {at_of(a)}); ' + ('' if t == nxt else f'goto L_{t:04x}; ') + '}'), [t]
    if i == X86_INS_IRET:
        return 'RET_IP = POP(); RET_CS = POP(); set_flags(POP()); return;', []
    if i == X86_INS_INT:
        return f'rt_int(0x{o(0).imm & 0xFF:02x}, {at_of(a)});', [nxt]
    if i == X86_INS_INTO:
        return f'if (OF) rt_int(4, {at_of(a)});', [nxt]
    code = gen_simple(ins)
    return code, [nxt]

def poll(t, a):
    return 'POLL(); ' if t <= a else ''

# ---------------------------------------------------------------- x87
def fpu_mem(ins, op):
    seg, ad = memaddr(ins, op)
    return seg, ad

def gen_fpu(ins):
    i = ins.id; ops = ins.operands; m = ins.mnemonic
    def st(op): return op.reg - X86_REG_ST0
    def memval(op, integer=False):
        seg, ad = fpu_mem(ins, op)
        if integer:
            return {2: f'(double)(int16_t)RD16({seg},{ad})', 4: f'(double)(int32_t)RD32({seg},{ad})',
                    8: f'fpu_rd_i64({seg},{ad})'}[op.size]
        return {4: f'fpu_rd_f32({seg},{ad})', 8: f'fpu_rd_f64({seg},{ad})', 10: f'fpu_rd_f80({seg},{ad})'}[op.size]
    def store(op, v, integer=False):
        seg, ad = fpu_mem(ins, op)
        if integer:
            return {2: f'WR16({seg},{ad},(uint16_t)fpu_to_int({v}, 16));', 4: f'WR32({seg},{ad},(uint32_t)fpu_to_int({v}, 32));',
                    8: f'fpu_wr_i64({seg},{ad},{v});'}[op.size]
        return {4: f'fpu_wr_f32({seg},{ad},{v});', 8: f'fpu_wr_f64({seg},{ad},{v});', 10: f'fpu_wr_f80({seg},{ad},{v});'}[op.size]
    if m in ('wait', 'fwait'): return ';'
    if m == 'fld':
        if ops[0].type == X86_OP_REG: return f'fpu_push(ST({st(ops[0])}));'
        return f'fpu_push({memval(ops[0])});'
    if m == 'fild': return f'fpu_push({memval(ops[0], True)});'
    if m in ('fst', 'fstp'):
        pop = ' fpu_pop();' if m == 'fstp' else ''
        if ops[0].type == X86_OP_REG: return f'ST({st(ops[0])}) = ST(0);{pop}'
        return store(ops[0], 'ST(0)') + pop
    if m in ('fist', 'fistp'):
        pop = ' fpu_pop();' if m == 'fistp' else ''
        return store(ops[0], 'ST(0)', True) + pop
    if m == 'fldz': return 'fpu_push(0.0);'
    if m == 'fld1': return 'fpu_push(1.0);'
    if m == 'fldpi': return 'fpu_push(3.14159265358979323846);'
    if m == 'fldl2e': return 'fpu_push(1.44269504088896340736);'
    if m == 'fldln2': return 'fpu_push(0.69314718055994530942);'
    if m == 'fldlg2': return 'fpu_push(0.30102999566398119521);'
    if m == 'fldl2t': return 'fpu_push(3.32192809488736234787);'
    ar = {'fadd': '+', 'fsub': '-', 'fmul': '*', 'fdiv': '/', 'fsubr': 'r-', 'fdivr': 'r/',
          'faddp': '+', 'fsubp': '-', 'fmulp': '*', 'fdivp': '/', 'fsubrp': 'r-', 'fdivrp': 'r/',
          'fiadd': '+', 'fisub': '-', 'fimul': '*', 'fidiv': '/', 'fisubr': 'r-', 'fidivr': 'r/'}
    if m in ar:
        op = ar[m]
        def comb(dst, src):
            if op.startswith('r'): return f'{dst} = {src} {op[1]} {dst};'
            return f'{dst} = {dst} {op} {src};'
        pop = m.endswith('p') and m != 'fisubr' and not m.startswith('fi')
        if len(ops) == 1 and ops[0].type == X86_OP_MEM:
            return comb('ST(0)', memval(ops[0], m.startswith('fi')))
        if len(ops) == 0:            # faddp etc. with no operands = st(1), st(0), pop
            return comb('ST(1)', 'ST(0)') + ' fpu_pop();'
        if len(ops) == 1:
            dst, src = 'ST(0)', f'ST({st(ops[0])})'
        else:
            dst, src = f'ST({st(ops[0])})', f'ST({st(ops[1])})'
        return comb(dst, src) + (' fpu_pop();' if pop else '')
    if m == 'fxch':
        k = st(ops[0]) if ops else 1
        return f'{{ double t_ = ST(0); ST(0) = ST({k}); ST({k}) = t_; }}'
    simple = {'fchs': 'ST(0) = -ST(0);', 'fabs': 'ST(0) = fabs(ST(0));', 'fsqrt': 'ST(0) = sqrt(ST(0));',
              'frndint': 'ST(0) = fpu_round(ST(0));', 'fscale': 'ST(0) = ldexp(ST(0), (int)trunc(ST(1)));',
              'fprem': 'fpu_prem();', 'fnclex': 'fpu_sw &= 0x7f00;', 'fninit': 'fpu_init();',
              'ftst': 'fpu_compare(ST(0), 0.0);', 'fxam': 'fpu_xam();', 'fsin': 'ST(0) = sin(ST(0));',
              'fcos': 'ST(0) = cos(ST(0));', 'fptan': 'ST(0) = tan(ST(0)); fpu_push(1.0);',
              'fpatan': 'ST(1) = atan2(ST(1), ST(0)); fpu_pop();', 'f2xm1': 'ST(0) = exp2(ST(0)) - 1.0;',
              'fyl2x': 'ST(1) = ST(1) * log2(ST(0)); fpu_pop();', 'fdecstp': 'fpu_top = (fpu_top - 1) & 7;',
              'fincstp': 'fpu_top = (fpu_top + 1) & 7;'}
    if m in simple: return simple[m]
    if m in ('fnstsw', 'fstsw'):
        if ops[0].type == X86_OP_REG: return 'AX = fpu_status();'
        return wr(ins, ops[0], 'fpu_status()')
    if m in ('fnstcw', 'fstcw'): return wr(ins, ops[0], 'fpu_cw')
    if m == 'fldcw': return f'fpu_cw = {rd(ins, ops[0])};'
    if m in ('fcom', 'fcomp', 'fcompp', 'fucom', 'fucomp', 'fucompp', 'ficom', 'ficomp'):
        n = 2 if m.endswith('pp') else 1 if m.endswith('p') else 0
        if not ops: src = 'ST(1)'
        elif ops[0].type == X86_OP_REG: src = f'ST({st(ops[0])})'
        else: src = memval(ops[0], m.startswith('fi'))
        return f'fpu_compare(ST(0), {src});' + ' fpu_pop();' * n
    if m in ('ffree', 'fdisi8087_nop', 'feni8087_nop', 'fsetpm287_nop', 'fnop'): return ';'
    raise Unsupported(f'fpu {ins.mnemonic} {ins.op_str}')

def gen_simple(ins):
    i = ins.id
    ops = ins.operands
    o = lambda k: ops[k]
    if ins.mnemonic.startswith('f') or ins.mnemonic in ('wait',):
        return gen_fpu(ins)
    rep = ''
    if X86_PREFIX_REP in ins.prefix: rep = 'rep'
    if X86_PREFIX_REPNE in ins.prefix: rep = 'repne'
    if i == X86_INS_MOV:
        src = o(1)
        v = imm_or_reloc(ins, src) if src.type == X86_OP_IMM else rd(ins, src)
        return wr(ins, o(0), v)
    if i in ALU:
        sz = opsize(o(0))
        src = imm_or_reloc(ins, o(1)) if o(1).type == X86_OP_IMM else rd(ins, o(1))
        if sz == 32 and o(1).type == X86_OP_IMM: src = f'(uint32_t)(int32_t)(int16_t){src}' if o(1).size == 1 else src
        call = f'op_{ALU[i]}{sz}({rd(ins, o(0))}, {src})'
        if i in (X86_INS_CMP, X86_INS_TEST):
            return call + ';'
        return wr(ins, o(0), call)
    if i in (X86_INS_INC, X86_INS_DEC):
        sz = opsize(o(0))
        return wr(ins, o(0), f'op_{"inc" if i == X86_INS_INC else "dec"}{sz}({rd(ins, o(0))})')
    if i == X86_INS_NEG:
        return wr(ins, o(0), f'op_neg{opsize(o(0))}({rd(ins, o(0))})')
    if i == X86_INS_NOT:
        return wr(ins, o(0), f'(uint{opsize(o(0))}_t)~{rd(ins, o(0))}')
    if i in SHF:
        sz = opsize(o(0))
        cnt = rd(ins, o(1)) if len(ops) > 1 and ins.opcode[0] not in (0xD0, 0xD1) else '1'
        return wr(ins, o(0), f'op_{SHF[i]}{sz}({rd(ins, o(0))}, {cnt})')
    if i == X86_INS_LEA:
        seg, ad = memaddr(ins, o(1))
        if ad.startswith('0x'): ad = f'(uint16_t){ad}'
        return wr(ins, o(0), ad)
    if i == X86_INS_XCHG:
        return f'{{ uint{opsize(o(0))}_t t_ = {rd(ins, o(0))}; {wr(ins, o(0), rd(ins, o(1)))} {wr(ins, o(1), "t_")} }}'
    if i == X86_INS_PUSH:
        if o(0).type == X86_OP_IMM:
            v = imm_or_reloc(ins, o(0)) if ins.bytes[0] != 0x6A else f'0x{o(0).imm & 0xFFFF:x}'
        else:
            v = rd(ins, o(0))
        if o(0).size == 4: return f'PUSH32({v});'
        return f'PUSH({v});'
    if i == X86_INS_POP:
        if o(0).size == 4: return wr(ins, o(0), 'POP32()')
        return wr(ins, o(0), 'POP()')
    if i == X86_INS_PUSHAW: return 'PUSHA();'
    if i == X86_INS_POPAW: return 'POPA();'
    if i == X86_INS_PUSHF: return 'PUSH(get_flags());'
    if i == X86_INS_POPF: return 'set_flags(POP());'
    if i == X86_INS_LAHF: return 'AH = (uint8_t)get_flags();'
    if i == X86_INS_SAHF: return 'set_flags((get_flags() & 0xFF00) | AH);'
    if i == X86_INS_CLC: return 'CF = 0;'
    if i == X86_INS_STC: return 'CF = 1;'
    if i == X86_INS_CMC: return 'CF = !CF;'
    if i == X86_INS_CLD: return 'DF = 0;'
    if i == X86_INS_STD: return 'DF = 1;'
    if i == X86_INS_CLI: return 'IFLAG = 0;'
    if i == X86_INS_STI: return 'IFLAG = 1;'
    if i == X86_INS_NOP: return ';'
    if i in (X86_INS_CBW, X86_INS_CWDE):
        if ins.bytes[0] == 0x66: return 'EAX = (uint32_t)(int32_t)(int16_t)AX;'
        return 'AX = (uint16_t)(int8_t)AL;'
    if i in (X86_INS_CWD, X86_INS_CDQ):
        if ins.bytes[0] == 0x66: return 'EDX = (EAX & 0x80000000u) ? 0xFFFFFFFFu : 0;'
        return 'DX = (AX & 0x8000) ? 0xFFFF : 0;'
    if i == X86_INS_DAA: return 'op_daa();'
    if i == X86_INS_DAS: return 'op_das();'
    if i == X86_INS_AAM: return f'op_aam(0x{(o(0).imm if ops else 10) & 0xff:x});'
    if i == X86_INS_AAD: return f'op_aad(0x{(o(0).imm if ops else 10) & 0xff:x});'
    if i == X86_INS_XLATB:
        seg = segoverride(ins) or 'DS'
        return f'AL = RD8({seg},(uint16_t)(BX+AL));'
    if i == X86_INS_IMUL and len(ops) == 3:
        sz = opsize(o(0))
        return wr(ins, o(0), f'op_imul3_{sz}({rd(ins, o(1))}, 0x{o(2).imm & 0xFFFF:x})')
    if i == X86_INS_IMUL and len(ops) == 2:
        sz = opsize(o(0))
        return wr(ins, o(0), f'op_imul3_{sz}({rd(ins, o(0))}, {rd(ins, o(1))})')
    if i in (X86_INS_MUL, X86_INS_IMUL, X86_INS_DIV, X86_INS_IDIV) and len(ops) == 1:
        n = {X86_INS_MUL: 'mul', X86_INS_IMUL: 'imul', X86_INS_DIV: 'div', X86_INS_IDIV: 'idiv'}[i]
        return f'op_{n}{opsize(o(0))}({rd(ins, o(0))}, {at_of(ins.address)});'
    if i in (X86_INS_LES, X86_INS_LDS, X86_INS_LFS, X86_INS_LGS, X86_INS_LSS):
        seg, ad = memaddr(ins, o(1))
        sr = {X86_INS_LES: 'ES', X86_INS_LDS: 'DS', X86_INS_LFS: 'FS', X86_INS_LGS: 'GS', X86_INS_LSS: 'SS'}[i]
        return f'{{ uint16_t a_ = {ad}; uint16_t v_ = RD16({seg},a_); {sr} = RD16({seg},(uint16_t)(a_+2)); {R16[o(0).reg]} = v_; }}'
    if i == X86_INS_ENTER:
        n = o(0).imm & 0xFFFF; lv = o(1).imm & 0x1F
        if lv: raise Unsupported('enter with nesting level')
        return f'PUSH(BP); BP = SP; SP = (uint16_t)(SP - 0x{n:x});'
    if i == X86_INS_LEAVE:
        return 'SP = BP; BP = POP();'
    if i in (X86_INS_MOVZX, X86_INS_MOVSX):
        src = rd(ins, o(1)); dsz = opsize(o(0)); ssz = opsize(o(1))
        if i == X86_INS_MOVSX: v = f'(uint{dsz}_t)(int{dsz}_t)(int{ssz}_t){src}'
        else: v = f'(uint{dsz}_t){src}'
        return wr(ins, o(0), v)
    if i == X86_INS_IN:
        port = rd(ins, o(1))
        if o(0).reg == X86_REG_AL: return f'AL = rt_in({port});'
        return f'AX = rt_in({port}) | (rt_in({port}+1) << 8);'
    if i == X86_INS_OUT:
        port = rd(ins, o(0))
        if o(1).reg == X86_REG_AL: return f'rt_out({port}, AL);'
        return f'rt_out({port}, AL); rt_out({port}+1, AH);'
    STR = {X86_INS_MOVSB: ('movs', 8), X86_INS_MOVSW: ('movs', 16), X86_INS_MOVSD: ('movs', 32), X86_INS_STOSB: ('stos', 8),
           X86_INS_STOSW: ('stos', 16), X86_INS_STOSD: ('stos', 32), X86_INS_LODSB: ('lods', 8), X86_INS_LODSW: ('lods', 16),
           X86_INS_SCASB: ('scas', 8), X86_INS_SCASW: ('scas', 16), X86_INS_CMPSB: ('cmps', 8),
           X86_INS_CMPSW: ('cmps', 16), X86_INS_OUTSB: ('outs', 8), X86_INS_INSB: ('ins', 8)}
    if i in STR:
        n, sz = STR[i]
        seg = segoverride(ins) or 'DS'
        r = {'': '0', 'rep': '1', 'repne': '2'}[rep]
        return f'str_{n}{sz}({r}, {seg});'
    if i == X86_INS_HLT:
        return 'rt_hlt();'
    raise Unsupported(f'{ins.mnemonic} {ins.op_str}')

# ---------------------------------------------------------------- per function
_collect = {}
def collect(entry):
    if entry in _collect: return _collect[entry]
    s, eo = entry
    CUR[0] = s
    seen = {}
    work = [eo]
    targets = set()
    calls = set()
    while work:
        a = work.pop()
        prev = []
        while a not in seen:
            ins = decode(s, a)
            if ins is None:
                seen[a] = None
                break
            try:
                r = gen(ins, s, prev[-8:])
            except Unsupported as e:
                seen[a] = (ins, f'rt_fail({at_of(a)}, "unsupported: {e}");', [])
                break
            code, succ = r[0], r[1]
            if len(r) > 2:
                calls.add(r[2])
            seen[a] = (ins, code, succ)
            prev.append(ins)
            if not succ:
                break
            if ins.id == X86_INS_JMP and ins.operands[0].type == X86_OP_MEM:
                for t in succ:
                    targets.add(t); work.append(t)
                break
            for t in succ[1:]:
                targets.add(t); work.append(t)
            if succ[0] != (a + ins.size) & 0xFFFF:
                targets.add(succ[0]); work.append(succ[0]); break
            a = succ[0]
    _collect[entry] = (seen, targets, calls)
    return _collect[entry]

_role = {}
def role_of(e):
    if e in _role: return _role[e]
    seen, _, _ = collect(e)
    txt = ' '.join(f'{v[0].mnemonic} {v[0].op_str}' for v in seen.values() if v)
    r = 'fn'
    if 'int 0x21' in txt: r = 'dos'
    elif 'int 0x67' in txt: r = 'ems'
    elif 'int 0x33' in txt: r = 'mouse'
    elif 'int 0x10' in txt: r = 'bios'
    elif re.search(r'\b(in|out) ', txt): r = 'io'
    elif re.search(r'\bf(ld|stp|add|mul|div|sub)\b', txt): r = 'fpu'
    _role[e] = r
    return r

SYM = {}
symfile = os.path.join(os.path.dirname(entfile), 'symbols.txt')
if os.path.exists(symfile):
    for line in open(symfile, encoding='utf-8'):
        w = line.split('#')[0].split()
        if len(w) >= 2:
            s, o = (int(x, 16) for x in w[0].split(':')); SYM[(s, o)] = w[1]

NATIVE = set()
_nf = os.path.join(os.path.dirname(entfile), 'native.txt')
if os.path.exists(_nf):
    for line in open(_nf, encoding='utf-8'):
        w = line.split('#')[0].split()
        if len(w) >= 2:
            s_, o_ = (int(x, 16) for x in w[0].split(':')); SYM[(s_, o_)] = w[1]; NATIVE.add((s_, o_))

def fname(e):
    return SYM.get(e) or f'{role_of(e)}_{e[0]:04x}_{e[1]:04x}'

# ---------------------------------------------------------------- flag analysis
FLAGS = ['OF', 'SF', 'ZF', 'AF', 'PF', 'CF']
ALLF = (1 << len(FLAGS)) - 1
import capstone.x86 as _cx
def flag_bits(ins):
    use = defn = 0
    for k, n in enumerate(FLAGS):
        if ins.eflags & getattr(_cx, 'X86_EFLAGS_TEST_' + n, 0): use |= 1 << k
        for pf in ('MODIFY', 'SET', 'RESET', 'UNDEFINED'):
            if ins.eflags & getattr(_cx, f'X86_EFLAGS_{pf}_{n}', 0): defn |= 1 << k
    i = ins.id
    if i in (X86_INS_CALL, X86_INS_LCALL, X86_INS_RET, X86_INS_RETF, X86_INS_IRET, X86_INS_INT, X86_INS_PUSHF,
             X86_INS_LAHF, X86_INS_HLT, X86_INS_LJMP):
        use = ALLF
    if i == X86_INS_JMP and ins.operands and ins.operands[0].type != X86_OP_IMM:
        use = ALLF
    if ins.mnemonic.startswith('f'):
        defn = 0                                   # x87 instructions leave the integer flags alone
        if i == X86_INS_SAHF: pass
    fb = lambda *names: sum(1 << FLAGS.index(n) for n in names)
    if i in (X86_INS_RCL, X86_INS_RCR, X86_INS_CMC, X86_INS_ADC, X86_INS_SBB): use |= fb('CF')
    if i in (X86_INS_DAA, X86_INS_DAS): use |= fb('AF', 'CF')
    if i in (X86_INS_AAA, X86_INS_AAS): use |= fb('AF')
    if i in (X86_INS_LOOPE, X86_INS_LOOPNE): use |= fb('ZF')
    maybe = False                                  # shifts by CL may be by zero: flags then stay as they were
    if i in SHF and len(ins.operands) > 1 and ins.opcode[0] not in (0xD0, 0xD1):
        maybe = not (ins.operands[1].type == X86_OP_IMM and (ins.operands[1].imm & 31))
    if maybe or ins.prefix[0] in (X86_PREFIX_REP, X86_PREFIX_REPNE):
        use |= defn; defn = 0                      # may leave the flags untouched
    return use, defn

PURE_OPS = {X86_INS_ADD: '+', X86_INS_SUB: '-', X86_INS_AND: '&', X86_INS_OR: '|', X86_INS_XOR: '^'}

def pure(ins):
    """flag-free C for an ALU instruction whose flags are never read"""
    i = ins.id; ops = ins.operands
    if not ops or ops[0].type not in (X86_OP_REG, X86_OP_MEM): return None
    sz = opsize(ops[0]); ty = f'uint{sz}_t'
    a = rd(ins, ops[0])
    if i in (X86_INS_XOR, X86_INS_SUB) and len(ops) > 1 and ops[1].type == X86_OP_REG and ops[0].type == X86_OP_REG and ops[0].reg == ops[1].reg:
        return wr(ins, ops[0], '0')
    if i in PURE_OPS:
        b = imm_or_reloc(ins, ops[1]) if ops[1].type == X86_OP_IMM else rd(ins, ops[1])
        if sz == 32 and ops[1].type == X86_OP_IMM and ops[1].size == 1: b = f'(uint32_t)(int32_t)(int8_t){b}'
        return wr(ins, ops[0], f'({ty})({a} {PURE_OPS[i]} {b})')
    if i == X86_INS_INC: return wr(ins, ops[0], f'({ty})({a} + 1)')
    if i == X86_INS_DEC: return wr(ins, ops[0], f'({ty})({a} - 1)')
    if i == X86_INS_NEG: return wr(ins, ops[0], f'({ty})(-{a})')
    if i in (X86_INS_SHL, X86_INS_SAL, X86_INS_SHR, X86_INS_SAR):
        if ins.opcode[0] in (0xD0, 0xD1): c = 1
        elif len(ops) > 1 and ops[1].type == X86_OP_IMM: c = ops[1].imm & 31
        elif len(ops) == 1: c = 1
        else: return None
        if i == X86_INS_SAR: return wr(ins, ops[0], f'({ty})((int{sz}_t){a} >> {min(c, sz - 1)})')
        if c >= sz: return wr(ins, ops[0], '0')
        return wr(ins, ops[0], f'({ty})({a} << {c})' if i != X86_INS_SHR else f'({ty})({a} >> {c})')
    return None

def cmpcond(ins, jid):
    """C condition equivalent to  cmp/test + jcc"""
    ops = ins.operands
    sz = opsize(ops[0]); S = f'int{sz}_t'
    a = rd(ins, ops[0])
    b = imm_or_reloc(ins, ops[1]) if ops[1].type == X86_OP_IMM else rd(ins, ops[1])
    if sz == 32 and ops[1].type == X86_OP_IMM and ops[1].size == 1: return None
    if ins.id == X86_INS_CMP:
        t = {X86_INS_JB: f'{a} < {b}', X86_INS_JAE: f'{a} >= {b}', X86_INS_JE: f'{a} == {b}',
             X86_INS_JNE: f'{a} != {b}', X86_INS_JBE: f'{a} <= {b}', X86_INS_JA: f'{a} > {b}',
             X86_INS_JL: f'({S}){a} < ({S}){b}', X86_INS_JGE: f'({S}){a} >= ({S}){b}',
             X86_INS_JLE: f'({S}){a} <= ({S}){b}', X86_INS_JG: f'({S}){a} > ({S}){b}',
             X86_INS_JS: f'({S})({a} - {b}) < 0', X86_INS_JNS: f'({S})({a} - {b}) >= 0'}
        return t.get(jid)
    v = a if a == b else f'({a} & {b})'
    t = {X86_INS_JE: f'{v} == 0', X86_INS_JNE: f'{v} != 0', X86_INS_JS: f'({S}){v} < 0',
         X86_INS_JNS: f'({S}){v} >= 0', X86_INS_JL: f'({S}){v} < 0', X86_INS_JGE: f'({S}){v} >= 0',
         X86_INS_JLE: f'({S}){v} <= 0', X86_INS_JG: f'({S}){v} > 0', X86_INS_JBE: f'{v} == 0',
         X86_INS_JA: f'{v} != 0', X86_INS_JNO: '1', X86_INS_JO: '0', X86_INS_JAE: '1', X86_INS_JB: '0'}
    return t.get(jid)

TRANSFER = {X86_INS_CALL, X86_INS_LCALL, X86_INS_INT, X86_INS_JMP, X86_INS_LJMP, X86_INS_RET, X86_INS_RETF, X86_INS_IRET, X86_INS_IN,
            X86_INS_OUT, X86_INS_HLT, X86_INS_LOOP, X86_INS_LOOPE, X86_INS_LOOPNE, X86_INS_JCXZ} | set(JCC)

def emit_function(entry, fo):
    seen, targets, calls = collect(entry)
    s, eo = entry
    CUR[0] = s
    order = sorted(seen)
    info, live_in, live_out = {}, {}, {}
    for a in order:
        if seen[a]: info[a] = flag_bits(seen[a][0])
    changed = True
    while changed:
        changed = False
        for a in reversed(order):
            v = seen[a]
            if v is None: continue
            _, _, succ = v
            out = ALLF if not succ else 0
            for sc in succ:
                out |= live_in.get(sc, ALLF)
            use, defn = info[a]
            inn = use | (out & ~defn & ALLF)
            if live_out.get(a) != out or live_in.get(a) != inn:
                live_out[a], live_in[a] = out, inn; changed = True
    codes = {a: seen[a][1] for a in order if seen[a]}
    note = {}
    for a in order:
        v = seen[a]
        if v and v[0].id in (X86_INS_MOV, X86_INS_XCHG) and len(v[0].operands) == 2 \
                and all(o.type == X86_OP_REG for o in v[0].operands) and v[0].operands[0].reg == v[0].operands[1].reg:
            codes[a] = None; note[a] = 'no-op'
    for a in order:
        v = seen[a]
        if v is None: continue
        ins, code, succ = v
        if code.startswith('rt_fail'): continue
        use, defn = info[a]
        out = live_out[a]
        nxt = (a + ins.size) & 0xFFFF
        if ins.id in (X86_INS_CMP, X86_INS_TEST) and defn:
            vj = seen.get(nxt)
            if 'fuse' not in OFF and vj and vj[0].id in JCC and nxt not in targets and (live_out[nxt] & defn) == 0:
                try: cond = cmpcond(ins, vj[0].id)
                except Unsupported: cond = None
                if cond:
                    t = vj[0].operands[0].imm & 0xFFFF
                    codes[nxt] = f'if ({cond}) {{ {poll(t, nxt)}goto L_{t:04x}; }}'
                    codes[a] = None; note[a] = 'folded into the jump below'
                    continue
            if 'dead' not in OFF and (out & defn) == 0:
                codes[a] = None; note[a] = 'flags unused'
                continue
        if 'pure' not in OFF and defn and (out & defn) == 0:
            try: pc = pure(ins)
            except Unsupported: pc = None
            if pc: codes[a] = pc
    # fall-through successors that are not emitted right after their instruction need a label
    targets = set(targets)
    for k, a in enumerate(order):
        v = seen[a]
        if not v: continue
        ins, _, succ = v
        nxt = (a + ins.size) & 0xFFFF
        if succ and succ[0] == nxt and (k + 1 >= len(order) or order[k + 1] != nxt):
            targets.add(nxt)
        for t in succ:
            if t != nxt: targets.add(t)
    lines = []
    pending = 0
    def flush():
        nonlocal pending
        if pending:
            lines.append(f'  CYC({pending});\n'); pending = 0
    prev_next = None
    if order[0] != eo:
        lines.append(f'  goto L_{eo:04x};\n')
    for a in order:
        v = seen[a]
        if prev_next is not None and prev_next != a:
            flush(); lines.append(f'  goto L_{prev_next:04x};\n')
        prev_next = None
        if a in targets or (a == eo and order[0] != eo):
            flush(); lines.append(f' L_{a:04x}:\n')
        if v is None:
            lines.append(f'  rt_fail({at_of(a)}, "bad code");\n')
            continue
        ins, _, succ = v
        code = codes[a]
        pending += 1
        obs = 'batch' in OFF or ins.id in TRANSFER or (code and ('rt_' in code or 'str_' in code or 'POLL' in code or 'CHKRET' in code or 'CALL' in code))
        asm = f'{a:04x} {ins.mnemonic} {ins.op_str}'.replace('*/', '* /')
        if code is None:
            lines.append(f'  /* {asm}  -- {note.get(a, "")} */\n')
        else:
            pre = ''
            if obs and pending:
                pre = f'CYC({pending}); '; pending = 0
            lines.append(f'  {pre}{code}  /* {asm} */\n')
        if succ and succ[0] == (a + ins.size) & 0xFFFF and not (ins.id == X86_INS_JMP):
            prev_next = succ[0]
    if prev_next is not None:
        flush(); lines.append(f'  goto L_{prev_next:04x};\n')
    fo.write(f'void {fn_ref(s, eo)}(void) {{\n  FN_ENTER(0x{s:04x}{eo:04x}u);\n' + ''.join(lines) + '}\n\n')
    return calls

all_fns = dict(entries)

def sweep():
    """add every uncovered piece of code that follows a ret/jmp as an extra entry"""
    added = True
    while added:
        added = False
        covered = {}
        for e in list(all_fns):
            seen, _, calls = collect(e)
            for c in calls:
                if c not in all_fns:
                    all_fns[c] = 'near'; added = True
            for a, v in seen.items():
                if v: covered[e[0] * 16 + a] = v[0].size
        cov = bytearray(CODE_END)
        for a, n in covered.items():
            for k in range(n):
                if a + k < CODE_END: cov[a + k] = 1
        for s in SEGLIST:
            lo, hi = s * 16, seg_end(s)
            a = lo
            while a < hi:
                if cov[a]:
                    a += 1; continue
                if prev_end_transfer(a, covered):
                    ok, p = False, a
                    for _ in range(64):
                        ins = decode(s, p - lo)
                        if ins is None or p + ins.size > hi: break
                        if ins.id in (X86_INS_RET, X86_INS_RETF, X86_INS_IRET, X86_INS_JMP, X86_INS_LJMP):
                            ok = True; break
                        p += ins.size
                    if ok and (s, a - lo) not in all_fns:
                        all_fns[(s, a - lo)] = 'sweep'; added = True
                        a = hi; continue
                a += 1

def prev_end_transfer(a, covered):
    for back in range(1, 6):
        st = a - back
        if st in covered and covered[st] == back:
            b = img[st]
            return b in (0xC3, 0xC2, 0xCB, 0xCA, 0xCF, 0xE9, 0xEB, 0xEA) or (b == 0xFF and back >= 2)
    return False

if SWEEP:
    sweep()
done = set()
import io
bufs = []
while True:
    todo = [e for e in all_fns if e not in done]
    if not todo: break
    for e in sorted(todo):
        done.add(e)
        if e in NATIVE: continue
        b = io.StringIO()
        for c in emit_function(e, b):
            all_fns.setdefault(c, 'near')
        bufs.append((e, b.getvalue()))
bufs.sort()
os.makedirs(outdir, exist_ok=True)
sub = lambda t: re.sub(r'@F([0-9a-f]{4})_([0-9a-f]{4})@', lambda m: fname((int(m.group(1), 16), int(m.group(2), 16))), t)
HEAD = ('/* recompiled from %s by tools/recomp.py.\n'
        ' * Every function keeps the original x86 instruction as a comment; flag computations whose\n'
        ' * results are never read were removed, compare+branch pairs were folded, and CYC(n) adds the\n'
        ' * instructions executed since the previous CYC. */\n' % os.path.basename(exe))
with open(os.path.join(outdir, 'code.h'), 'w', newline='\n') as fh:
    fh.write(HEAD + '#pragma once\n')
    for e in sorted(all_fns):
        fh.write(f'void {fname(e)}(void);\n')
total = sum(len(t) for _, t in bufs)
part, acc, k = 0, 0, 0
files = [[] for _ in range(PARTS)]
for e, t in bufs:
    files[min(PARTS - 1, acc * PARTS // max(total, 1))].append(t)
    acc += len(t)
for n, fl in enumerate(files):
    with open(os.path.join(outdir, f'code_{n}.c'), 'w', newline='\n') as fo:
        fo.write(HEAD + '#include "rt.h"\n#include "code.h"\n\n')
        fo.write(sub(''.join(fl)))
with open(os.path.join(outdir, 'code_table.c'), 'w', newline='\n') as fo:
    fo.write(HEAD + '#include "rt.h"\n#include "code.h"\n\nconst rt_fn_entry rt_fn_table[] = {\n')
    for e in sorted(all_fns):
        fo.write(f'  {{ 0x{e[0]:04x}, 0x{e[1]:04x}, {fname(e)} }},\n')
    fo.write('  { 0, 0, 0 }\n};\n')
print(f'{len(all_fns)} functions')
