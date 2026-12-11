"""Show what the sabotaged source looks like where it stopped compiling.

The negative arm removes four rules by replaying each patches before-text; if a re-recorded span does
not match the installed block exactly, the removal leaves half a statement and the module cannot be
compiled - which the control surfaces as a traceback rather than a clean verdict.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import control_reg_tail_covered as C                            # noqa: E402
import patch_reg_tail_covered as PR                             # noqa: E402
import patch_bare_reg_tail as PBR                               # noqa: E402
import patch_conv_reason as PCR                                 # noqa: E402
import patch_x87_slot as PX87                                   # noqa: E402

src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
rules = [PR, PBR, PCR, PX87]
for ri, mod in enumerate(rules):
    for hi, (b, a) in enumerate(mod.HUNKS, 1):
        if a in src:
            src = src.replace(a, b)
lines = src.splitlines()
for n in range(2072, 2092):
    if n - 1 < len(lines):
        print('%5d: %s' % (n, lines[n - 1][:120]))
