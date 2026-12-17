"""Pass 234: run the board in its own process so the shell's 298 s cap cannot kill it mid-write."""
import json
import os
import subprocess
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
log = os.path.join(R, 'build', 'board234.log')
pidf = os.path.join(R, 'build', 'board234.pid')
if os.path.isfile(log):
    try:
        os.remove(log)
    except OSError:
        log = os.path.join(R, 'build', 'board234b.log')
fh = open(log, 'wb')
p = subprocess.Popen([sys.executable, os.path.join(R, 'tools', 'status.py'), '--no-build'],
                     cwd=R, stdout=fh, stderr=subprocess.STDOUT, creationflags=0x08000000)
json.dump({'pid': p.pid}, open(pidf, 'w'))
print('board pid', p.pid, 'log', log)
