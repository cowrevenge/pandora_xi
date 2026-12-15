"""Pass 183 release driver - ONE process for the list (see build/rel181.py for why).

101d6850 is the row the rule was written for. 1015a670 and 101a1580 are the only other not-installed rows that
render classify-clean at all; they are free ships if the gate takes them, and the bookkeeping below records which
is which so the pass never credits a row to the rule that the rule did not change.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ENTRIES = sys.argv[1:] or ['101d6850', '1015a670', '101a1580']

reg_path = os.path.join(ROOT, 'notes', 'native_registry.json')
print('before: registry %d' % len(json.load(open(reg_path, encoding='utf-8'))))
log = open(os.path.join(HERE, 'rel183.log'), 'w', encoding='utf-8')
r = subprocess.Popen([sys.executable, os.path.join(HERE, 'install_127.py')] + ENTRIES + ['--write'],
                     cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                     env=dict(os.environ, TAG='183'), creationflags=0x08000000)
open(os.path.join(HERE, 'rel183.pid'), 'w').write(str(r.pid))
print('started pid=%d entries=%s' % (r.pid, ','.join(ENTRIES)))
