"""Name the x64 (and x86) failures among the units this pass touched.

The board counts compiled ok/fail but does not name them, and the pass rule says new errors from the
class being worked get FIXED before the next pass - which needs the file names. Restricting to the
units changed since the pass-start commit keeps it inside the turn budget; a full-tree sweep is
build/msvc_sweep.py.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

SINCE = sys.argv[1] if len(sys.argv) > 1 else 'df14fa9'
# `git diff` only sees TRACKED files, so a pass that ships new units (a cascade) shows up as zero changed
# and the pass rule "new errors from this class are fixed before the next pass" is checked against an
# empty list. Take modified AND untracked.
out = subprocess.run(['git', 'status', '--porcelain', '--', 'src/native'],
                     capture_output=True, text=True, cwd=ROOT).stdout
files = []
for line in out.splitlines():
    tag, path = line[:2].strip(), line[3:].strip()
    if tag == 'D' or not path.endswith('.c'):
        continue
    files.append(path.replace('/', os.sep))
print('units added or changed since %s: %d' % (SINCE, len(files)))
bad = 0
for f in files:
    if not os.path.exists(f):
        continue
    for arch in ('x64', 'x86'):
        st, errs, _w = BD.compile_unit(f, arch)
        if st != 'ok':
            bad += 1
            print('== %s %s %s' % (arch, st, f))
            for e in (errs or [])[:4]:
                print('     %s' % str(e)[-230:])
            break
print('failing units: %d of %d' % (bad, len(files)))
