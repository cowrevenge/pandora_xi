"""Pass 232: start the parallel drain on its own log so a dead supervisor's locked file cannot block a restart.

build/run160.py names its log after the script, and a previous supervisor still holding that handle makes
`--start drain230.py` die with PermissionError before it launches anything - which looks like 'the drain is running'
because the old workers are still there and the store still grows for a while. So this starts the supervisor with its
own log/pid names and prints what it did.
"""
import json
import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
LOG = os.path.join(HERE, 'drain_start232.log')
PIDF = os.path.join(HERE, 'drain_start232.pid')
for p in (LOG, PIDF):
    if os.path.exists(p):
        try:
            os.remove(p)
        except OSError:
            LOG = LOG + '.%d' % int(time.time())
            PIDF = PIDF + '.%d' % int(time.time())
fh = open(LOG, 'w', encoding='utf-8', errors='replace')
env = dict(os.environ)
env.setdefault('DRAIN_WORKERS', '12')
env.setdefault('DRAIN_POOLS', 'stale,pool195.json')
env.setdefault('XCHUNK', '3')
env.setdefault('XBUDGET', '1800')
env.setdefault('DRAIN_MINUTES', '900')
env['PYTHONIOENCODING'] = 'utf-8'
p = subprocess.Popen([sys.executable, os.path.join(HERE, 'drain230.py'), '--supervise'],
                     stdout=fh, stderr=subprocess.STDOUT, cwd=ROOT, env=env,
                     creationflags=0x08000000)
open(PIDF, 'w').write(str(p.pid))
print('supervisor started pid %d (log %s)' % (p.pid, os.path.basename(LOG)))
print('env:', {k: env[k] for k in ('DRAIN_WORKERS', 'DRAIN_POOLS', 'XCHUNK', 'XBUDGET')})
