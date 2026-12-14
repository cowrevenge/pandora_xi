"""PASS 139: run tools/status.py (full x64 build, 10-13 min) without holding the shell open.

The house pattern: subprocess.Popen with an ALREADY-OPENED file handle. Start-Process -RedirectStandardOutput
has silently produced 0-byte logs twice here; Popen with a real handle does not.
"""
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LOG = os.path.join(ROOT, 'build', 'status_139.log')
PIDF = os.path.join(ROOT, 'build', 'status_139.pid')

if '--poll' in sys.argv:
    pid = int(open(PIDF).read().strip()) if os.path.exists(PIDF) else None
    import ctypes
    alive = False
    if pid:
        PROCESS_QUERY_LIMITED_INFORMATION = 0x1000
        k32 = ctypes.windll.kernel32
        h = k32.OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, False, pid)
        alive = bool(h)
        if h:
            k32.CloseHandle(h)
    tail = []
    if os.path.exists(LOG):
        tail = open(LOG, encoding='utf-8', errors='replace').read().splitlines()[-12:]
    print('alive=%s pid=%s loglines=%d' % (alive, pid, len(open(LOG, encoding='utf-8',
                                                                      errors='replace').read().splitlines())
                                           if os.path.exists(LOG) else 0))
    for line in tail:
        print('   ' + line)
    sys.exit(0 if not alive else 3)

fh = open(LOG, 'w', encoding='utf-8')
p = subprocess.Popen([sys.executable, os.path.join(ROOT, 'tools', 'status.py')],
                     cwd=ROOT, stdout=fh, stderr=subprocess.STDOUT)
open(PIDF, 'w').write(str(p.pid))
print('started tools/status.py pid=%d log=%s' % (p.pid, LOG))
