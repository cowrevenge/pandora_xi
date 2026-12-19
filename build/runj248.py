"""Pass 248 driver: run build/j188.py with the cell's smallest rows, detached and poll-able.

build/run160.py --start forwards ONLY the script name, so a probe that needs argv must be its own Popen script
(this is the re-confirmed reason build/rel225.py and friends take a LIST env).
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ENTRIES = (os.environ.get('ENTS') or '100af2c0,100f0570,10016560').split(',')
LOG = os.path.join(ROOT, 'build', 'j248.log')
PID = os.path.join(ROOT, 'build', 'j248.pid')

if '--poll' in sys.argv:
    if os.path.isfile(PID):
        pid = int(open(PID).read().strip())
        try:
            os.kill(pid, 0)
            print('alive pid %s' % pid)
        except OSError:
            print('finished pid %s' % pid)
    print('--- log tail ---')
    if os.path.isfile(LOG):
        print('\n'.join(open(LOG, encoding='utf-8', errors='replace').read().splitlines()[-40:]))
    sys.exit(0)

f = open(LOG, 'w', encoding='utf-8')
p = subprocess.Popen([sys.executable, os.path.join(ROOT, 'build', 'j188.py')] + ENTRIES,
                     cwd=ROOT, stdout=f, stderr=subprocess.STDOUT,
                     creationflags=0x08000000)
open(PID, 'w').write(str(p.pid))
print('started pid %s -> %s' % (p.pid, LOG))
