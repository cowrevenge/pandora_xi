"""Pass 29: repair the `verified` flags that patch 29j's bug corrupted, using the per-row authority.

WHAT THE BUG DID, measured rather than guessed. tools/judge_native.py stamped one batches poison result
onto EVERY row of the store (`for k in data`). Most of the time the store was rewritten row-by-row
afterwards by build/judge_loop.py, which does it correctly (`v['verified'] = k in ok`, and it keeps the
trusted set in build/judge/verified.json). But a batch whose sabotage FAILED stamped verified=False over
the whole file, and rows never judged again kept the wrong flag. Result on disk when this was found:
4,697 rows are tier gold, 4,693 of them are in the per-row trusted set, and only 4,569 say verified=true
in the store - so 124 rows the judge proved, poisoned, and accepted were missing from the published
number. That is the number status.py reports as judged gold, so the board was under-reporting by 124.

THE RULE, deliberately narrow (dry-run it first): flip a row to verified=True ONLY when the store itself
says tier == gold, the per-row authority contains that entry, and the store currently says False. Nothing
else changes: no tier is invented, no row outside the trusted set is touched, and a row the store has
already marked True is left alone. It aligns the store with the file that records the control; it does
not assert anything the control did not.

`--revert` restores the copy this script writes to build/judge/verdicts.json.before29jrepair.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
OKF = os.path.join(ROOT, 'build', 'judge', 'verified.json')
BAK = os.path.join(ROOT, 'build', 'judge', 'verdicts.json.before29jrepair')

apply = '--apply' in sys.argv
if '--revert' in sys.argv:
    if os.path.exists(BAK):
        json.dump(json.load(open(BAK, encoding='utf-8')), open(V, 'w'), indent=1)
        print('restored the store from %s' % os.path.basename(BAK))
    else:
        print('no backup at %s' % BAK)
    sys.exit(0)

store = json.load(open(V, encoding='utf-8'))
ok = set(json.load(open(OKF, encoding='utf-8')))
gold = [e for e, r in store.items() if isinstance(r, dict) and r.get('tier') == 'gold']
flip = [e for e in gold if e in ok and not store[e].get('verified')]
print('tier gold rows in the store      : %d' % len(gold))
print('in the per-row trusted set       : %d' % sum(1 for e in gold if e in ok))
print('store says verified              : %d' % sum(1 for e in gold if store[e].get('verified')))
print('TO REPAIR (gold + trusted + False): %d' % len(flip))
print('  sample: %s' % flip[:12])
if not apply:
    print('\ndry run. nothing written. add --apply to repair.')
    sys.exit(0)
json.dump(store, open(BAK, 'w'), indent=1)
for e in flip:
    store[e]['verified'] = True
json.dump(store, open(V, 'w'), indent=1)
after = sum(1 for e, r in store.items()
            if isinstance(r, dict) and r.get('tier') == 'gold' and r.get('verified'))
print('\nrepaired %d row(s); gold+verified now %d (was %d). backup: %s'
      % (len(flip), after, len(gold) - len(flip), os.path.basename(BAK)))
