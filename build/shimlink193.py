"""Pass 193: the seamed-callee shim fix, applied and measured on the 50 rows it is meant for.

WALL.md keeps this as the one open piece of the tail-call group: a unit that is ITSELF seamed and is also
pulled in as somebody else's CALLEE is compiled from its unit .c, where the tail call names
`pnx_tail_<target>_<entry>` - a wrapper the SHIM defines, and the prover only compiles shims for rows under
test. Measured in pass 190 as 50 of 78 judged rows; still 50 of the 202 released this pass
(all `error / link_error`).

Two patches, applied in order because the second corrects the first (this is the order the wall entry
records, and reverting must go newest-first):
  build/patch_shimlink190.py   adds link_files_for(entry): for an entry whose unit names pnx_tail_, compile
                               its SHIM instead of the unit (the shim #includes the unit .c, so the unit is
                               still compiled once) at the five places that decide what the prover COMPILES.
  build/patch_shimlink190b.py  keeps the entry's SIBLING .c files. The first version dropped the whole list
                               and the link then failed differently:
                                 cow_10017670.obj : error LNK2019: unresolved external symbol
                                   _App_SetGlobalAndClearCamera_set_global_helper
                               because an entry can own more than one .c (the station emits a sibling for a
                               shared step) and the shim only #includes its own stem file.

Measured exactly as the wall demands: the rows that today return `error / link_error` must return a real
tier, and NO gold row may move. One row per judge_x86 call, because pass 191 proved the extra-source set is
only correct for the entry list the prover links.
"""
import collections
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

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
SNAP = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_193snap.json')
FAMILY = 'build/gain190.json'
NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout',
             'build_exception', 'no_adapter', 'no_row_output',
             'no_generated_body', 'awaiting_solo')
JN = os.path.join(ROOT, 'tools', 'judge_native.py')

APPLY = '--apply' in sys.argv
REVERT = '--revert' in sys.argv
if APPLY:
    for s in ('build/patch_shimlink190.py', 'build/patch_shimlink190b.py'):
        r = subprocess.run([sys.executable, s, '--apply'], capture_output=True, text=True)
        print('%s -> %s' % (s, (r.stdout or r.stderr).strip().splitlines()[-1:]), flush=True)
        if r.returncode:
            raise SystemExit('patch failed: %s' % s)
if REVERT:
    for s in ('build/patch_shimlink190b.py', 'build/patch_shimlink190.py'):
        r = subprocess.run([sys.executable, s, '--revert'], capture_output=True, text=True)
        print('%s -> %s' % (s, (r.stdout or r.stderr).strip().splitlines()[-1:]), flush=True)
    raise SystemExit(0)

rows_all = json.load(open(FAMILY, encoding='utf-8'))['gained']
cur = json.load(open(STORE, encoding='utf-8'))
rows = [e for e in rows_all if (cur.get(e) or {}).get('why') in NO_ANSWER]
com = json.load(open(os.path.join(ROOT, 'notes', 'judged_x86.json'), encoding='utf-8'))
gold_committed = set(e for e, v in com.items() if v.get('tier') == 'gold')
prior_gold = set(e for e, v in cur.items() if v.get('tier') == 'gold')
before = {e: (cur[e].get('tier'), cur[e].get('why')) for e in rows}
shutil.copyfile(STORE, SNAP)
print('family rows with no answer: %d (of %d released)' % (len(rows), len(rows_all)), flush=True)


def load(name):
    spec = importlib.util.spec_from_file_location(name, JN)
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


J = load('jn193')
J.VERDICTS = STORE
os.environ['PNX_X86_BOOK'] = '1'
os.environ['JN'] = JN

for n, e in enumerate(rows, 1):
    try:
        J.judge_x86([e])
    except Exception as exc:                                   # noqa: BLE001
        print('%3d/%3d %s raised %r' % (n, len(rows), e, exc), flush=True)
    st = json.load(open(STORE, encoding='utf-8'))
    v = st.get(e) or {}
    print('%3d/%3d %s  %s -> %s  blocks=%s clean=%s'
          % (n, len(rows), e, before[e], (v.get('tier'), v.get('why')),
             v.get('blocks'), v.get('clean')), flush=True)
    if n % 15 == 0:
        g = set(x for x in st if st[x].get('tier') == 'gold')
        lost = sorted((gold_committed | prior_gold) - g)
        print('     checkpoint %d: gold %d, lost %s' % (n, len(g), lost or 'none'), flush=True)
        if lost:
            shutil.copyfile(SNAP, STORE)
            print('     RESTORED the snapshot at the checkpoint', flush=True)
            break

st = json.load(open(STORE, encoding='utf-8'))
c = collections.Counter((before[e][1], (st.get(e) or {}).get('why')) for e in rows)
print()
print('transitions:')
for (b, a), n in c.most_common():
    print('   %-18s -> %-18s %d' % (b, a, n))
g = set(e for e in st if st[e].get('tier') == 'gold')
print('gold: committed %d | before %d | now %d' % (len(gold_committed), len(prior_gold), len(g)))
print('GAINED:', sorted(g - prior_gold - gold_committed))
print('LOST:', sorted((gold_committed | prior_gold) - g))
if (gold_committed | prior_gold) - g:
    shutil.copyfile(SNAP, STORE)
    print('RESTORED the snapshot (a gold row moved)')
print('DONE', flush=True)
