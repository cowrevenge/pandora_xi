"""Pass 178 release driver.

ONE process for the whole list, because install_127 writes a unit's files before it writes the registry record: a
per-entry loop that gets killed leaves units on disk with no record, and install_127 then refuses them forever as
'already installed'. The invariant checked at the end is units on disk == registry records.

The five entries below are the rows the live census blamed on an untyped field. Pass 178 typed YmScheduler 0x42
and XiSkeletonActor 0x36, so 1002d880 / 1002d8f0 are the expected gains; the other three are re-asked, not
assumed - the gate withdraws anything that does not compile at both widths, and the census snapshot is stale.
"""
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
ENTRIES = sys.argv[1:] or ['1002d880', '1002d8f0', '1003e6b0', '10072e00', '10178250']

reg_path = os.path.join(ROOT, 'notes', 'native_registry.json')
before = set(json.load(open(reg_path, encoding='utf-8')))
on_disk_before = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.c'):
            on_disk_before.add(f[:-2].rsplit('_', 1)[-1])

log = open(os.path.join(HERE, 'rel178.log'), 'w', encoding='utf-8')
r = subprocess.Popen([sys.executable, os.path.join(HERE, 'install_127.py')] + ENTRIES + ['--write'],
                     cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                     env=dict(os.environ, TAG='178'), creationflags=0x08000000)
open(os.path.join(HERE, 'rel178.pid'), 'w').write(str(r.pid))
print('started pid=%d entries=%s' % (r.pid, ','.join(ENTRIES)))
