"""Pass 191: does raising the LINK budget turn error rows into verdicts, and
does it move a single committed gold row?

The change raises only how many files the prover COMPILES (callee_closure depth
3->5, cap 24->64, link_closure cap 400->600). It never changes what is
compared. Two questions, both answered by re-asking:

  1. the 32 error rows (mostly link_error): do they now get a real verdict?
  2. the 52 gold rows: does any of them move?

The store is snapshotted first so a gold loss can be undone exactly.
"""
import collections
import importlib.util
import json
import os
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
SNAP = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_191snap.json')
NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout',
             'build_exception', 'no_adapter', 'no_row_output',
             'no_generated_body', 'awaiting_solo')

shutil.copyfile(STORE, SNAP)
cur = json.load(open(STORE, encoding='utf-8'))
# the COMMITTED mirror is the authority for "did a gold row move": the store can hold provisional rows
# from probes that nobody pushed, and losing one of those is not the same accident as losing a gold
# row that is on the board.
COMMITTED = os.path.join(ROOT, 'notes', 'judged_x86.json')
com = json.load(open(COMMITTED, encoding='utf-8'))
gold_committed = set(e for e, v in com.items() if v.get('tier') == 'gold')
errs = [e for e, v in cur.items()
        if v.get('why') in NO_ANSWER or v.get('tier') == 'error'
        or v.get('tier') == 'nocompile']
gold = sorted(gold_committed)
print('no-answer rows to re-ask: %d   committed gold to re-check: %d'
      % (len(errs), len(gold)))
before = {e: (cur[e].get('tier'), cur[e].get('why')) for e in errs}
gold_before = set(gold)

JN = os.path.join(ROOT, 'tools', 'judge_native.py')


def load(name):
    spec = importlib.util.spec_from_file_location(name, JN)
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


J = load('jn191')
J.VERDICTS = STORE
os.environ['PNX_X86_BOOK'] = '1'
os.environ['JN'] = JN
# a chunk is all-or-nothing for the LINK, so a big chunk lets one broken row book compile_blocked on
# its neighbours; 4 keeps a verdict attached to the row that earned it without costing too much time
os.environ['JNCHUNK'] = os.environ.get('JNCHUNK', '4')

for tag, batch in (('errors', errs), ('gold', gold)):
    left = list(batch)
    for rnd in (1, 2, 3):
        if not left:
            break
        print('--- %s round %d: %d rows' % (tag, rnd, len(left)), flush=True)
        try:
            J.judge_x86(left)
        except Exception as exc:
            print('  judge_x86 raised: %r' % (exc,), flush=True)
        st = json.load(open(STORE, encoding='utf-8'))
        left = [e for e in left
                if (st.get(e) or {}).get('why') in NO_ANSWER
                or (st.get(e) or {}).get('tier') is None]
        print('  still no answer: %d' % len(left), flush=True)

st = json.load(open(STORE, encoding='utf-8'))
print()
print('ERROR ROWS BEFORE -> AFTER')
c = collections.Counter()
for e in errs:
    b = before[e]
    a = (st[e].get('tier'), st[e].get('why')) if e in st else None
    c[(b[1], a[1] if a else None)] += 1
    if b != a:
        print('  %s  %s -> %s  blocks=%s clean=%s'
              % (e, b, a, (st.get(e) or {}).get('blocks'),
                 (st.get(e) or {}).get('clean')))
print('  transitions (before why -> after why):')
for (b, a), n in c.most_common():
    print('    %-18s -> %-18s %d' % (b, a, n))

gold_now = set(e for e, v in st.items() if v.get('tier') == 'gold')
prior = set(e for e, v in cur.items() if v.get('tier') == 'gold')
print()
print('committed gold %d, store gold before %d, now %d'
      % (len(gold_committed), len(prior), len(gold_now)))
print('LOST vs committed:', sorted(gold_committed - gold_now))
print('LOST vs store before:', sorted(prior - gold_now))
print('GAINED:', sorted(gold_now - prior - gold_committed))
if (gold_committed - gold_now) or (prior - gold_now):
    shutil.copyfile(SNAP, STORE)
    print('RESTORED the snapshot (gold moved; nothing committed)')
print('DONE', flush=True)
