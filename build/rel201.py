"""PASS 201 release + re-judge driver.

Releases the rows the control proved the seam moves (193), plus the installed gold rows the control says
also change text (they must come back gold or nothing is kept), then re-judges every one of them on the
counted 32-bit judge through the standing drain's pool mechanism.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
LOG = os.path.join(HERE, 'rel201.log')
PIDF = os.path.join(HERE, 'rel201.pid')

c = json.load(open(os.path.join(HERE, 'control_callseam201.json'), encoding='utf-8'))
ENTRIES = sorted(set(c['moved']) | set(c['no-drift']['moved']) | set(c['can-fail']['moved']))
json.dump(ENTRIES, open(os.path.join(HERE, 'pool201.json'), 'w'), indent=0)
print('releasing %d rows (family moved %d, gold-drift %d, outside-family %d)'
      % (len(ENTRIES), len(c['moved']), len(c['no-drift']['moved']), len(c['can-fail']['moved'])))
if '--dry' in sys.argv:
    print(ENTRIES[:15])
    raise SystemExit(0)
for p in (LOG, PIDF):
    if os.path.exists(p):
        os.remove(p)
log = open(LOG, 'w', encoding='utf-8', errors='replace')
proc = subprocess.Popen([sys.executable, os.path.join(HERE, 'reship_184.py')] + ENTRIES + ['--write'],
                        cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                        env=dict(os.environ, TAG='201', PNX_CALLSEAM201='1',
                                 PYTHONIOENCODING='utf-8'),
                        creationflags=0x08000000)
open(PIDF, 'w').write(str(proc.pid))
print('started', proc.pid)
