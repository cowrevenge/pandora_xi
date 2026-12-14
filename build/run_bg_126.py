"""PASS 126: launch a long instrument with stdout attached to a file handle (the pattern that works here).

Start-Process -RedirectStandardOutput silently produced 0-byte logs on this box twice; subprocess.Popen with an
opened file handle (what build/start_prove_125.py does) captures reliably. Same wrapper, any script.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
script = sys.argv[1]
tag = sys.argv[2] if len(sys.argv) > 2 else 'a'
args = sys.argv[3:]
log = os.path.join(ROOT, 'build', '%s_%s.log' % (os.path.basename(script).replace('.py', ''), tag))
pidf = log.replace('.log', '.pid')
env = dict(os.environ, PYTHONIOENCODING='utf-8', PYTHONUNBUFFERED='1')
fh = open(log, 'w', encoding='utf-8')
p = subprocess.Popen([sys.executable, '-u', os.path.join(ROOT, 'build', script)] + args,
                     cwd=ROOT, env=env, stdout=fh, stderr=subprocess.STDOUT)
open(pidf, 'w').write(str(p.pid))
print('started pid %s -> %s' % (p.pid, os.path.relpath(log, ROOT)))
