"""PASS 172 release, run as ONE process so the registry write cannot be half-lost.

The first release attempt fired install_127 once per entry from a PowerShell foreach and the shell died partway:
eight pairs of unit files landed under src/native but only 1004e8d0 reached the json.dump at the end of
install_127's loop, because that dump runs after the file writes and a killed process leaves the registry
untouched. install_127 also refuses an entry it already sees on disk ('already installed'), so the pairs were
deleted and this driver re-runs them in one invocation with no pipeline in front of them.
"""
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ENTRIES = ['1006cc40', '1006cc50', '100964d0', '101185c0', '10118f30', '1013f0d0', '1025cb00', '10285870', '102cd450', '102d6280', '102d715f', '102d7d49', '102d8a7c', '102d8f9b', '102d902c']
LOG = os.path.join(HERE, 'rel172.log')

if '--start' in sys.argv:
    if os.path.exists(LOG):
        os.remove(LOG)
    fh = open(LOG, 'w', encoding='utf-8', errors='replace')
    cmd = [sys.executable, os.path.join(HERE, 'install_127.py')] + ENTRIES + ['--write']
    proc = subprocess.Popen(cmd, stdout=fh, stderr=subprocess.STDOUT, cwd=ROOT,
                            env=dict(os.environ, TAG='172', PYTHONIOENCODING='utf-8'),
                            creationflags=0x08000000)
    open(os.path.join(HERE, 'rel172.pid'), 'w').write(str(proc.pid))
    print('started', proc.pid)
else:
    pid = int(open(os.path.join(HERE, 'rel172.pid')).read().strip())
    alive = str(pid) in subprocess.run(['tasklist', '/FI', 'PID eq %d' % pid],
                                       capture_output=True, text=True).stdout
    print('pid %d alive=%s' % (pid, alive))
    if os.path.exists(LOG):
        print(open(LOG, encoding='utf-8', errors='replace').read()[-4000:])
    if not alive:
        print('FINISHED')


