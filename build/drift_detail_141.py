"""PASS 141: for the installed units whose fresh render differs from the file on disk, is the difference a
REFUSAL (a regression: the station no longer emits what is installed) or just newer text (the station moved on
since the unit was installed, same in both switch states, so NOT this rule)?"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SAMPLE = sys.argv[1:] or ['1021e390', '1021e380', '1021e3a0', '102396f0', '10164130', '1012bd10',
                          '10161c70', '10161d60']

def path_of(e):
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None

refused, newer = [], []
for e in SAMPLE:
    p = path_of(e)
    if not p:
        print('%s: not on disk' % e)
        continue
    installed = open(p, encoding='utf-8', errors='replace').read()
    body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    cls = installed and None
    r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
    fresh = (r[0] if r else None)
    if not fresh:
        why = (r[3] if r and len(r) > 3 else '?') or '?'
        refused.append((e, why[:120]))
        print('  %-9s REFUSED now: %s' % (e, why[:120]))
    elif fresh.strip() != installed.strip():
        newer.append(e)
        import difflib
        d = [l for l in difflib.unified_diff(installed.splitlines(), fresh.splitlines(),
                                             lineterm='', n=0)
             if l[:1] in '+-' and l[:3] not in ('+++', '---')]
        print('  %-9s newer text (%d line(s) differ); first: %s'
              % (e, len(d), (d[0][:110] if d else '')))
print('\nREFUSED now (a regression to name): %d %s' % (len(refused), [r[0] for r in refused]))
print('newer text only (station moved on, both switch states agree): %d' % len(newer))
