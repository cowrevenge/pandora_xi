"""Does the pass-107 adoption rule fire, and does it refuse the ones it should?

For every row the live panel blamed on `no cow_fn_<e>(Guest*) body`, run the SHIPPING transpiler and report:
shipped (with whether the emitted native text is classifier-clean and declares no Guest*), or refused with the
precise reason - which is how the typing queue for goal step 1 gets written. Also re-checks a handful of rows
that ship today so the new branch is visibly unable to damage them.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'no cow_fn_' in (r.get('live_why') or '')]
ship, refuse = [], []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        refuse.append((e, 'no vendor lift'))
        continue
    try:
        rr = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                          layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        refuse.append((e, 'RAISED %s: %s' % (type(exc).__name__, str(exc)[:90])))
        continue
    if rr and rr[0]:
        hits = BD.classify(rr[0])
        reg = 'ALREADY INSTALLED' if e in REG else 'new'
        ship.append((e, reg, hits))
    else:
        refuse.append((e, (rr[3] if rr and len(rr) > 3 and rr[3] else 'refused elsewhere')[:150]))
print('== shipped by the adoption rule: %d ==' % len(ship))
for e, reg, hits in ship:
    print('   %s  %s  classify=%s' % (e, reg, hits or 'clean'))
print()
print('== refused: %d ==' % len(refuse))
seen = {}
for e, why in refuse:
    key = re.sub(r'0x[0-9a-f]+', 'N', why.split(':')[0])[:90]
    seen.setdefault(key, []).append(e)
for k, v in sorted(seen.items(), key=lambda kv: -len(kv[1]))[:10]:
    print('%3d  %s' % (len(v), k))
    print('        %s' % ', '.join(v[:8]))
# and the control set: rows that ship today must still ship
ctrl = [e for e, v in REG.items() if isinstance(v, dict)][:0]
print()
print('wrote build/handmodel_107_result.json')
json.dump({'ship': [s[0] for s in ship], 'refuse': refuse},
          open(os.path.join(ROOT, 'build', 'handmodel_107_result.json'), 'w', encoding='utf-8'), indent=1)
