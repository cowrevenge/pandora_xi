"""Pass 231: poll a run160 job by name.

build/run160.py --poll with no argv defaults SCRIPT to control_ld64_160.py and cheerfully reports the pid and log
of an OLD pass (the same no-argv bug that made drain230 print its docstring), so ask for the job by name and read
its own .pid/.log.
"""
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
name = (sys.argv[1] if len(sys.argv) > 1 else 'csraw231').replace('.py', '')
pidf = os.path.join(HERE, 'run160_%s.pid' % name)
log = os.path.join(HERE, 'run160_%s.log' % name)
if not os.path.isfile(pidf):
    raise SystemExit('no pid file for %s (%s)' % (name, pidf))
pid = int(open(pidf).read().strip())
out = subprocess.run(['tasklist', '/FI', 'PID eq %d' % pid], capture_output=True, text=True).stdout
alive = str(pid) in out
print('job %s pid %d alive=%s' % (name, pid, alive))
if os.path.isfile(log):
    print(open(log, encoding='utf-8', errors='replace').read()[-6000:])
else:
    print('(no log yet)')
if not alive:
    print('FINISHED')
