"""Pass 188 smoke: does the rule fire on 10152800 and only there?

Renders three things through the SHIPPING station:
  10152800  a measured tail-call entry (must gain exactly one g->esp line with the rule ON)
  10001000  an ordinary unit (must be IDENTICAL on and off)
  a tail entry that already writes g->esp, if one exists (must be unchanged - fail closed)
Prints the added lines so the shape is read, not assumed.
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.environ.setdefault('PNX_TAILESP188', '1')
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def render(e, on):
    os.environ['PNX_TAILESP188'] = '1' if on else '0'
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                       # noqa: BLE001
        return ('RAISED', repr(ex))
    return r[2] if r and r[0] else None


for e in ('10152800', '10001000', '10152840', '10257880'):
    a, b = render(e, False), render(e, True)
    if a is None or b is None:
        print('%s: refused/none (off=%s on=%s)' % (e, bool(a), bool(b)))
        continue
    if a == 'RAISED' or b == 'RAISED':
        print('%s: RAISED %s / %s' % (e, a, b))
        continue
    added = [ln for ln in b.splitlines() if ln not in a.splitlines()]
    removed = [ln for ln in a.splitlines() if ln not in b.splitlines()]
    print('%s: identical=%s added=%d removed=%d' % (e, a == b, len(added), len(removed)))
    for ln in added[:4]:
        print('    + %s' % ln.strip()[:150])
    for ln in removed[:2]:
        print('    - %s' % ln.strip()[:120])
    if a != b:
        print('    has esp line: %s' % ('g->esp += 4u;' in b))
