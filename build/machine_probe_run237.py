"""Pass 237: run the machine probe in the background with a log (the shell cap is 298 s and a real judged row
takes minutes: it links the closure and runs up to 2,000 states). Piping through Select-String lost the output when
the shell killed it, so stdout goes to a file."""
import json
import os
import subprocess
import sys
import time

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
os.chdir(R)
TAG = os.environ.get('TAG', '237m')
ENTRIES = os.environ.get('MACHINE237_ENTRIES', '10044ac0,10052800')
log = os.path.join(R, 'build', 'machineprobe_%s.log' % TAG)
if os.path.isfile(log):
    try:
        os.remove(log)
    except OSError:
        log = log + 'b'
env = dict(os.environ)
env['MACHINE237_ENTRIES'] = ENTRIES
env['TAG'] = TAG
fh = open(log, 'wb')
p = subprocess.Popen([sys.executable, os.path.join(R, 'build', 'machine_probe237.py')], cwd=R,
                     stdout=fh, stderr=subprocess.STDOUT, env=env, creationflags=0x08000000)
json.dump({'pid': p.pid}, open(os.path.join(R, 'build', 'machineprobe_%s.pid' % TAG), 'w'))
print('pid', p.pid, 'log', log)
