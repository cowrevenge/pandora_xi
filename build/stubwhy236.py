"""Pass 236: the composition check says every row is gold in both arms, and that the STUB NEVER FIRED.

Both facts matter and they are different. 'Gold in both arms' means no gold claim depends on a stub (the goal's
worst case, gold that only exists because the callee was replaced, is absent). 'Stub did not fire' means the
reference-stub lane is not serving these callees at all, so the row is not a test of stub fidelity either - it is
two runs of the same link. The honest question is the SECOND one, and the answer must come from the shipping
decision function, tools/judge_stubs.stub_for, not from a guess about its reasons (the standing lesson: ask the
authority, do not re-implement it).

Prints the refusal reason per callee and groups them, so the next pass takes a named mechanism instead of a pile.
"""
import collections
import json
import os
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
sys.path.insert(0, os.path.join(R, 'build'))
import judge_stubs as JS                              # noqa: E402

plan = json.load(open(os.path.join(R, 'build', 'composition236.json'), encoding='utf-8'))
rows = plan['rows']
reasons = collections.Counter()
by_callee = {}
for e, r in sorted(rows.items()):
    for c in r['callees']:
        try:
            stub, reason = JS.stub_for(c, None)
        except Exception as exc:                       # noqa: BLE001
            stub, reason = None, 'probe-raised:%r' % exc
        key = (reason or '')[:70]
        reasons[key] += 1
        by_callee.setdefault(c, (stub is not None, key))
print('callees in the composition population: %d' % len(by_callee))
for k, n in reasons.most_common(12):
    print('  %3d  %s' % (n, k))
built = [c for c, (ok, _r) in by_callee.items() if ok]
print('stub BUILDABLE: %d of %d callees' % (len(built), len(by_callee)))
if built:
    print('  e.g. %s' % built[:6])
print('rows whose every callee is buildable: %d'
      % sum(1 for e, r in rows.items() if all(by_callee[c][0] for c in r['callees'])))
