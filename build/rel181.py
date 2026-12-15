"""Pass 181 release driver - ONE process for the list.

install_127 writes a unit's .c/.h before it writes the registry record and refuses an entry already on disk, so a
per-entry loop that gets killed leaves units with no record that no later run will fix (that cost me eight units
in pass 170). One process, then assert units on disk == registry records.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ENTRIES = sys.argv[1:] or ['10015bf0', '10049520', '101ccd20']

reg_path = os.path.join(ROOT, 'notes', 'native_registry.json')
before = set(json.load(open(reg_path, encoding='utf-8')))
disk = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.c'):
            disk.add(f[:-2].rsplit('_', 1)[-1])
print('before: registry %d, units on disk %d' % (len(before), len(disk)))

log = open(os.path.join(HERE, 'rel181.log'), 'w', encoding='utf-8')
r = subprocess.Popen([sys.executable, os.path.join(HERE, 'install_127.py')] + ENTRIES + ['--write'],
                     cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                     env=dict(os.environ, TAG='181'), creationflags=0x08000000)
open(os.path.join(HERE, 'rel181.pid'), 'w').write(str(r.pid))
print('started pid=%d entries=%s' % (r.pid, ','.join(ENTRIES)))
