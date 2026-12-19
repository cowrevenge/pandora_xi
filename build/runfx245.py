"""Pass 245 driver: run the protected fixed point over the GCALL population, detached and poll-able."""
import json
import os
import subprocess
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
log = os.path.join(R, 'build', 'fx245.log')
fh = open(log, 'wb')
p = subprocess.Popen([sys.executable, os.path.join(R, 'build', 'fx242.py'),
                      '--entries-file', 'build/ent245raw.txt', '--rounds', '6'],
                     cwd=R, stdout=fh, stderr=subprocess.STDOUT, creationflags=0x08000000)
json.dump({'pid': p.pid, 'started': time.strftime('%Y-%m-%dT%H:%M:%S%z')},
          open(os.path.join(R, 'build', 'fx245.pid'), 'w'))
print('fx245 pid', p.pid, 'log', log)
