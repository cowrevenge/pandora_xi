"""Pass 251: run the protected fixed point over the copy-back population with PNX_COPYBACK250 ON.

Same driver shape as build/runfx245.py (hidden Popen + pid + log, nothing that can pop a window on the
desktop). The switch is set in the CHILD's environment explicitly rather than relying on inheritance, so a
later edit that passes env= cannot quietly release the rule OFF and report success.

The population is build/ent250.txt (1,392 rows: the 1,264 failed rows and 128 gold rows that carry the shape,
plus the four stale-render rows), which is also the acceptance set - the 128 gold rows are snapshotted in
build/gold250_now.json and must come back gold. build/fx242.py holds frozen rows, machine rows and the pass-242
plan files, deletes stale renamed pairs, and iterates the caller closure until no prototype moves.

PRE-FLIGHT, because a release that silently renders with the rule OFF looks exactly like one that worked:
the child is handed PNX_COPYBACK250=1 and PNX_COPYBACK250_DEBUG=1, and the log must therefore contain
`[copyback250]` lines. If the release finishes with zero of those lines, the switch did not reach the station.
"""
import json
import os
import subprocess
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
ENTRIES = os.environ.get('ENTRIES', 'build/ent250.txt')
ROUNDS = os.environ.get('ROUNDS', '6')
TAG = os.environ.get('TAG', '251')
log = os.path.join(R, 'build', 'fx%s.log' % TAG)
fh = open(log, 'wb')
env = dict(os.environ)
env['PNX_COPYBACK250'] = '1'
env['PNX_COPYBACK250_DEBUG'] = '1'
env['TAG'] = TAG
n = len([ln for ln in open(os.path.join(R, ENTRIES), encoding='utf-8').read().splitlines() if ln.strip()])
print('releasing %d rows from %s with PNX_COPYBACK250=%s TAG=%s' % (n, ENTRIES, env['PNX_COPYBACK250'], TAG),
      flush=True)
p = subprocess.Popen([sys.executable, os.path.join(R, 'build', 'fx242.py'),
                      '--entries-file', ENTRIES, '--rounds', ROUNDS],
                     cwd=R, stdout=fh, stderr=subprocess.STDOUT, creationflags=0x08000000, env=env)
json.dump({'pid': p.pid, 'started': time.strftime('%Y-%m-%dT%H:%M:%S%z'), 'rows': n,
           'switch': env['PNX_COPYBACK250'], 'entries': ENTRIES},
          open(os.path.join(R, 'build', 'fx%s.pid' % TAG), 'w'))
print('fx%s pid %s log %s' % (TAG, p.pid, log), flush=True)
