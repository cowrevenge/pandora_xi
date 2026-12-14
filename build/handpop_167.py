"""PASS 167: does the SHIPPED station release the hand-written-model family? (population arm, fast)"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

SEVEN = ['100dc210', '101b40d0', '101b4140', '101b41a0', '101b41f0', '10306a9d', '103165a8']
rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
WHY = {r['entry']: (r.get('live_why') or '') for r in rows}
POP = list(dict.fromkeys([e for e in SEVEN] + [e for e in WHY if 'hand-written model' in WHY[e]]))
print('population: %d rows' % len(POP))

gained, held = [], []
for e in POP:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        held.append((e, 'raised %r' % ex))
        continue
    if r and r[0]:
        gained.append(e)
        print('  GAIN %-10s %s' % (e, (WHY.get(e) or '')[:70]))
    else:
        why = ((r[3] if r and len(r) > 3 else '?') or '?')
        held.append((e, why))
        print('  hold %-10s %s' % (e, why[:150]))

print('\nGAINED %d: %s' % (len(gained), ' '.join(gained)))
print('\nHELD %d' % len(held))
for e, w in held:
    print('  %-10s %s' % (e, w[:150]))
