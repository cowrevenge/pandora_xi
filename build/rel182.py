"""Pass 182 release driver - ONE process for the list (see build/rel181.py for why)."""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ENTRIES = sys.argv[1:] or ['10019530', '10071dc0', '10095610', '100eb040', '1015af60',
                           '10204660', '10274020', '102bc760', '102e2293']

reg_path = os.path.join(ROOT, 'notes', 'native_registry.json')
print('before: registry %d' % len(json.load(open(reg_path, encoding='utf-8'))))
log = open(os.path.join(HERE, 'rel182.log'), 'w', encoding='utf-8')
r = subprocess.Popen([sys.executable, os.path.join(HERE, 'install_127.py')] + ENTRIES + ['--write'],
                     cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                     env=dict(os.environ, TAG='182'), creationflags=0x08000000)
open(os.path.join(HERE, 'rel182.pid'), 'w').write(str(r.pid))
print('started pid=%d entries=%s' % (r.pid, ','.join(ENTRIES)))
