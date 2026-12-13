"""PASS 125: of the rows that are STILL error/nocompile after the harness fix, what does the prover say?

The point is to separate 'our harness again' from 'the row really does not build'. Groups the stored `why` for
the re-graded rows that came back error/nocompile, and quotes one prover line per bucket so the next pass starts
from a name rather than a guess.
"""
import json
import os
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
S = os.path.join(ROOT, 'build', 'regrade_125_state.json')
if not os.path.exists(S):
    print('no state file yet')
    raise SystemExit
st = json.load(open(S, encoding='utf-8'))
after = st.get('after', {})
bad = defaultdict(list)
for e, r in after.items():
    t = (r or {}).get('tier')
    if t in ('error', 'nocompile'):
        bad[(t, (r or {}).get('why') or '')].append(e)
print('re-graded rows still not giving a verdict: %d' % sum(len(v) for v in bad.values()))
for (t, w), es in sorted(bad.items(), key=lambda kv: -len(kv[1])):
    print('   %-11s %-28s %d  e.g. %s' % (t, w[:28], len(es), ', '.join(es[:6])))

gold = [e for e, r in after.items() if (r or {}).get('tier') == 'gold']
print('\ngold recovered by the harness fix: %d\n   %s' % (len(gold), ', '.join(sorted(gold))))
print('\nprogress: %d rows done of the queue' % len(st.get('done', [])))
