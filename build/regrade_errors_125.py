"""PASS 125b: re-grade the rows our own harness condemned.

The store has rows booked `error / link_error`, `nocompile / compile_blocked` and similar. Two of today's bugs
made those words mean something about OUR tooling rather than the unit: the C2011 struct redefinition (any chunk
whose TU saw the vendor's struct and ours) and the copied-but-never-compiled callee (LNK2019 booked against the
row). Both are fixed, so every such row deserves a verdict from the prover. This drives tools/judge_native.py in
small chunks, resumably, and reports what each row became.

Nothing here edits a verdict by hand: the only writer is the prover, and a row that comes back worse is left as
the prover wrote it (with the before/after printed) because a stale `error` was never a verdict to protect.
"""
import json
import os
import re
import subprocess
import sys
import time
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
OUT = os.path.join(ROOT, 'build', 'regrade_125_state.json')
BUDGET = float(os.environ.get('BUDGET', '1200'))
CHUNK = int(os.environ.get('CHUNK', '20'))

store = json.load(open(V, encoding='utf-8'))
rows = store.get('rows', store)
doom = [e for e, r in (rows.items() if isinstance(rows, dict) else [])
        if isinstance(r, dict) and r.get('tier') in ('error', 'nocompile')]
if os.path.exists(OUT):
    state = json.load(open(OUT, encoding='utf-8'))
else:
    state = {'done': [], 'before': {e: dict(rows[e]) for e in doom}, 'after': {}}
todo = [e for e in doom if e not in set(state['done'])]
print('%d rows carry a harness-suspect tier; %d left to re-grade (budget %.0fs, chunk %d)'
      % (len(doom), len(todo), BUDGET, CHUNK))

t0 = time.time()
env = dict(os.environ, PYTHONIOENCODING='utf-8')
moved = Counter()
for i in range(0, len(todo), CHUNK):
    if time.time() - t0 > BUDGET:
        print('budget spent; %d still to go' % (len(todo) - i))
        break
    batch = todo[i:i + CHUNK]
    p = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                        '--entries', ','.join(batch)],
                       cwd=ROOT, env=env, capture_output=True, text=True, timeout=1800)
    out = (p.stdout or '') + (p.stderr or '')
    lc = [l.strip() for l in out.splitlines() if 'link_closure' in l]
    st2 = json.load(open(V, encoding='utf-8'))
    r2 = st2.get('rows', st2)
    for e in batch:
        b = state['before'].get(e) or {}
        a = r2.get(e) or {}
        state['after'][e] = dict(a)
        moved['%s -> %s' % (b.get('tier'), a.get('tier'))] += 1
        if a.get('tier') == 'gold':
            print('   GOLD %s  (was %s/%s)' % (e, b.get('tier'), b.get('why')))
    state['done'].extend(batch)
    json.dump(state, open(OUT, 'w'), indent=1, sort_keys=True)
    print('  %4d/%4d  %s  %s' % (min(i + CHUNK, len(todo)), len(todo),
                                 ' '.join('%s:%d' % (k.replace(' -> ', '>')[:22], v)
                                          for k, v in sorted(moved.items(), key=lambda kv: -kv[1])[:4]),
                                 ('| ' + lc[0][:60]) if lc else ''))
    json.dump(r2 if 'rows' not in store else store, open(V, 'w'), indent=1, sort_keys=True)

print('\ntransitions:')
for k, v in moved.most_common(14):
    print('   %-30s %d' % (k, v))
new_store = json.load(open(V, encoding='utf-8'))
nr = new_store.get('rows', new_store)
print('\nstore tiers now: %s' % dict(Counter((r or {}).get('tier') for r in nr.values())))
gold = [e for e, r in nr.items() if isinstance(r, dict) and r.get('tier') == 'gold' and r.get('verified')]
print('gold %d, trusted %d' % (sum(1 for r in nr.values() if isinstance(r, dict) and r.get('tier') == 'gold'),
                              len(gold)))
