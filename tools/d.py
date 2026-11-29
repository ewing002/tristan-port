"""disassemble: py -I d.py exe seg:off [count]"""
import struct, sys
from capstone import Cs, CS_ARCH_X86, CS_MODE_16
d = open(sys.argv[1], 'rb').read()
f = struct.unpack_from('<14H', d, 0)
hdr = f[4]*16; size = (f[2]-1)*512 + (f[1] or 512); img = d[hdr:size]
rel = set()
for i in range(f[3]):
    o, s = struct.unpack_from('<HH', d, f[12]+4*i); rel.add(s*16+o)
s, o = (int(x, 16) for x in sys.argv[2].split(':'))
n = int(sys.argv[3]) if len(sys.argv) > 3 else 40
md = Cs(CS_ARCH_X86, CS_MODE_16)
lin = s*16 + o
for ins in md.disasm(img[lin:lin+n*8], o):
    if n <= 0: break
    n -= 1
    r = any(s*16+ins.address+k in rel for k in range(ins.size))
    print(f'{s:04x}:{ins.address:04x}  {ins.bytes.hex():16} {ins.mnemonic} {ins.op_str}{"   ;R" if r else ""}')
