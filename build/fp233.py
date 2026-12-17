"""Pass 233: which stored verdicts does the return-kind rule invalidate? (same discipline as build/fp232.py)

The rule changes what the judge LINKS, so the rows to re-ask are exactly those whose fingerprint no longer matches -
derived from the shipping verdict_fingerprint_220, not from a guess about which callees are involved.
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as J                                          # noqa: E402

st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
price = json.load(open(os.path.join(HERE, 'retkind233.json'), encoding='utf-8'))
lane = price['whole']
moved = same = missing = 0
reask = []
for e in lane:
    r = st32.get(e) or {}
    if not r:
        missing += 1
        reask.append(e)
        continue
    try:
        cur = (r.get('fp') or '') == J.verdict_fingerprint_220(e)
    except Exception:                                              # noqa: BLE001
        cur = False
    if cur:
        same += 1
    else:
        moved += 1
        reask.append(e)
print('lane rows %d: fingerprint moved %d, still current %d, never judged %d'
      % (len(lane), moved, same, missing))
json.dump(sorted(set(reask)), open(os.path.join(HERE, 'pool233.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/pool233.json (%d rows to re-ask)' % len(set(reask)))
