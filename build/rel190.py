"""Pass 190 release driver: re-render the 202 rows the relaxed guard now seams."""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ENTRIES = json.load(open(os.path.join(HERE, 'gain190.json'), encoding='utf-8'))['gained']
LOG, PID = os.path.join(HERE, 'rel190.log'), os.path.join(HERE, 'rel190.pid')

if '--start' in sys.argv:
    log = open(LOG, 'w', encoding='utf-8')
    p = subprocess.Popen([sys.executable, os.path.join(HERE, 'reship_184.py')] + ENTRIES + ['--write'],
                         cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                         env=dict(os.environ, TAG='190', PNX_TAILSEAM189='1'),
                         creationflags=0x08000000)
    open(PID, 'w').write(str(p.pid))
    print('started %d entries pid %d' % (len(ENTRIES), p.pid)); sys.exit(0)
if '--poll' in sys.argv:
    pid = int(open(PID).read().strip())
    out = subprocess.run(['tasklist', '/FI', 'PID eq %d' % pid], capture_output=True, text=True,
                         check=False).stdout
    tail = open(LOG, encoding='utf-8', errors='replace').read().splitlines()[-20:] if os.path.isfile(LOG) else []
    print('pid %d alive=%s' % (pid, str(pid) in out)); print('\n'.join(tail)); sys.exit(0)
