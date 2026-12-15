"""Pass 188 release driver: re-render every TAIL-CALL entry with the esp rule.

One process (install/reship writes files before the registry, and re-rendering is idempotent), hidden, with a
pid + log so a poll can watch it. 678 entries: 306 judged fail and 372 never judged, and ZERO gold today, so
this batch cannot turn a gold unit non-gold (build/tail_esp188.py measured that; the regression gate).

Each row passes the release gate before its files move: classify clean and compile ok at x64 AND x86. A row that
fails the gate keeps the file it has and is listed in notes/PASS188_RESHIPPED.csv as kept-old.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
data = json.load(open(os.path.join(HERE, 'tail188.json'), encoding='utf-8'))
ENTRIES = sorted(set(data['tail_fail'] + data['tail_unjudged']))
LOG = os.path.join(HERE, 'rel188.log')
PID = os.path.join(HERE, 'rel188.pid')

if '--start' in sys.argv:
    log = open(LOG, 'w', encoding='utf-8')
    p = subprocess.Popen([sys.executable, os.path.join(HERE, 'reship_184.py')] + ENTRIES + ['--write'],
                         cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                         env=dict(os.environ, TAG='188', PNX_TAILESP188='1'),
                         creationflags=0x08000000)
    open(PID, 'w').write(str(p.pid))
    print('started %d entries, pid %d -> rel188.log' % (len(ENTRIES), p.pid))
    sys.exit(0)

if '--poll' in sys.argv:
    pid = int(open(PID).read().strip())
    alive = False
    try:
        subprocess.run(['tasklist', '/FI', 'PID eq %d' % pid], capture_output=True, text=True, check=False)
        out = subprocess.run(['tasklist', '/FI', 'PID eq %d' % pid], capture_output=True, text=True,
                             check=False).stdout
        alive = str(pid) in out
    except Exception:                                             # noqa: BLE001
        pass
    tail = []
    if os.path.isfile(LOG):
        tail = open(LOG, encoding='utf-8', errors='replace').read().splitlines()[-25:]
    print('pid %d alive=%s  log lines=%d' % (pid, alive, len(tail)))
    print('\n'.join(tail))
    sys.exit(0)
