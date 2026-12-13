"""Price the `uint32_t A = <pointer-valued expression>` shape before writing any rule.

The pass-73 harvest withdrew 10 rows that all died with the same sentence: a local declared uint32_t is
initialized from an expression whose base is a TYPED POINTER (self, or a pointer parameter), so once the class
is typed the initializer is `struct X *` and the assignment is -Wint-conversion.

The question this answers before any rule is written: is that only the vector path, or does the shipping
accessor path emit it too? If installed GOLD units carry the shape and compile, the rule is not what is missing
and widening it would be a guess.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
LISTED = [ln.split(',')[0] for ln in open(os.path.join(ROOT, 'notes', 'PASS73_LISTED.csv'),
                                          encoding='utf-8').read().splitlines()[1:] if ln.strip()]

DECL = re.compile(r'\b(?:u?int(?:8|16|32|64)_t|unsigned(?:\s+int)?|size_t)\s+(\w+)\s*=\s*'
                  r'([A-Za-z_]\w*(?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*;')

print('listed pass-73 rows: %d' % len(LISTED))
layout, names, oracle = P52.ctx()

print('\n--- the withdrawn rows: what shape do they emit?')
for e in LISTED[:6]:
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
    except Exception as exc:                                       # noqa: BLE001
        print('  %s RAISED %s' % (e, str(exc)[:60]))
        continue
    body = (res[0] if res else '') or ''
    if not body:
        print('  %s refused: %s' % (e, (res[3] if res else '')[:60]))
        continue
    hits = [(n, x) for n, x in DECL.findall(body)
            if re.match(r'^(self|arg\d|in_\w+|param_\d)$', x.split()[0])]
    print('  %s %d candidate decl(s)%s' % (e, len(hits),
                                           '  e.g. %s = %s' % hits[0] if hits else ''))

# CONTROL: does the shape exist in INSTALLED (therefore compiling) native units?
installed = []
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        if f.endswith('.c'):
            installed.append(os.path.join(base, f))
same = 0
distinct = set()
for p in installed[:4000]:
    t = open(p, encoding='utf-8', errors='replace').read()
    for n, x in DECL.findall(t):
        if re.match(r'^(self|arg\d|in_\w+|param_\d)$', x.split()[0]):
            same += 1
            distinct.add(os.path.basename(p))
            break
print('\nCONTROL: installed native units carrying the SAME shape: %d file(s), %d decl(s)'
      % (len(distinct), same))
print('  sample: %s' % ', '.join(sorted(distinct)[:6]))
