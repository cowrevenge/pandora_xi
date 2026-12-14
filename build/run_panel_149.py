"""Run the live panel in the background with a file handle (Start-Process silently
produced 0-byte logs twice; the shell caps at ~298s). Poll with --poll."""
import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
LOG = os.path.join(HERE, 'panel_149.log')
DONE = os.path.join(HERE, 'panel_149.done')

if '--start' in sys.argv:
    for p in (LOG, DONE):
        if os.path.exists(p):
            os.remove(p)
    fh = open(LOG, 'w', encoding='utf-8', errors='replace')
    env = dict(os.environ)
    env['PBUDGET'] = env.get('PBUDGET', '1500')
    proc = subprocess.Popen([sys.executable, os.path.join(HERE, 'panel_91.py'), '--reset'],
                            stdout=fh, stderr=subprocess.STDOUT, cwd=os.path.dirname(HERE),
                            env=env, creationflags=0x08000000)   # CREATE_NO_WINDOW
    open(DONE, 'w').write(str(proc.pid))
    print('started pid', proc.pid)
elif '--poll' in sys.argv:
    if not os.path.exists(DONE):
        print('not started')
        sys.exit(0)
    pid = int(open(DONE).read().strip())
    out = subprocess.run(['tasklist', '/FI', 'PID eq %d' % pid], capture_output=True,
                         text=True).stdout
    alive = str(pid) in out
    print('pid %d alive=%s' % (pid, alive))
    if os.path.exists(LOG):
        txt = open(LOG, encoding='utf-8', errors='replace').read()
        print('log bytes', len(txt))
        print(txt[-2200:])
    if not alive:
        print('FINISHED')
