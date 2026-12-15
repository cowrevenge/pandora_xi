"""PASS 201 revert driver: re-render the 216 rows the seam release touched, with the rule gone.

The station rule is reverted, so a plain re-render restores the text they were released with at HEAD; the
gate still has to pass at both widths, and afterwards `git status src/native` must be clean (that is the
proof the tree is back to the committed state).
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
LOG = os.path.join(HERE, 'rel201back.log')
PIDF = os.path.join(HERE, 'rel201back.pid')
ENTRIES = json.load(open(os.path.join(HERE, 'pool201.json'), encoding='utf-8'))
for p in (LOG, PIDF):
    if os.path.exists(p):
        os.remove(p)
log = open(LOG, 'w', encoding='utf-8', errors='replace')
proc = subprocess.Popen([sys.executable, os.path.join(HERE, 'reship_184.py')] + ENTRIES + ['--write'],
                        cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                        env=dict(os.environ, TAG='201back', PYTHONIOENCODING='utf-8'),
                        creationflags=0x08000000)
open(PIDF, 'w').write(str(proc.pid))
print('started', proc.pid, 'for %d rows' % len(ENTRIES))
