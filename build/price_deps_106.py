"""Re-price the DEPENDENCY lane against the fresh live panel, then list what to ask for.

135 live rows say `callee 0xX not native yet` across the call helpers. That class is not a missing rule - it is
a generator that was never asked for those callees (the census only records rows it was shown). Nine rules have
shipped since this lane was last priced (passes 97-105), so the previous answer of "0 of 59 released" is stale
by construction and has to be re-measured, not remembered.

For every live row whose refusal names a callee address, this collects the callee, and splits them:
  - askable   the callee has a vendor lift and no installed unit, so the generator can be asked for it now
  - no lift   the callee has no vendor unit at all (vendor is read only: nothing to ask, it is listed)
  - installed the callee is already native, so the row is stale in the census and can be re-asked directly
It writes build/callees_106.json (the askable callees) and build/reask_106.json (rows whose every gating callee
is installed), and prints how many live rows each group would unblock.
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
import nativeize as NZ                                          # noqa: E402

rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
gate = collections.defaultdict(list)      # callee -> rows gated on it
for r in rows:
    w = (r.get('live_why') or '')
    if 'not native yet' not in w:
        continue
    e = (r.get('entry') or '').lower().replace('0x', '')
    for m in re.finditer(r'0x([0-9a-fA-F]{8})', w):
        gate[m.group(1).lower()].append(e)

print('%d live rows gate on a callee; %d distinct callees' % (sum(len(v) for v in gate.values()),
                                                              len(gate)))


REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def installed(c):
    """The registry is the authority on what is native: it is written when a unit ships."""
    return isinstance(REG, dict) and c in REG


askable, nolift, already = [], [], []
for c, gated in sorted(gate.items(), key=lambda kv: -len(kv[1])):
    has_lift = os.path.exists(os.path.join(NZ.LIFTED, 'cow_%s.c' % c))
    if installed(c):
        already.append((c, len(gated)))
    elif has_lift:
        askable.append((c, len(gated)))
    else:
        nolift.append((c, len(gated)))

print('  askable (vendor lift exists, never installed): %d callees, gating %d rows'
      % (len(askable), sum(n for _, n in askable)))
print('  no vendor lift at all (listed, not guessed):   %d callees, gating %d rows'
      % (len(nolift), sum(n for _, n in nolift)))
print('  already installed (stale census line):         %d callees, gating %d rows'
      % (len(already), sum(n for _, n in already)))
print()
print('== the 12 callees that gate the most rows ==')
for c, n in (askable + nolift + already)[:12]:
    tag = 'askable' if (c, n) in askable else ('no-lift' if (c, n) in nolift else 'installed')
    print('   0x%s  %3d rows  %s' % (c, n, tag))

json.dump([c for c, _ in askable], open(os.path.join(ROOT, 'build', 'callees_106.json'), 'w',
                                        encoding='utf-8'), indent=1)
# rows whose EVERY gating callee is installed can be re-asked directly
reask = sorted({e for c, _ in already for e in gate[c]
                if all(installed(c2) for c2 in re.findall(
                    r'0x([0-9a-fA-F]{8})',
                    next((r.get('live_why') or '' for r in rows
                          if (r.get('entry') or '').lower().replace('0x', '') == e), '')))})
json.dump(reask, open(os.path.join(ROOT, 'build', 'reask_106.json'), 'w', encoding='utf-8'), indent=1)
print()
print('wrote build/callees_106.json (%d callees to ask) and build/reask_106.json (%d rows to re-ask)'
      % (len(askable), len(reask)))
