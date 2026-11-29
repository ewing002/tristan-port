"""Segment map of a large-model MZ exe: relocated words, far-call targets, entry."""
import struct, sys, collections
d = open(sys.argv[1], 'rb').read()
f = struct.unpack_from('<14H', d, 0)
hdr = f[4]*16; size = (f[2]-1)*512 + (f[1] or 512); img = d[hdr:size]
rel = []
for i in range(f[3]):
    o, s = struct.unpack_from('<HH', d, f[12]+4*i); rel.append(s*16+o)
segvals = collections.Counter(struct.unpack_from('<H', img, a)[0] for a in rel)
calls = collections.defaultdict(set)
for a in rel:
    if a >= 3 and img[a-3] == 0x9A:
        off, seg = struct.unpack_from('<HH', img, a-2)
        calls[seg].add(off)
print('image', hex(len(img)), 'cs:ip %04x:%04x ss %04x ds?' % (f[11], f[10], f[7]))
for s in sorted(segvals):
    c = calls.get(s, ())
    print(f'seg {s:04x} lin {s*16:06x} refs {segvals[s]:4d} farcall-targets {len(c):3d}', ' '.join(f'{x:04x}' for x in sorted(c))[:150])
