"""PASS 201 smoke: does the ordinary-call seam fire, and does the unit stay native?

Renders each candidate row BOTH WAYS through the SHIPPING transpile (PNX_CALLSEAM201 flipped between
renders, read inside call_seam_admissible_201 at call time) and shows the unit line and the shim block.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ENTS = [a for a in sys.argv[1:] if re.fullmatch(r'[0-9a-f]{8}', a)] or [
    '10015290', '10003630', '100875c0', '10015100', '101c1b10']


def render(e, on):
    os.environ['PNX_CALLSEAM201'] = '1' if on else '0'
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None, 'no lift'
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'exception %r' % (ex,)
    if not r or not r[0]:
        return None, 'refused ' + str((r[3] if r and len(r) > 3 else '?'))[:80]
    return (r[0], r[1], r[2], (r[4] if len(r) > 4 else None)), ''


moved, same, bad = [], [], []
for e in ENTS:
    o, wo = render(e, False)
    n, wn = render(e, True)
    if o is None or n is None:
        bad.append((e, (wo or wn)[:110]))
        continue
    if o == n:
        same.append(e)
        print('%s unchanged' % e)
        continue
    moved.append(e)
    seams = [l.strip() for l in n[2].splitlines() if 'cow_stub_call(' in l or 'pnx_cs_real' in l
             or l.strip().startswith('void pnx_call_')]
    tells = BD.classify(re.sub(r'/\*.*?\*/', ' ', n[0], flags=re.S))
    print('=== %s seams=%d tells=%s call_seams=%s' % (e, len(seams), tells[:2],
                                                      (n[3] or {}).get('call_seams')))
    for l in n[0].splitlines():
        if 'pnx_call_' in l:
            print('   UNIT ' + l.strip()[:170])
    for l in seams:
        print('   SHIM ' + l[:150])
    if (n[3] or {}).get('call_seams') and not any('cow_stub_call(' in l for l in n[2].splitlines()):
        print('   !! registry says seamed but no cow_stub_call in the shim')
    if tells:
        print('   !! tells after the rule')
print('moved %d same %d bad %d' % (len(moved), len(same), len(bad)))
for e, w in bad[:5]:
    print('  bad %s %s' % (e, w))
json.dump({'moved': moved, 'same': same, 'bad': [e for e, _ in bad]},
          open(os.path.join(HERE, 'smoke201.json'), 'w'), indent=1)
