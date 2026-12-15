"""Pass 192 (step 2 of the walled tail-call group): re-apply the seam-guard relaxation and count gold.

WALL.md requires the order: land+MEASURE the judge link fix (done in pass 191: 25 of 32 rows went from
'our link failed' to a verdict, +4 gold, no gold lost), THEN re-apply build/patch_seamguard190.py with
build/gain190.py (202 rows already proven seamed, 0 lost, 0 shape violations, 0 drift), then release and
count gold. The relaxation was reverted in pass 190 precisely because 50 of those rows were drowning in
link_error - a judge gap that pass 191 removed, so the value question can now be asked honestly.
"""
import importlib.util
import json
import os
import shutil
import subprocess
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

ROWS = 'build/gain190.json'   # {'gained': [...202...], 'lost': [], 'shape_bad': [], 'unexplained': [], 'drift': 0}
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
SNAP = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_192snap.json')
NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout',
             'build_exception', 'no_adapter', 'no_row_output',
             'no_generated_body', 'awaiting_solo')
JN = os.path.join(ROOT, 'tools', 'judge_native.py')
JN_DIR = os.path.join(ROOT, 'build', 'judge_src')      # where the generated shims live

if not os.path.exists(ROWS):
    print('no %s - run build/gain190.py first' % ROWS)
    raise SystemExit(1)
plan = json.load(open(ROWS, encoding='utf-8'))
rows = sorted(plan['gained'] if isinstance(plan, dict) else plan)
print('rows the relaxation seams: %d' % len(rows), flush=True)
# a seamed unit that is NOT on disk is not a release; the relaxation changes the emitted text, so the
# row must have gone through the release gate (classify + compile x64 + x86 + include-ok) first
missing = [e for e in rows if not os.path.exists(os.path.join(JN_DIR, 'cow_%s.c' % e))]
if missing:
    print('%d rows have no generated shim yet - run build/rel192.py first; %s'
          % (len(missing), missing[:10]), flush=True)

shutil.copyfile(STORE, SNAP)
cur = json.load(open(STORE, encoding='utf-8'))
com = json.load(open(os.path.join(ROOT, 'notes', 'judged_x86.json'), encoding='utf-8'))
gold_committed = set(e for e, v in com.items() if v.get('tier') == 'gold')
prior_gold = set(e for e, v in cur.items() if v.get('tier') == 'gold')

def load(name):
    spec = importlib.util.spec_from_file_location(name, JN)
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m

J = load('jn192')
J.VERDICTS = STORE
os.environ['PNX_X86_BOOK'] = '1'
os.environ['JN'] = JN

# judge ONE ROW PER CALL: measured in pass 191 that the extra-source set is only correct for the entry
# list the prover actually links, so a multi-row call can still book link_error on a row that would pass
left = list(rows)
for n, e in enumerate(rows, 1):
    try:
        J.judge_x86([e])
    except Exception as exc:                                   # noqa: BLE001
        print('%3d/%3d %s raised %r' % (n, len(rows), e, exc), flush=True)
    st = json.load(open(STORE, encoding='utf-8'))
    v = st.get(e) or {}
    print('%3d/%3d %s tier=%-6s why=%-14s blocks=%s clean=%s'
          % (n, len(rows), e, v.get('tier'), v.get('why'), v.get('blocks'), v.get('clean')),
          flush=True)
    if n % 20 == 0:
        st = json.load(open(STORE, encoding='utf-8'))
        g = set(x for x in st if st[x].get('tier') == 'gold')
        lost = sorted((gold_committed | prior_gold) - g)
        print('   checkpoint %d: gold %d (committed+prior gold lost: %s)'
              % (n, len(g), lost or 'none'), flush=True)
        if lost:
            shutil.copyfile(SNAP, STORE)
            print('   RESTORED the snapshot at the checkpoint', flush=True)
            break

lspec = importlib.util.spec_from_file_location('lane192', os.path.join(ROOT, 'build', 'x86lane188.py'))
lane = importlib.util.module_from_spec(lspec)
lspec.loader.exec_module(lane)

st = json.load(open(STORE, encoding='utf-8'))
new = sorted(e for e in rows
             if (st.get(e) or {}).get('tier') == 'gold' and not st[e].get('verified'))
print()
print('rows newly gold needing the control: %d %s' % (len(new), new[:20]), flush=True)
for n, e in enumerate(new, 1):
    ok = lane.poison_x86(J, [e])
    st = json.load(open(STORE, encoding='utf-8'))
    if (st.get(e) or {}).get('tier') != 'gold':
        st[e]['verified'] = False
        print('%2d/%2d %s no longer gold after the control' % (n, len(new), e), flush=True)
    else:
        st[e]['verified'] = bool(ok)
        print('%2d/%2d %s control %s' % (n, len(new), e,
                                         'clean' if ok else 'FAILED (survived sabotage)'), flush=True)
    json.dump(st, open(STORE, 'w', encoding='utf-8'), indent=1)

st = json.load(open(STORE, encoding='utf-8'))
g = set(e for e in st if st[e].get('tier') == 'gold')
lost = sorted((gold_committed | prior_gold) - g)
print()
print('FINAL: judged %d rows | gold %d | trusted %d'
      % (len(st), len(g), sum(1 for e in g if st[e].get('verified'))))
print('GAINED:', sorted(g - prior_gold - gold_committed))
print('LOST:', lost)
if lost:
    shutil.copyfile(SNAP, STORE)
    print('RESTORED the snapshot (a gold row moved; nothing kept)')
import collections
c = collections.Counter((st.get(e) or {}).get('tier') for e in rows)
print('this family: %s' % dict(c))
print('DONE', flush=True)
