"""PASS 136: the callee lane is not dry, it is unrun - ask the station for the 35 callees it never tried.

build/calleelane_135.py measured the lane honestly: 146 live rows are gated by `callee 0xX not native yet`, 55
distinct callees, 0 installed, 35 of which HAVE a vendor lift (20 have none, and those need an external-call
wrapper - a subsystem, not a pass). "0 installed" is not "0 releasable": nobody has asked the station to render
them since passes 132-135 added typing and relaxed two refusals, and the release of 368 units in pass 65 came
from exactly this - installing callees that already transpile clean.

This writes the candidate list (deduped, lifted, not already installed) for build/install_127.py to run its own
gate over, and reports the gating fan-out per callee so the release can be scored by how many CALLERS it can
unblock, not just by how many callees ship.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
GATE = re.compile(r'(?:callee|bridge target) (0x[0-9a-f]{8}) not native yet')
fan = collections.defaultdict(set)
for r in rows:
    for t in GATE.findall(r.get('live_why') or ''):
        fan[t.lower().replace('0x', '')].add(r['entry'])

installed = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.add(m.group(1))

cand = []
for t, callers in sorted(fan.items(), key=lambda kv: -len(kv[1])):
    if t in installed:
        continue
    lifted = os.path.exists(os.path.join(NZ.LIFTED, 'cow_%s.c' % t))
    cand.append({'entry': t, 'callers': sorted(callers), 'lifted': lifted})

lifted = [c for c in cand if c['lifted']]
print('gating callees: %d total, %d installed already, %d with a vendor lift to ask for'
      % (len(cand), len([c for c in cand if c['entry'] in installed]), len(lifted)))
print('callers unblocked if EVERY lifted callee ships: %d rows' % len({e for c in lifted for e in c['callers']}))
print('\ntop gating callees by caller count:')
for c in lifted[:14]:
    print('   %-10s callers=%-3d %s' % (c['entry'], len(c['callers']),
                                        ','.join(c['callers'][:5])))
no_lift = [c for c in cand if not c['lifted']]
print('\nno vendor lift (needs an external-call wrapper, not a rule): %d' % len(no_lift))
print('   ', ', '.join('%s(%d)' % (c['entry'], len(c['callers'])) for c in no_lift[:12]))
json.dump({'lifted': lifted, 'no_lift': no_lift},
          open(os.path.join(ROOT, 'build', 'callees_136.json'), 'w'), indent=1)
print('\nwrote build/callees_136.json')
