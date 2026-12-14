"""Pass 158: run tools/status.py in the background with a real file handle, then poll.

Start-Process -RedirectStandardOutput silently produced 0-byte logs twice this session, and a
foreground shell call is capped near 300s while a full build takes 10-13 minutes, so the board
runs detached from the shell with subprocess.Popen + an opened handle and a pid file.
"""
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
LOG = os.path.join(HERE, 'board_158.log')
PIDF = os.path.join(HERE, 'board_158.pid')
SCRIPT = os.path.join(ROOT, 'tools', 'status.py')
ARGS = [a for a in sys.argv[1:] if not a.startswith('--')]

if '--start' in sys.argv:
    for p in (LOG, PIDF):
        if os.path.exists(p):
            os.remove(p)
    fh = open(LOG, 'w', encoding='utf-8', errors='replace')
    proc = subprocess.Popen([sys.executable, SCRIPT] + ARGS, stdout=fh,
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
        print(open(LOG, encoding='utf-8', errors='replace').read()[-2500:])
    if not alive:
        print('FINISHED')
