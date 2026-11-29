"""Remove generated function bodies from a recompiled source file after they were rewritten by hand.

usage: py -I cut_functions.py <file.c> --cut a,b,c --drop d,e --rename old=new,old2=new2

  --cut     functions whose body is deleted (their prototype and table entry stay: the hand-written
            version provides the symbol)
  --drop    functions that disappear completely (body, prototype and function table entry)
  --rename  identifiers renamed everywhere in the file (applied last)
"""
import re, sys
p = sys.argv[1]
opts = {}
for i, a in enumerate(sys.argv):
    if a.startswith('--') and i + 1 < len(sys.argv):
        opts[a] = sys.argv[i + 1]
cut = [x for x in opts.get('--cut', '').split(',') if x]
drop = [x for x in opts.get('--drop', '').split(',') if x]
ren = dict(x.split('=') for x in opts.get('--rename', '').split(',') if x)
s = open(p, encoding='utf-8').read()
for name in cut + drop:
    m = re.search(r'(?:/\*[^\n]*\*/\n)?void %s\(void\) \{\n.*?\n\}\n\n' % re.escape(name), s, re.S)
    assert m, name
    s = s[:m.start()] + s[m.end():]
for name in drop:
    s = re.sub(r'void %s\(void\);\n' % re.escape(name), '', s)
    s = re.sub(r'  \{ 0x[0-9a-f]{4}, %s \},\n' % re.escape(name), '', s)
for old, new in ren.items():
    s = re.sub(r'\b%s\b' % re.escape(old), new, s)
open(p, 'w', encoding='utf-8').write(s)
print('cut', len(cut), 'dropped', len(drop), 'renamed', len(ren))
