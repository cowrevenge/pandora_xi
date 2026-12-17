"""Pass 232: which stored verdicts does the x87-view rule invalidate?

The fingerprint is the only thing that makes a verdict re-askable, so the acceptance list must be derived from it: a
row whose stub arm changed (refused before, built now) must show a fingerprint that no longer matches, or the drain
will keep trusting a verdict that was made against a different link. Print, for the rows in this lane, whether their
stored fingerprint still matches, and which of them the `stale` pool will therefore re-ask.
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as J                                          # noqa: E402

st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
split = json.load(open(os.path.join(HERE, 'x87split232.json'), encoding='utf-8'))
arms = json.load(open(os.path.join(HERE, 'x87view232_arms.json'), encoding='utf-8'))
lane = list(dict.fromkeys(split['only_param'] + split['both']))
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
print('rows to re-ask now: %d' % len(reask))
json.dump(sorted(reask), open(os.path.join(HERE, 'pool232.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/pool232.json (the acceptance pool)')
print('gold rows to re-judge for the rule:', len(arms.get('exposure') or []))
