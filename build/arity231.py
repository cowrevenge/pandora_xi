"""Pass 231: after freezing a callee, is every installed caller still consistent with its published list?

The release re-rendered callers against the widened prototype before the withhold put it back, so a caller may now
hand 10 arguments to a 6-parameter function. Ask the files the compiler uses (the installed unit text and the
installed header), not the registry, and name every caller whose argument count disagrees.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                            # noqa: E402
import judge_stubs as JS                                          # noqa: E402

target = (sys.argv[1] if len(sys.argv) > 1 else '102c4595')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
idx = JS.native_index()
rec = REG.get(target) or {}
hp = (idx.get(target) or {}).get('h')
hdr = open(hp, encoding='utf-8', errors='replace').read() if hp and os.path.isfile(hp) else ''
m = re.search(r'\b\w+\s*\(([^)]*)\)\s*;', hdr)
declared = [p.strip() for p in (m.group(1).split(',') if m else []) if p.strip()]
print('callee %s name=%s declares %d parameter(s)' % (target, rec.get('name'), len(declared)))
INC = re.compile(r'#include\s+"[^"]*_%s\.h"' % target)


def top_level_args(txt, i):
    d = 0
    for j in range(i, len(txt)):
        if txt[j] == '(':
            d += 1
        elif txt[j] == ')':
            d -= 1
            if d == 0:
                return NZ.split_args(txt[i + 1:j])
    return None


bad = []
scanned = 0
for e, path in idx.items():
    p = path.get('c')
    if not p or not os.path.isfile(p) or e == target:
        continue
    try:
        txt = open(p, encoding='utf-8', errors='replace').read()
    except OSError:
        continue
    if not INC.search(txt):
        continue
    scanned += 1
    for m2 in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(rec['name']), txt):
        args = top_level_args(txt, txt.index('(', m2.start()))
        if args is None:
            bad.append((e, 'unbalanced'))
        elif len(args) != len(declared):
            bad.append((e, '%d args vs %d declared' % (len(args), len(declared))))
print('installed callers scanned: %d; disagreeing: %d' % (scanned, len(bad)))
for b in bad[:15]:
    print('   ', b)
json.dump([list(b) for b in bad], open(os.path.join(HERE, 'arity231.json'), 'w', encoding='utf-8'), indent=1)
