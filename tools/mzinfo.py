import struct, sys
d = open(sys.argv[1], 'rb').read()
f = struct.unpack_from('<14H', d, 0)
names = ['sig','cblp','cp','crlc','cparhdr','minalloc','maxalloc','ss','sp','csum','ip','cs','lfarlc','ovno']
for n, v in zip(names, f): print(f'{n:9} {v:#06x} ({v})')
hdr = f[4]*16
size = (f[2]-1)*512 + (f[1] or 512)
print('header bytes', hdr, 'image size', size - hdr, 'file size', len(d))
for i in range(f[3]):
    o, s = struct.unpack_from('<HH', d, f[12] + 4*i)
    print('reloc', f'{s:04x}:{o:04x}')
img = d[hdr:size]
entry = f[11]*16 + f[10]
print('entry bytes:', img[entry:entry+64].hex(' '))
print('tail bytes:', img[-48:].hex(' '))
print('overlay after image:', len(d) - size)
