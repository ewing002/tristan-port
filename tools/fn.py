"""Print generated C of functions: py -I fn.py <file.c> name..."""
import re, sys
s = open(sys.argv[1], encoding='utf-8').read()
for n in sys.argv[2:]:
    m = re.search(r'(?:/\*[^\n]*\*/\n)?void %s\(void\) \{\n.*?\n\}\n' % re.escape(n), s, re.S)
    print(m.group(0) if m else f'// {n}: not found')
