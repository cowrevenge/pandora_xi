"""Where are the 2 x64 errors the board now reports? (my post-batch instrument read res['per_arch'] -
full_build actually returns {arch: {...'failures':[(rel,msg)]}}, so it saw an empty list and said 0. Fixed here.)

Compiles the 678 rows this pass touched, separately from the whole tree, so the answer names the batch or clears it.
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

data = json.load(open(os.path.join(HERE, 'tail188.json'), encoding='utf-8'))
tail = sorted(set(data['tail_fail'] + data['tail_unjudged']))
tailset = set(tail)

allp = [os.path.join(dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
        for f in fs if f.endswith('.c')]
mine = [p for p in allp if (re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p)) or [None, '?'])[1] in tailset]
print('units on disk %d | of this pass %d' % (len(allp), len(mine)))

for label, paths in (('BATCH (678 tail rows)', mine),):
    res = ST.full_build(paths, archs=('x64', 'x86'), build=True)
    for arch in ('x64', 'x86'):
        r = res[arch]
        print('%s %s: ok %s fail %s unmeasured %s ptrw %s' %
              (label, arch, r['ok'], r['fail'], r['unmeasured'], r['ptrw']))
        for rel, msg in r['failures'][:12]:
            print('    FAIL %s | %s' % (rel, msg[:180]))
