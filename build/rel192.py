"""Pass 192 release driver: re-render the 202 rows the seam-guard relaxation now seams.

Same single-process shape as rel190.py (Popen + pid + log + hidden), because install/reship write unit
files before the registry and refuse an 'already installed' row - and because a batch that dies halfway
must leave a log I can read. The gate is the release gate: classify clean AND compile ok at x64 AND x86
AND include-ok; anything that fails is WITHDRAWN and listed, never shipped.
"""
import json
import os
import subprocess
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
rows = json.load(open('build/gain190.json', encoding='utf-8'))['gained']
ENTRIES = sorted(set(rows))
print('to re-render: %d' % len(ENTRIES), flush=True)
log = open(os.path.join(ROOT, 'build', 'rel192.log'), 'w', encoding='utf-8')
p = subprocess.Popen(
    [sys.executable, 'build/reship_184.py'] + ENTRIES + ['--write'],
    env=dict(os.environ, TAG='192', PNX_TAILSEAM189='1'),
    stdout=log, stderr=subprocess.STDOUT, creationflags=0x08000000)
open(os.path.join(ROOT, 'build', 'run160_rel192.pid'), 'w').write(str(p.pid))
print('started', p.pid, flush=True)
