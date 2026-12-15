"""Pass 191e: re-ask the 32 no-answer rows ONE AT A TIME.

Measured why: with the link_closure fix in place, judge_x86([row]) produces a real verdict for rows that
were filed link_error (10004060 -> fail/eax blocks=0/489, 100013c0 -> fail/fault blocks=0/75), but a
multi-row call still books link_error. That matches this file's own note: which callees get withheld is a
property of THIS chunk, so the source set must be computed against the same entry list the prover will
link. One row per call makes the two identical.

Gold is not re-checked here: the previous run re-asked all 52 committed gold rows under the patched code
and none moved (LOST vs committed: []). It only writes the store if no gold is lost.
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

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
SNAP = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_191esnap.json')
NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout',
             'build_exception', 'no_adapter', 'no_row_output',
             'no_generated_body', 'awaiting_solo')

shutil.copyfile(STORE, SNAP)
cur = json.load(open(STORE, encoding='utf-8'))
com = json.load(open(os.path.join(ROOT, 'notes', 'judged_x86.json'), encoding='utf-8'))
gold_committed = set(e for e, v in com.items() if v.get('tier') == 'gold')
prior_gold = set(e for e, v in cur.items() if v.get('tier') == 'gold')
rows = [e for e, v in cur.items()
        if v.get('why') in NO_ANSWER or v.get('tier') in ('error', 'nocompile')]
before = {e: (cur[e].get('tier'), cur[e].get('why')) for e in rows}
print('rows to re-ask singly: %d' % len(rows), flush=True)

JN = os.path.join(ROOT, 'tools', 'judge_native.py')


def load(name):
    spec = importlib.util.spec_from_file_location(name, JN)
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


J = load('jn191e')
J.VERDICTS = STORE
os.environ['PNX_X86_BOOK'] = '1'
os.environ['JN'] = JN

for n, e in enumerate(rows, 1):
    try:
        J.judge_x86([e])
    except Exception as exc:
        print('  %s raised %r' % (e, exc), flush=True)
    st = json.load(open(STORE, encoding='utf-8'))
    v = st.get(e) or {}
    print('%3d/%3d %s  %s -> %s  blocks=%s clean=%s'
          % (n, len(rows), e, before[e], (v.get('tier'), v.get('why')),
             v.get('blocks'), v.get('clean')), flush=True)

st = json.load(open(STORE, encoding='utf-8'))
c = collections.Counter()
for e in rows:
    c[(before[e][1], (st.get(e) or {}).get('why'))] += 1
print()
print('transitions (before why -> after why):')
for (b, a), n in c.most_common():
    print('   %-18s -> %-18s %d' % (b, a, n))
gold_now = set(e for e, v in st.items() if v.get('tier') == 'gold')
print()
print('committed gold %d | store gold before %d | now %d'
      % (len(gold_committed), len(prior_gold), len(gold_now)))
print('LOST vs committed:', sorted(gold_committed - gold_now))
print('LOST vs before:', sorted(prior_gold - gold_now))
print('GAINED:', sorted(gold_now - prior_gold - gold_committed))
if (gold_committed - gold_now) or (prior_gold - gold_now):
    shutil.copyfile(SNAP, STORE)
    print('RESTORED the snapshot (gold moved; nothing kept)')
print('DONE', flush=True)
