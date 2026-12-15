"""Pass 194 judge driver: re-ask the 393 rows the register rule moved, one row per call, and count gold.

Safety is the point of this driver, not a formality:
  * the store is snapshotted first and RESTORED if a committed gold row disappears (the goal's rule: a change
    that turns any gold unit non-gold is not pushed until the rule is fixed);
  * checkpoints every 25 rows so a long run that dies leaves a readable trail;
  * each newly gold row is certified with the sabotage control ON THE 32-BIT JUDGE, one row per call
    (`poison_x86` over a batch asserts every row fails, which no single scribble can do).
`judge_x86` is called with ONE entry because the extra-source set is only correct for the entry list the
prover links (measured in passes 191 and 193).
"""
import collections
import importlib.util
import json
import os
import shutil
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
SNAP = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_194snap.json')
JN = os.path.join(ROOT, 'tools', 'judge_native.py')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')
NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout',
             'build_exception', 'no_adapter', 'no_row_output',
             'no_generated_body', 'awaiting_solo')

rows = sorted(set(json.load(open('build/control_tailreg194.json', encoding='utf-8'))['moved']))
shutil.copyfile(STORE, SNAP)
cur = json.load(open(STORE, encoding='utf-8'))
com = json.load(open(os.path.join(ROOT, 'notes', 'judged_x86.json'), encoding='utf-8'))
gold_committed = set(e for e, v in com.items() if v.get('tier') == 'gold')
prior_gold = set(e for e, v in cur.items() if v.get('tier') == 'gold')
# the rows whose UNIT BYTES changed are the ones whose verdict must be re-proven; a gold row that keeps its
# bytes keeps its certification
changed = set(rows)
must_reprove = sorted(gold_committed & changed)
print('rows to judge: %d | committed gold among them: %d' % (len(rows), len(must_reprove)), flush=True)


def load(name):
    spec = importlib.util.spec_from_file_location(name, JN)
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


J = load('jn194')
J.VERDICTS = STORE
os.environ['PNX_X86_BOOK'] = '1'
os.environ['JN'] = JN

queue = must_reprove + [e for e in rows if e not in set(must_reprove)]
for n, e in enumerate(queue, 1):
    try:
        J.judge_x86([e])
    except Exception as exc:                                   # noqa: BLE001
        print('%3d/%3d %s raised %r' % (n, len(queue), e, exc), flush=True)
    st = json.load(open(STORE, encoding='utf-8'))
    v = st.get(e) or {}
    print('%3d/%3d %s tier=%-6s why=%-14s blocks=%s clean=%s%s'
          % (n, len(queue), e, v.get('tier'), v.get('why'), v.get('blocks'), v.get('clean'),
             '   <- was gold' if e in gold_committed else ''), flush=True)
    if n % 25 == 0:
        g = set(x for x in st if st[x].get('tier') == 'gold')
        lost = sorted((gold_committed | prior_gold) - g)
        print('     checkpoint %d: gold %d | lost %s' % (n, len(g), lost or 'none'), flush=True)
        if lost:
            shutil.copyfile(SNAP, STORE)
            print('     RESTORED the snapshot at the checkpoint', flush=True)
            break

lspec = importlib.util.spec_from_file_location('lane194', os.path.join(ROOT, 'build', 'x86lane188.py'))
lane = importlib.util.module_from_spec(lspec)
lspec.loader.exec_module(lane)

st = json.load(open(STORE, encoding='utf-8'))
new = sorted(e for e in rows
             if (st.get(e) or {}).get('tier') == 'gold' and not st[e].get('verified'))
print()
print('newly gold needing the control: %d %s' % (len(new), new[:20]), flush=True)
for n, e in enumerate(new, 1):
    try:
        ok = lane.poison_x86(J, [e])
    except Exception as exc:                                   # noqa: BLE001
        print('%2d/%2d %s control raised %r' % (n, len(new), e, exc), flush=True)
        ok = False
    st = json.load(open(STORE, encoding='utf-8'))
    if (st.get(e) or {}).get('tier') != 'gold':
        st[e]['verified'] = False
        print('%2d/%2d %s no longer gold after the control run' % (n, len(new), e), flush=True)
    else:
        st[e]['verified'] = bool(ok)
        print('%2d/%2d %s control %s' % (n, len(new), e,
                                         'clean' if ok else 'FAILED (survived sabotage)'), flush=True)
    json.dump(st, open(STORE, 'w', encoding='utf-8'), indent=1)

st = json.load(open(STORE, encoding='utf-8'))
g = set(e for e in st if st[e].get('tier') == 'gold')
lost = sorted((gold_committed | prior_gold) - g)
print()
print('FINAL judged %d rows | gold %d | trusted %d'
      % (len(st), len(g), sum(1 for e in g if st[e].get('verified'))))
print('this family: %s' % dict(collections.Counter((st.get(e) or {}).get('tier') for e in rows)))
print('GAINED:', sorted(g - prior_gold - gold_committed))
print('LOST:', lost)
if lost:
    shutil.copyfile(SNAP, STORE)
    print('RESTORED the snapshot (a gold row moved; nothing kept)')
print('DONE', flush=True)
