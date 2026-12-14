"""Pass 160: run a build/ script in the background with a real file handle, then poll.

The shell caps a call near 300s and Start-Process -RedirectStandardOutput silently produced
0-byte logs twice this session, so long instruments run detached via subprocess.Popen with an
opened handle and a pid file.
"""
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
SCRIPT = [a for a in sys.argv[1:] if not a.startswith('--')]
SCRIPT = SCRIPT[0] if SCRIPT else 'control_ld64_160.py'
LOG = os.path.join(HERE, 'run160_%s.log' % SCRIPT.replace('.py', ''))
PIDF = os.path.join(HERE, 'run160_%s.pid' % SCRIPT.replace('.py', ''))

if '--start' in sys.argv:
    for p in (LOG, PIDF):
        if os.path.exists(p):
            os.remove(p)
    fh = open(LOG, 'w', encoding='utf-8', errors='replace')
    proc = subprocess.Popen([sys.executable, os.path.join(HERE, SCRIPT)], stdout=fh,
                            stderr=subprocess.STDOUT, cwd=ROOT,
                            env=dict(os.environ, PYTHONIOENCODING='utf-8'),
                            creationflags=0x08000000)
    open(PIDF, 'w').write(str(proc.pid))
    print('started', proc.pid)
else:
    pid = int(open(PIDF).read().strip())
    alive = str(pid) in subprocess.run(['tasklist', '/FI', 'PID eq %d' % pid],
                                       capture_output=True, text=True).stdout
    print('pid %d alive=%s' % (pid, alive))
    if os.path.exists(LOG):
        print(open(LOG, encoding='utf-8', errors='replace').read()[-3000:])
    if not alive:
        print('FINISHED')
