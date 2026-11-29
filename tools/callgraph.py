"""Call graph of the generated C: py -I callgraph.py src/game/main_code.c  -> per function: instructions, callees, callers"""
import re, sys, collections
src = open(sys.argv[1], encoding='utf-8').read()
funcs = {}
for m in re.finditer(r'^void (\w+)\(void\) \{\n(.*?)^\}\n', src, re.M | re.S):
    name, body = m.group(1), m.group(2)
    ni = len(re.findall(r'/\* [0-9a-f]{4} ', body))
    callees = set(re.findall(r'CALL\((\w+),', body)) | set(re.findall(r'goto (?!L_)(\w+);', body))
    funcs[name] = (ni, callees, body)
callers = collections.defaultdict(set)
for n, (ni, cs, b) in funcs.items():
    for c in cs: callers[c].add(n)
leaf = sorted(((ni, n) for n, (ni, cs, b) in funcs.items() if not (cs & funcs.keys())), reverse=False)
print(len(funcs), 'functions;', len(leaf), 'leaves')
for ni, n in leaf:
    flags = []
    b = funcs[n][2]
    if 'rt_in' in b or 'rt_out' in b: flags.append('io')
    if 'rt_int' in b: flags.append('int')
    if 'POLL' in b: flags.append('loop')
    print(f'{n:14s} {ni:4d} ins  callers {len(callers[n]):3d} {" ".join(flags)}')
