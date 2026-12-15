"""Pass 189 release driver: re-render every SEAMED tail-call entry (448 rows) with the seam rule.

Hidden single process (the release path writes unit files before the registry and refuses 'already installed'),
pid + log so a poll can watch it, and every row passes the gate before its files move: classify clean and
compile ok at x64 AND x86. A row that fails the gate keeps the file it has and is listed, never half-written.

The regression condition the brief sets for a generator change was checked first: of these 448 rows, ZERO are
gold on either store, so the seam can only add.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ENTRIES = json.load(open(os.path.join(HERE, 'control_tailseam189.json'), encoding='utf-8'))['seamed']
LOG = os.path.join(HERE, 'rel189.log')
PID = os.path.join(HERE, 'rel189.pid')

if '--start' in sys.argv:
    log = open(LOG, 'w', encoding='utf-8')
    p = subprocess.Popen([sys.executable, os.path.join(HERE, 'reship_184.py')] + ENTRIES + ['--write'],
                         cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                         env=dict(os.environ, TAG='189', PNX_TAILSEAM189='1'),
                         creationflags=0x08000000)
    open(PID, 'w').write(str(p.pid))
    print('started %d entries, pid %d -> rel189.log' % (len(ENTRIES), p.pid))
    sys.exit(0)

if '--poll' in sys.argv:
    pid = int(open(PID).read().strip())
    out = subprocess.run(['tasklist', '/FI', 'PID eq %d' % pid], capture_output=True, text=True,
                         check=False).stdout
    tail = open(LOG, encoding='utf-8', errors='replace').read().splitlines()[-25:] if os.path.isfile(LOG) else []
    print('pid %d alive=%s log lines=%d' % (pid, str(pid) in out, len(tail)))
    print('\n'.join(tail))
    sys.exit(0)
