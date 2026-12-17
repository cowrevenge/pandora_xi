"""Pass 233: run the board with a real file handle instead of a piped PowerShell command.

`python tools\\status.py --no-build` chained behind other commands in one shell call blew the ~298 s cap and was
killed part-way, which is how a half-written README gets committed. So: one Popen, its own log, poll it.
"""
import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
LOG = os.path.join(HERE, 'board233.log')
PIDF = os.path.join(HERE, 'board233.pid')
for p in (LOG, PIDF):
    if os.path.exists(p):
        try:
            os.remove(p)
        except OSError:
            LOG += '.%d' % int(time.time())
            PIDF += '.%d' % int(time.time())
fh = open(LOG, 'w', encoding='utf-8', errors='replace')
env = dict(os.environ, PYTHONIOENCODING='utf-8')
p = subprocess.Popen([sys.executable, os.path.join(ROOT, 'tools', 'status.py'), '--no-build'],
                     stdout=fh, stderr=subprocess.STDOUT, cwd=ROOT, env=env,
                     creationflags=0x08000000)
open(PIDF, 'w').write(str(p.pid))
print('board started pid %d' % p.pid)
