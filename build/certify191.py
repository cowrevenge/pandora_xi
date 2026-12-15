"""Pass 191: certify the newly gold rows with the sabotage control ON THE 32-BIT JUDGE.

The goal's number is 'judged gold on the 32-bit judge, WITH THE SABOTAGE CONTROL', so a row is only
counted when the same scribble that flips gold -> fail on that harness fails it. poison_x86 is the recipe
the tail-call lane used (it sabotages build/judge_src shims and restores them in a finally).
"""
import importlib.util
import json
import os
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
COMMITTED = os.path.join(ROOT, 'notes', 'judged_x86.json')

spec = importlib.util.spec_from_file_location('lane191', os.path.join(ROOT, 'build', 'x86lane188.py'))
lane = importlib.util.module_from_spec(spec)
spec.loader.exec_module(lane)

jspec = importlib.util.spec_from_file_location('jn_cert191', os.path.join(ROOT, 'tools', 'judge_native.py'))
JN = importlib.util.module_from_spec(jspec)
sys.modules['jn_cert191'] = JN
jspec.loader.exec_module(JN)
JN.VERDICTS = STORE
os.environ['JN'] = os.path.join(ROOT, 'tools', 'judge_native.py')

st = json.load(open(STORE, encoding='utf-8'))
com = json.load(open(COMMITTED, encoding='utf-8'))
gold = set(e for e, v in st.items() if v.get('tier') == 'gold')
new = sorted(gold - set(e for e, v in com.items() if v.get('tier') == 'gold'))
untrusted = sorted(e for e in gold if not st[e].get('verified'))
print('new gold: %s' % new)
print('gold without a control stamp: %d' % len(untrusted))

batch = untrusted or new
if batch:
    ok = lane.poison_x86(JN, batch)
    print('control over %d rows: %s' % (len(batch), 'CLEAN (none survived)' if ok else 'FAILED'))
    st = json.load(open(STORE, encoding='utf-8'))
    for e in batch:
        if (st.get(e) or {}).get('tier') == 'gold':
            st[e]['verified'] = bool(ok)
    json.dump(st, open(STORE, 'w', encoding='utf-8'), indent=1)
    print('stamped verified=%s on %d rows' % (bool(ok), len(batch)))
trusted = sum(1 for e in st if st[e].get('tier') == 'gold' and st[e].get('verified'))
print('store: %d rows, %d gold, %d control-trusted'
      % (len(st), sum(1 for e in st if st[e].get('tier') == 'gold'), trusted))
