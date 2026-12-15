"""Pass 184 release driver - ONE process for the list (see build/rel181.py for why).

The list is the rows build/price_thunk184.py measured as GAINED clean by the thunk rule, so the release set is the
measured population and not a guess.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
price = json.load(open(os.path.join(HERE, 'thunk184_price.json'), encoding='utf-8'))
ENTRIES = sys.argv[1:] or price['gain']

reg_path = os.path.join(ROOT, 'notes', 'native_registry.json')
print('before: registry %d; releasing %d entries' % (len(json.load(open(reg_path, encoding='utf-8'))),
                                                     len(ENTRIES)))
log = open(os.path.join(HERE, 'rel184.log'), 'w', encoding='utf-8')
r = subprocess.Popen([sys.executable, os.path.join(HERE, 'install_127.py')] + ENTRIES + ['--write'],
                     cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                     env=dict(os.environ, TAG='184'), creationflags=0x08000000)
open(os.path.join(HERE, 'rel184.pid'), 'w').write(str(r.pid))
print('started pid=%d entries=%d' % (r.pid, len(ENTRIES)))
