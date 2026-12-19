"""Pass 247: read the acceptance comparison from the snapshot at any moment.

build/accept247.py prints its verdict only when the re-ask finishes, but the gold rows are deliberately at the
HEAD of the pool, so the evidence is usable early. Same rule as the script: a re-ask that could not answer
leaves the old record and is NOT a loss; only a real verdict that fell off gold is.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NOANSWER = ('no_adapter', 'link_error', 'compile_blocked', 'build_exception', 'no_row_output',
            'harness_timeout', 'no_generated_body', 'awaiting_solo')
before = json.load(open(os.path.join(ROOT, 'build', 'store_pre247acc.json'), encoding='utf-8'))
after = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
PS = json.load(open(os.path.join(ROOT, 'build', 'popscan247.json'), encoding='utf-8'))
cls = set(r['entry'] if isinstance(r, dict) else r for r in PS['stale_any'])
pool = json.load(open(os.path.join(ROOT, 'build', 'pool247acc.json'), encoding='utf-8'))

reasked = [e for e in pool if e in after and (after.get(e) or {}).get('ts') is not None
           and json.dumps(after.get(e), sort_keys=True) != json.dumps(before.get(e), sort_keys=True)]
lost, noanswer, kept, gained = [], [], 0, []
for e in reasked:
    b, a = before.get(e) or {}, after.get(e) or {}
    if b.get('tier') == 'gold' and a.get('tier') != 'gold':
        (noanswer if str(a.get('why') or '') in NOANSWER or a.get('tier') == 'error' else lost).append(
            (e, a.get('tier'), a.get('why')))
    elif b.get('tier') == 'gold' and a.get('tier') == 'gold':
        kept += 1
    if b.get('tier') != 'gold' and a.get('tier') == 'gold':
        gained.append(e)
print('rows whose record CHANGED this re-ask: %d of %d queued' % (len(reasked), len(pool)))
print('gold rows re-asked and still gold:     %d' % kept)
print('gold rows no longer gold (real):       %d %s' % (len(lost), lost[:6]))
print('gold rows whose re-ask could not answer (not a loss): %d %s' % (len(noanswer), noanswer[:4]))
print('rows newly gold:                       %d %s' % (len(gained), gained[:6]))
gb = sum(1 for v in before.values() if (v or {}).get('tier') == 'gold')
ga = sum(1 for v in after.values() if (v or {}).get('tier') == 'gold')
print('counted store gold %d -> %d ; judged %d -> %d'
      % (gb, ga, len(before), len(after)))
sys.exit(1 if lost else 0)
