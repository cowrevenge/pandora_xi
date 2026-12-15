"""Pass 195: certify the gold the drain has produced, ONE ROW AT A TIME.

The goal counts gold on the 32-bit judge THAT SURVIVED THE SABOTAGE CONTROL, so every gold row needs its own
run of the poison. `poison_x86(entries)` returns `still == 0`, which is a per-batch assertion and meaningless
across many rows (a scribble in one shim cannot move another row's verdict) - measured in pass 191.

Carry-over rule (also from pass 191): a gold row already certified against the SAME verdict keeps its
certification, because the store row is replaced whenever a row is re-judged and `src` in this store is the
constant label 'native-x86', not a hash. The identity of a verdict is (tier, blocks, clean).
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
CAP = int(os.environ.get('CAP', '0'))                   # 0 = everything outstanding

lspec = importlib.util.spec_from_file_location('lane195', os.path.join(ROOT, 'build', 'x86lane188.py'))
lane = importlib.util.module_from_spec(lspec)
lspec.loader.exec_module(lane)

jspec = importlib.util.spec_from_file_location('jn_cert195', os.path.join(ROOT, 'tools', 'judge_native.py'))
JN = importlib.util.module_from_spec(jspec)
sys.modules['jn_cert195'] = JN
jspec.loader.exec_module(JN)
JN.VERDICTS = STORE
os.environ['JN'] = os.path.join(ROOT, 'tools', 'judge_native.py')

st = json.load(open(STORE, encoding='utf-8'))
com = json.load(open(COMMITTED, encoding='utf-8')) if os.path.exists(COMMITTED) else {}


def ident(v):
    return (v.get('tier'), v.get('why'), v.get('blocks'), v.get('clean'))


gold = sorted(e for e, v in st.items() if v.get('tier') == 'gold')
need, carried = [], 0
# FORCE=1 ignores any existing stamp and re-runs the poison per row. Needed after pass 195: the drain used to
# certify a whole chunk with ONE bool (`trusted = poison_x86(JN, gold)`), and a row can be falsely trusted
# that way when a CALLEE of it sits in the same chunk and carries the poison - the poisoned shim writes a
# guest global during the caller's run, so the caller fails for someone else's scribble.
FORCE = os.environ.get('FORCE', '') == '1'
for e in gold:
    c = com.get(e) or {}
    if not FORCE and c.get('tier') == 'gold' and c.get('verified') and ident(c) == ident(st[e]):
        if not st[e].get('verified'):
            st[e]['verified'] = True
        carried += 1
    else:
        need.append(e)
# write the carry-over BEFORE the loop: the loop reloads the store after every control
json.dump(st, open(STORE, 'w', encoding='utf-8'), indent=1)
if CAP:
    need = need[:CAP]
print('gold %d | certified (carried or already) %d | to certify now %d'
      % (len(gold), len(gold) - len(need), len(need)), flush=True)

clean = dirty = 0
for n, e in enumerate(need, 1):
    try:
        ok = lane.poison_x86(JN, [e])
    except Exception as exc:                              # noqa: BLE001
        print('%3d/%3d %s control raised %r' % (n, len(need), e, exc), flush=True)
        ok = False
    st = json.load(open(STORE, encoding='utf-8'))
    if (st.get(e) or {}).get('tier') != 'gold':
        st[e]['verified'] = False
        print('%3d/%3d %s no longer gold after the control run (not counted)'
              % (n, len(need), e), flush=True)
    else:
        st[e]['verified'] = bool(ok)
        if ok:
            clean += 1
        else:
            dirty += 1
            if dirty <= 12 or n % 25 == 0:
                print('%3d/%3d %s control FAILED (survived sabotage)' % (n, len(need), e), flush=True)
    json.dump(st, open(STORE, 'w', encoding='utf-8'), indent=1)

st = json.load(open(STORE, encoding='utf-8'))
g = [e for e in st if st[e].get('tier') == 'gold']
t = [e for e in g if st[e].get('verified')]
print()
print('store %d rows | gold %d | control-trusted %d (this run: %d clean, %d survived)'
      % (len(st), len(g), len(t), clean, dirty))
un = sorted(set(g) - set(t))
print('gold without certification: %d %s' % (len(un), un[:15]))
