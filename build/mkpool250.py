"""Pass 250: build the re-ask pool for the copy-back release.

The rows that matter are the ones whose SHIM changes when the rule is on: every row carrying the shape
(build/copyback250b.json, measured with the shipping out_claimed_250) plus the four stale-render rows that a
release also fixes. Splitting them matters for the acceptance test, not for the pool:

  * the GOLD subset (128 today) is the set that must come back gold. It is snapshotted to
    build/gold250_now.json so a later pass can say exactly which rows were exposed and compare.
  * the FAILED subset is where gold is expected to appear.

Written as a JSON list for the drain's XPOOL and one entry per line for the protected release driver
(fx242.py reads --entries-file line-per-entry).
"""
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
POP = json.load(open(os.path.join(ROOT, 'build', 'copyback250b.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
try:
    STALE = json.load(open(os.path.join(ROOT, 'build', 'cbstale250.json'), encoding='utf-8'))
    stale_rows = [e for e, _i, _f in STALE.get('stale') or []]
except Exception:                                                   # noqa: BLE001
    stale_rows = []

rows = []
for bucket in ('failed', 'gold'):
    for rec in POP.get(bucket) or []:
        e = rec[1]
        if e not in rows:
            rows.append(e)
for e in stale_rows:
    if e not in rows:
        rows.append(e)

never = [e for e in rows if e not in STORE]
rows = never + [e for e in rows if e in set(rows) - set(never)]
gold = [e for e in rows if (STORE.get(e) or {}).get('tier') == 'gold']
failed = [e for e in rows if (STORE.get(e) or {}).get('tier') in ('fail', 'weak', 'silver')]

json.dump(rows, open(os.path.join(ROOT, 'build', 'pool250.json'), 'w'), indent=0)
open(os.path.join(ROOT, 'build', 'ent250.txt'), 'w', newline='\n').write('\n'.join(rows))
json.dump(gold, open(os.path.join(ROOT, 'build', 'gold250_now.json'), 'w'), indent=0)
print('pool250: %d rows (%d never judged, %d re-ask)' % (len(rows), len(never), len(rows) - len(never)))
print('   gold exposed (must stay gold): %d' % len(gold))
print('   failed rows (where gold should appear): %d' % len(failed))
print('   stale-render rows included: %d %s' % (len(stale_rows), stale_rows[:4]))
print('   wrote build/pool250.json, build/ent250.txt, build/gold250_now.json')
