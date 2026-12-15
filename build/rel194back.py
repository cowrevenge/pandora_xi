"""Put the 393 rows back on the COMMITTED rule set after the register rule was taken out.

The release for the measurement already rewrote them with the rule on; the station is now reverted (so
`PNX_TAILREG194` no longer exists in it), and reshipping through the gate re-renders each row from the vendor
lift exactly as the shipped passes 188/189/190/192 would. This is the same driver as rel194.py with a different
TAG, and it is the step that makes `git status src/native` clean again - the tree must not keep unproven text
while the decision is recorded.
"""
import json
import os
import subprocess
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
ENTRIES = sorted(set(json.load(open('build/control_tailreg194.json', encoding='utf-8'))['moved']))
print('to re-render back: %d' % len(ENTRIES), flush=True)
log = open(os.path.join(ROOT, 'build', 'rel194back.log'), 'w', encoding='utf-8')
p = subprocess.Popen(
    [sys.executable, 'build/reship_184.py'] + ENTRIES + ['--write'],
    env=dict(os.environ, TAG='194back', PNX_TAILSEAM189='1'),
    stdout=log, stderr=subprocess.STDOUT, creationflags=0x08000000)
open(os.path.join(ROOT, 'build', 'run160_rel194back.pid'), 'w').write(str(p.pid))
print('started', p.pid, flush=True)
