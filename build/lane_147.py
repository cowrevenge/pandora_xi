"""PASS 147: the dependency lane, retried after passes 142-143.

build/depmap_141.py classified 31 callees as LIFTABLE (a vendor lift exists, they are simply not installed)
gating 63 row-blockers. Since then passes 142 and 143 landed rules that released whole families, so some of
those callees may install now, and some dependents may be freed. This asks the station, per still-uninstalled
target, for its own refusal sentence - and ships the ones that pass the release gate.

After installing callees, re-ask the census: a dependent only needs its callee to be native for the bridge
guard to stop refusing it.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
d = json.load(open(os.path.join(ROOT, 'build', 'depmap_141.json'), encoding='utf-8'))
targets = [t for t, v in d.items() if v['state'] == 'liftable']
todo = [t for t in targets if t not in REG]
print('liftable targets %d, still uninstalled %d' % (len(targets), len(todo)))

ready = []
for t in todo:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % t)
    if not os.path.exists(p):
        print('   0x%s  no lift (stale map)' % t)
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(t, body, layout, names, oracle.get(t, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        print('   0x%s  RAISED %s' % (t, type(ex).__name__))
        continue
    if not r or not r[0]:
        why = str((r[3] if r and len(r) > 3 else '?'))
        print('   0x%s  gates %2d rows | %s' % (t, len(d[t]['rows']), why[:120]))
        continue
    if BD.classify(r[0]):
        print('   0x%s  gates %2d rows | classify %s' % (t, len(d[t]['rows']), BD.classify(r[0])))
        continue
    ready.append(t)
    print('   0x%s  gates %2d rows | RENDERS CLEAN' % (t, len(d[t]['rows'])))

print('\nready to install: %d %s' % (len(ready), ready))
json.dump(ready, open(os.path.join(ROOT, 'build', 'lane_147_ready.json'), 'w'), indent=1)
