"""Pass 194 release driver: re-render the 393 tail rows the register rule moves.

Single hidden process over build/reship_184.py --write, like rel192.py: the gate (classify clean AND compile
ok at x64 AND x86 AND include-ok) runs BEFORE anything is touched, a row that fails is WITHDRAWN and listed,
and the run leaves a log I can read after the fact. PNX_TAILREG194 is passed explicitly so the release and
the control asked the same switch.
"""
import json
import os
import subprocess
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
plan = json.load(open('build/control_tailreg194.json', encoding='utf-8'))
ENTRIES = sorted(set(plan['moved']))
print('to re-render: %d' % len(ENTRIES), flush=True)
log = open(os.path.join(ROOT, 'build', 'rel194.log'), 'w', encoding='utf-8')
p = subprocess.Popen(
    [sys.executable, 'build/reship_184.py'] + ENTRIES + ['--write'],
    env=dict(os.environ, TAG='194', PNX_TAILSEAM189='1', PNX_TAILREG194='1'),
    stdout=log, stderr=subprocess.STDOUT, creationflags=0x08000000)
open(os.path.join(ROOT, 'build', 'run160_rel194.pid'), 'w').write(str(p.pid))
print('started', p.pid, flush=True)
