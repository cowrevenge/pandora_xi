"""Pass 125: how many verdicts did the poisoned classes.h book?

Every judged chunk compiles cow_<e>.c (which pulls the vendor's layout/structs.h) together with our unit's
header (which pulls our classes.h). So from the moment pass 120 put `struct CowFrameNetClock` into classes.h,
EVERY chunk compiled after that should have died on C2011 - which the prover books as a per-row verdict.
This asks the store: which rows carry a verdict, what tier, and were they booked at/after that commit time?
Rows poisoned by us must be re-graded after the fix, and only those - a row judged before is a real verdict.
"""
import json
import os
import re
import subprocess
import time
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

out = subprocess.run(['git', 'log', '-1', '--format=%cI|%cMs', '--', 'types/classes.h'],
                     cwd=ROOT, capture_output=True, text=True).stdout.strip()
print('last commit touching types/classes.h: %s' % out)
iso = out.split('|')[0]
ts = time.mktime(time.strptime(iso[:19], '%Y-%m-%dT%H:%M:%S'))
print('that is %s (local time)' % time.strftime('%Y-%m-%d %H:%M:%S', time.localtime(ts)))

V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
store = json.load(open(V, encoding='utf-8'))
rows = store.get('rows', store) if isinstance(store, dict) else store
print('\nstore rows: %d' % len(rows))
all_rows0 = rows if isinstance(rows, list) else [v for _k, v in rows.items()]
sample = all_rows0[0]
print('row shape: %s' % (json.dumps(sample, default=str)[:400]))
print('keys present in a row: %s' % sorted(sample.keys()))


def tier_of(r):
    return (r.get('tier') or r.get('state') or 'none')


def why_of(r):
    return (r.get('why') or r.get('reason') or '')


all_rows = rows if isinstance(rows, list) else [v for _k, v in rows.items()]
cnt = Counter()
after = defaultdict(Counter)
for r in all_rows:
    e = r.get('entry') or r.get('fn') or ''
    t = tier_of(r)
    cnt[t] += 1
    w = r.get('when') or r.get('at') or r.get('ts') or r.get('judged_at') or ''
    if isinstance(w, str) and w:
        try:
            wt = time.mktime(time.strptime(w[:19].replace('T', ' ').split('.')[0], '%Y-%m-%d %H:%M:%S'))
        except ValueError:
            wt = 0
        if wt >= ts:
            after[t][why_of(r)[:24]] += 1
print('\ntiers in the store: %s' % dict(cnt.most_common()))
if after:
    print('\nrows whose stored timestamp is at/after the poisoning commit:')
    for t, c in after.items():
        print('   %-10s %d  top why: %s' % (t, sum(c.values()), c.most_common(4)))
else:
    print('\nno per-row timestamps in the store - take the poisoned set by tier instead')
    doomed = sorted(r.get('entry', '') for r in all_rows if tier_of(r) in ('error', 'nocompile'))
    json.dump(doomed, open(os.path.join(ROOT, 'build', 'rejudge_125.json'), 'w'), indent=0)
    print('wrote build/rejudge_125.json (%d error+nocompile rows)' % len(doomed))
    # the subset compiled after the poisoning: those are the ones THIS bug can explain
    late = sorted(r.get('entry', '') for r in all_rows if tier_of(r) in ('error', 'nocompile'))
    print('note: without a per-row timestamp the honest list is every error/nocompile row;')
    print('      the C2011 can only explain rows judged after %s' % time.strftime(
        '%Y-%m-%d %H:%M', time.localtime(ts)))
