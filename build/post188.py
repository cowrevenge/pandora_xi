"""Pass 188 post-batch invariants.

1. units on disk == registry records (no orphan, no missing file) - the invariant asserted after every batch
2. how many of the 678 shims now carry the esp line, and whether any carries it twice
3. a FULL cross-unit compile at x64 (the standing lesson from pass 184: after a batch, a per-unit gate is not
   enough - compile the whole tree with the board's own full_build and report the failures)
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                                # noqa: E402
import status as ST                                               # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
disk = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                disk.append(m.group(1))
print('units on disk %d | registry %d | orphan %d | missing %d'
      % (len(disk), len(REG), len(set(disk) - set(REG)), len(set(REG) - set(disk))))

data = json.load(open(os.path.join(HERE, 'tail188.json'), encoding='utf-8'))
tail = sorted(set(data['tail_fail'] + data['tail_unjudged']))
have = double = missing = 0
for e in tail:
    p = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if not os.path.exists(p):
        missing += 1
        continue
    n = open(p, encoding='utf-8', errors='replace').read().count('g->esp += 4u;')
    if n == 1:
        have += 1
    elif n > 1:
        double += 1
        print('  DOUBLE %s' % e)
print('tail rows: %d | exactly one esp advance %d | more than one %d | no shim %d'
      % (len(tail), have, double, missing))

paths = [os.path.join(dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
         for f in fs if f.endswith('.c')]
print('full cross-unit compile of %d units at x64 ...' % len(paths))
res = ST.full_build(paths, archs=('x64',), build=True)
print('  compiled: ok %s fail %s' % (res.get('ok'), res.get('fail')))
fails = {}
for x in res.get('per_arch', {}).get('x64', {}).get('failures', []):
    fails[x[0]] = (x[1] or '')[:150]
print('  x64 failures: %d' % len(fails))
for k, v in list(fails.items())[:10]:
    print('    %s %s' % (k, v))
json.dump({'failures': fails}, open(os.path.join(HERE, 'post188_compile.json'), 'w'), indent=1)
