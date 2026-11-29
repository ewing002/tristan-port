"""List the words of a jump table that look like code addresses.

usage: py -I scantab.py <exe> <cs|ds=SEG> <table offset hex> <code end hex> [max]
Prints the entries until the first value outside the code segment.
"""
import struct, sys
exe, base, off, end = sys.argv[1], sys.argv[2], int(sys.argv[3], 16), int(sys.argv[4], 16)
mx = int(sys.argv[5]) if len(sys.argv) > 5 else 256
d = open(exe, 'rb').read()
h = struct.unpack_from('<14H', d)
img = d[h[4] * 16:]
seg = 0 if base == 'cs' else int(base.split('=')[1], 16)
out = []
for i in range(mx):
    w = struct.unpack_from('<H', img, seg * 16 + off + 2 * i)[0]
    if w >= end or w == 0:
        break
    out.append(w)
print(' '.join(f'{w:04x}' for w in out))
