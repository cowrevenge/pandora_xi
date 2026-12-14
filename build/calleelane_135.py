"""PASS 135: the `callee not native yet` lane, re-measured after this session's installs.

119 live rows are gated by a callee that is not native yet (cow_tailcall 43, cow_cdecl 32, cow_thiscall 15,
cow_call_regs 15, cow_stdcall 14). That sentence is not a missing rule and it never was: it means the CALLEE has
not been installed, so the caller cannot make a real call. Pass 51 and pass 65 both released hundreds of units by
installing callees and re-asking their callers, and the notes say the lane went dry - but that was measured
before passes 132-134 put 43 more units in the tree, and a census is a snapshot.

So this asks, from the fresh census:
  - which distinct callees gate those rows,
  - for each, whether it is installed now (notes/native_registry.json) and whether its files exist,
  - and then re-asks every gated row through the station, counting rows that ship with nothing but the cascade.

It does not install anything: it reports, so the release step is a separate decision with its own gate.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))

GATE = re.compile(r'(?:callee|bridge target) (0x[0-9a-f]{8}) not native yet(?: \((\w+)\))?')
gated, callees = [], collections.Counter()
for r in rows:
    w = r.get('live_why') or ''
    hits = GATE.findall(w)
    if not hits:
        continue
    gated.append((r['entry'], [h[0] for h in hits], sorted({h[1] for h in hits if h[1]})))
    for t, _fam in hits:
        callees[t] += 1

print('rows gated by a callee: %d   distinct callees: %d' % (len(gated), len(callees)))


def installed(e):
    hexed = e.lower().replace('0x', '')
    if hexed not in REG:
        return False
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('.c') and f.endswith('_%s.c' % hexed):
                return True
    return False


now, later, never = [], [], []
for t, n in callees.most_common():
    hexed = t.lower().replace('0x', '')
    if installed(t):
        now.append((t, n))
    elif os.path.exists(os.path.join(NZ.LIFTED, 'cow_%s.c' % hexed)):
        later.append((t, n))
    else:
        never.append((t, n))
print('callees INSTALLED now (their callers can be re-asked): %d %s' % (
    len(now), [t for t, _n in now[:12]]))
print('callees with a vendor lift but not native: %d' % len(later))
print('callees with NO vendor lift at all      : %d %s' % (
    len(never), [t for t, _n in never[:10]]))

releaseable = [e for e, ts, _f in gated if all(installed(t) for t in ts)]
print('\nrows whose EVERY gating callee is installed now: %d' % len(releaseable))

ships = []
for e in releaseable:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        continue
    if r and r[0] and not BD.classify(r[0]):
        ships.append(e)
print('of those, the station renders clean RIGHT NOW: %d %s' % (len(ships), ships[:20]))
json.dump({'releaseable': releaseable, 'ships': ships},
          open(os.path.join(ROOT, 'build', 'callee_lane_135.json'), 'w'), indent=1)
print('wrote build/callee_lane_135.json')
