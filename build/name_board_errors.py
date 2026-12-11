"""Name the unit(s) the board counts as x64/x86 errors.

status.py counts `fail + unmeasured`, and `unmeasured` (compiler said ok, no object file) is easy to
miss when only the number is printed. The pass rule says new errors from the class being worked get
fixed before the next pass, so this names them with the message. It uses the boards OWN parallel
builder so the measurement is the same one the README quotes.
"""
import glob
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                             # noqa: E402

units = sorted(glob.glob('src/native/**/*.c', recursive=True))
print('units on disk: %d' % len(units))
arch = sys.argv[1] if len(sys.argv) > 1 else 'x64'
res = ST.full_build(units, archs=(arch,))
r = res[arch]
print('%s: ok %s fail %s unmeasured %s ptrw %s'
      % (arch, r['ok'], r['fail'], r['unmeasured'], r['ptrw']))
for rel, msg in r['failures'][:12]:
    print('   %s' % rel)
    print('        %s' % str(msg)[:260])
