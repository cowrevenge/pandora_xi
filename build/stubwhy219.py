"""PASS 219 (Phase 1): why is a pasted reference stub not compiled? Inspect ONE row, in our own copy.

Pass 215 measured that a chunk running with stubs ON leaves every row link_error on an unresolved callee symbol,
while the same rows link when an OFF run populated the tree first. The candidate cause is the interaction between
`_paste_stubs` (which puts the stub inside the SHIM, and the shim is only used when the unit names a wrapper) and
`link_closure` / `judge_x86`'s LAST_STUBBED filters (which WITHHOLD the callee body from the compile list). If the
stub lives in a file the prover never compiles, and the body is withheld, nothing defines the name.

This asks the real module in our process, for one entry, and prints exactly what the prover will be given: whether
the stub was pasted at all, whether the shim is the file that defines cow_lift for this row, what LAST_STUBBED holds,
what the extras list contains, and which file on disk contains the callee's definition.
"""
import importlib.util
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

spec = importlib.util.spec_from_file_location('jn219', os.path.join(ROOT, 'tools', 'judge_native.py'))
JN = importlib.util.module_from_spec(spec)
sys.modules['jn219'] = JN
os.environ['PNX_REF_STUBS'] = '1'
spec.loader.exec_module(JN)
JN.REF_STUBS = True

E = sys.argv[1] if len(sys.argv) > 1 else '10018ee0'
print('entry %s ; REF_STUBS=%s' % (E, JN.REF_STUBS))
entries = [E]
ok = JN.assemble(entries)
print('assemble ->', ok)
tree = JN.TREE
shim_tree = os.path.join(tree, 'cow_%s.c' % E)
print('tree shim exists:', os.path.isfile(shim_tree))
if os.path.isfile(shim_tree):
    t = io.open(shim_tree, encoding='utf-8', errors='replace').read()
    print('   has the stub block:', 'REFERENCE STUBS' in t)
    print('   defines cow_lift_%s: %s' % (E, ('cow_lift_%s' % E) in t))
    print('   pnx_ref_guest bound:', 'pnx_ref_guest = g' in t)
    print('   calls the callee by name:', 'fn_10312031' in t or '10312031' in t)
shim_src = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % E)
if os.path.isfile(shim_src):
    s = io.open(shim_src, encoding='utf-8', errors='replace').read()
    print('station shim (build/judge_src) has stub block:', 'REFERENCE STUBS' in s,
          ' ; includes the unit:', re.findall(r'#include "([\w.]+\.c)"', s))
print('LAST_STUBBED:', sorted(JN.LAST_STUBBED))
print('LAST_COPIED basenames:', [os.path.basename(p) for p in JN.LAST_COPIED][:12])

extras = JN.link_closure(entries, JN.LAST_COPIED) or []
print('link_closure returned %d sources' % len(extras))
for p in extras[:15]:
    print('   ', os.path.relpath(p, ROOT))
callee = '10312031'
print('\nwhere is the callee defined on disk?')
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('_%s.c' % callee):
            p = os.path.join(dp, f)
            print('   unit file:', os.path.relpath(p, ROOT), ' IN the compile list:', p in extras)
for p in (os.path.join(tree, 'cow_%s.c' % callee),):
    print('   tree shim for the callee:', p, os.path.isfile(p),
          ' IN the compile list:', p in extras)
env_extras = os.environ.get('COW_LIFT_EXTRA_SRCS')
print('\nCOW_LIFT_EXTRA_SRCS set by this process?', bool(env_extras),
      (env_extras[:200] if env_extras else ''))
