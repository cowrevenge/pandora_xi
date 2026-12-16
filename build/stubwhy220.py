"""PASS 220: WHY did the stub arm never fire? Ask the shipping stub builder, per callee.

build/composition220.py found 20 of 21 gold callers gold in BOTH arms and the stub arm replacing nothing, and my
CSV calls that 'stub refused'. That is MY label, so before it goes in the worklog ask the authority:
tools/judge_stubs.stub_for(callee, want_name) is the function the judge itself calls, and it returns
(None, reason) when it declines. Print the reason for every callee in the sample, and group them, so the next
pass has a named mechanism to fix instead of a bucket name.

READ ONLY: it asks for a verdict on the stub, it does not judge a row.
"""
import importlib.util
import json
import os
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

spec = importlib.util.spec_from_file_location('jn_why220', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_why220'] = J
spec.loader.exec_module(J)

try:
    import judge_stubs as JS
except Exception as exc:                                       # noqa: BLE001
    print('tools/judge_stubs.py did not import: %r' % (exc,))
    sys.exit(1)

plan = json.load(open(os.path.join(ROOT, 'build', 'composition220.json'), encoding='utf-8'))
rows = plan['rows']
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

reasons = Counter()
print('asking tools/judge_stubs.py about every callee in the composition sample', flush=True)
for e, r in sorted(rows.items()):
    for ce in r['callees']:
        name = (reg.get(ce) or {}).get('name')
        want = J.registry.get('%08x' % int(ce, 16)) if hasattr(J, 'registry') else None
        try:
            stub, why = JS.stub_for(ce, None)
        except Exception as exc:                               # noqa: BLE001 - report, do not guess
            stub, why = None, 'raised %r' % (exc,)
        tag = ('BUILT' if stub else (str(why) or 'refused: no reason')[:80])
        reasons[tag] += 1
        if len(reasons) <= 40:
            print('  caller %-10s callee %-10s (%s) -> %s' % (e, ce, name, tag), flush=True)

print('\nrefusal reasons, grouped:')
for tag, n in reasons.most_common(15):
    print('  %3d  %s' % (n, tag))
json.dump({'reasons': dict(reasons)},
          open(os.path.join(ROOT, 'build', 'stubwhy220.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/stubwhy220.json', flush=True)
