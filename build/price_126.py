"""PASS 126: name the cause of the rows that still have no verdict, one row at a time.

Pass 125 removed two harness causes; 138 rows are still `error` and 195 still `nocompile`. A chunk is
all-or-nothing for the link, so grading a row inside a chunk of 20 tells you nothing about THAT row - it can be
blamed for a neighbour. This runs the shipping judge with JNCHUNK=1, one row per invocation, and keeps the
prover's own diagnostic lines (LNK2019 unresolved names, error C2084/C2373/C4013 identifiers). Then it groups
them, because the fix is per CLASS not per row: 60 rows missing the same callee is one bug, 60 rows missing 60
different callees is a lane.

Resumable: state in build/price_126_state.json; the store is the only verdict writer.
"""
import json
import os
import re
import subprocess
import sys
import time
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
STATE = os.path.join(ROOT, 'build', 'price_126_state.json')
BUDGET = float(os.environ.get('BUDGET', '1500'))
LIMIT = int(os.environ.get('LIMIT', '30'))

store = json.load(open(V, encoding='utf-8'))
rows = store.get('rows', store)
want = [e for e, r in (rows.items() if isinstance(rows, dict) else [])
        if isinstance(r, dict) and (
            (r.get('tier') == 'error' and r.get('why') == 'link_error')
            or (r.get('tier') == 'nocompile' and (r.get('why') or '').startswith('compile')))]
if os.path.exists(STATE):
    st = json.load(open(STATE, encoding='utf-8'))
else:
    st = {'done': [], 'lines': {}, 'tiers': {}}
todo = [e for e in want if e not in set(st['done'])][:LIMIT]
print('%d rows in the two buckets; %d to ask (budget %.0fs)' % (len(want), len(todo), BUDGET))

env = dict(os.environ, PYTHONIOENCODING='utf-8', JNCHUNK='1')
t0 = time.time()
missing = Counter()
codes = Counter()
for i, e in enumerate(todo):
    if time.time() - t0 > BUDGET:
        print('budget spent with %d left' % (len(todo) - i))
        break
    try:
        p = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                            '--entries', e],
                           cwd=ROOT, env=env, capture_output=True, text=True, timeout=900)
        out = (p.stdout or '') + (p.stderr or '')
    except subprocess.TimeoutExpired:
        out = 'TIMEOUT'
    keep = [l.strip()[:200] for l in out.splitlines()
            if re.search(r'LNK\d+|error C\d{4}|TIERS|link_closure|fatal error', l)]
    st['lines'][e] = keep[:14]
    for l in keep:
        for m in re.finditer(r'unresolved external symbol (\w+)', l):
            missing[m.group(1)] += 1
        for m in re.finditer(r'error (C\d{4})', l):
            codes[m.group(1)] += 1
    s2 = json.load(open(V, encoding='utf-8'))
    r2 = s2.get('rows', s2)
    st['tiers'][e] = '%s/%s' % ((r2.get(e) or {}).get('tier'), (r2.get(e) or {}).get('why'))
    st['done'].append(e)
    json.dump(st, open(STATE, 'w'), indent=1, sort_keys=True)
    print('  %3d/%3d %-10s %-22s %s' % (i + 1, len(todo), e, st['tiers'][e],
                                        (keep[0][:80] if keep else '')))

print('\nmissing symbols (top 20):')
for s, c in missing.most_common(20):
    print('   %-52s %d' % (s, c))
print('compiler codes: %s' % dict(codes.most_common()))
after = json.load(open(V, encoding='utf-8'))
arows = after.get('rows', after)
became = Counter(st['tiers'].get(e, '?') for e in st['done'])
print('\nwhat the asked rows became:')
for k, c in became.most_common(10):
    print('   %-28s %d' % (k, c))
