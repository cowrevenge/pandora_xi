"""Run the pass-149 control in the background with a file handle, then poll."""
import os
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
LOG = os.path.join(HERE, 'ctl_149.log')
PIDF = os.path.join(HERE, 'ctl_149.pid')
SCRIPT = [a for a in sys.argv[1:] if not a.startswith('--')]
SCRIPT = SCRIPT[0] if SCRIPT else 'control_espcall_149.py'

if '--start' in sys.argv:
    for p in (LOG, PIDF):
        if os.path.exists(p):
            os.remove(p)
    fh = open(LOG, 'w', encoding='utf-8', errors='replace')
    proc = subprocess.Popen([sys.executable, os.path.join(HERE, SCRIPT)], stdout=fh,
                            stderr=subprocess.STDOUT, cwd=os.path.dirname(HERE),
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
