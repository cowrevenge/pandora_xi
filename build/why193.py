"""Pass 193 diagnosis: link_files_for was applied, so why is a seamed callee still compiled from its unit?

Asks the shipping function directly for the entry the compiler named, and prints every fact the rule uses:
does the unit text name pnx_tail_, does the shim exist, what does native_files_for/link_files_for return,
and what does callee_closure/link_closure hand the prover for the row under test.
"""
import importlib.util
import json
import os
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
JN = os.path.join(ROOT, 'tools', 'judge_native.py')
spec = importlib.util.spec_from_file_location('jn193d', JN)
J = importlib.util.module_from_spec(spec)
sys.modules['jn193d'] = J
spec.loader.exec_module(J)

UNDER = sys.argv[1] or '10258ce0'
NAMED = sys.argv[2:] or ['10258cf0', '1025a570']

print('JUDGE_SRC =', J.JUDGE_SRC)
reg = J._registry()
for e in NAMED:
    rec = reg.get(e) or {}
    files = J.native_files_for(e)
    print('\n== entry %s  name=%s  tail_seam=%s' % (e, rec.get('name'), rec.get('tail_seam')))
    for f in files:
        exists = os.path.exists(f)
        t = open(f, encoding='utf-8', errors='replace').read() if exists else ''
        print('   native_files_for: %s exists=%s names pnx_tail_=%s'
              % (os.path.basename(f), exists, 'pnx_tail_' in t))
    shim = os.path.join(J.JUDGE_SRC, 'cow_%s.c' % e)
    print('   shim path: %s exists=%s' % (shim, os.path.exists(shim)))
    if os.path.exists(shim):
        s = open(shim, encoding='utf-8', errors='replace').read()
        import re
        print('   shim includes:', re.findall(r'#include\s+"([\w.]+\.[ch])"', s))
        print('   shim defines pnx_tail_:', 'pnx_tail_' in s)
    got = J.link_files_for(e)
    print('   link_files_for ->', [os.path.basename(p) for p in got])

print('\n== what the prover is handed for the row under test %s' % UNDER)
ok = J.assemble([UNDER])
print('   assemble:', ok, ' LAST_COPIED:', len(getattr(J, 'LAST_COPIED', []) or []))
ex = J.link_closure([UNDER], J.LAST_COPIED) or []
print('   link_closure -> %d file(s):' % len(ex))
for p in ex:
    print('      ', os.path.basename(p))
cc = J.callee_closure(UNDER)
print('   callee_closure -> %d file(s): %s'
      % (len(cc), [os.path.basename(p) for p in cc][:12]))
