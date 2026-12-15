"""Whole-tree compile with the CORRECTED instrument (full_build returns {arch:{'ok','fail','failures'}}).

The board said 'x64 errors 2' right after the release while the judge queue and the x86 lane were both running
and copying files around; my own post-batch check said 0 because it read res['per_arch'], a key that does not
exist. This answers the question with the right key and nothing else writing: which units fail, if any.
"""
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                                # noqa: E402
import status as ST                                               # noqa: E402

paths = [os.path.join(dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
         for f in fs if f.endswith('.c')]
print('compiling %d units at x64 and x86 ...' % len(paths), flush=True)
res = ST.full_build(paths, archs=('x64', 'x86'), build=True)
for arch in ('x64', 'x86'):
    r = res[arch]
    print('%s: ok %s fail %s unmeasured %s pointer-width %s'
          % (arch, r['ok'], r['fail'], r['unmeasured'], r['ptrw']), flush=True)
    for rel, msg in r['failures'][:20]:
        print('    FAIL %s | %s' % (rel, msg[:200]), flush=True)
