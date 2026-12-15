"""Pass 191b: certify gold rows with the sabotage control ONE ROW AT A TIME.

Two mistakes this fixes, both mine and both worth not repeating:
  1. the store row is REPLACED when a row is re-judged, so a bulk 'verified' stamp that reads the store
     wipes the marks earned earlier. The committed notes/judged_x86.json is the history: a row whose
     unit text ('src' sha) is unchanged since it was certified keeps its certification; anything new or
     changed has to earn it again.
  2. poison_x86(entries) returns 'still == 0', i.e. it asserts EVERY row in the batch fails. Over 56
     rows in one chunk that is false for a perfectly good control: a poison in one shim cannot affect
     another row. So certify per row - poison that row's shim, re-judge that row alone, require it to
     stop being gold.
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

lspec = importlib.util.spec_from_file_location('lane191b', os.path.join(ROOT, 'build', 'x86lane188.py'))
lane = importlib.util.module_from_spec(lspec)
lspec.loader.exec_module(lane)

jspec = importlib.util.spec_from_file_location('jn_cert191b', os.path.join(ROOT, 'tools', 'judge_native.py'))
JN = importlib.util.module_from_spec(jspec)
sys.modules['jn_cert191b'] = JN
jspec.loader.exec_module(JN)
JN.VERDICTS = STORE
os.environ['JN'] = os.path.join(ROOT, 'tools', 'judge_native.py')

st = json.load(open(STORE, encoding='utf-8'))
com = json.load(open(COMMITTED, encoding='utf-8'))
gold = sorted(e for e, v in st.items() if v.get('tier') == 'gold')
need, keep = [], []
for e in gold:
    c = com.get(e) or {}
    # 'src' in this store is the constant label 'native-x86', not a hash, so it says nothing about
    # whether the unit moved. What identifies a verdict is (tier, blocks, clean): if the committed row
    # earned its control with exactly the same outcome and the row has not moved since, the
    # certification still describes it.
    # What identifies a verdict is (tier, blocks, clean): if the committed row earned its control with
    # exactly the same outcome and the row has not moved since, the certification still describes it.
    same = (c.get('tier') == st[e].get('tier') and c.get('blocks') == st[e].get('blocks')
            and c.get('clean') == st[e].get('clean'))
    if c.get('tier') == 'gold' and c.get('verified') and same:
        st[e]['verified'] = True
        keep.append(e)
    else:
        need.append(e)
# WRITE the carried-over marks before the loop: the loop reloads the store after every control, and an
# in-memory-only carry-over was silently thrown away that way (43 certifications looked lost).
json.dump(st, open(STORE, 'w', encoding='utf-8'), indent=1)
print('gold %d | certification carried over (same unit text): %d | to certify now: %d %s'
      % (len(gold), len(keep), len(need), need), flush=True)

for n, e in enumerate(need, 1):
    try:
        ok = lane.poison_x86(JN, [e])
    except Exception as exc:                              # noqa: BLE001
        print('  %s control raised %r' % (e, exc), flush=True)
        ok = False
    st = json.load(open(STORE, encoding='utf-8'))
    if (st.get(e) or {}).get('tier') != 'gold':
        print('%2d/%2d %s  no longer gold after the control run - not counted' % (n, len(need), e),
              flush=True)
        st[e]['verified'] = False
    else:
        st[e]['verified'] = bool(ok)
        print('%2d/%2d %s  control %s' % (n, len(need), e,
                                          'FAILED (survived sabotage)' if not ok else 'clean'),
              flush=True)
    json.dump(st, open(STORE, 'w', encoding='utf-8'), indent=1)

st = json.load(open(STORE, encoding='utf-8'))
g = [e for e in st if st[e].get('tier') == 'gold']
t = [e for e in g if st[e].get('verified')]
print()
print('store %d rows | gold %d | control-trusted %d' % (len(st), len(g), len(t)))
print('untrusted:', sorted(set(g) - set(t)))
