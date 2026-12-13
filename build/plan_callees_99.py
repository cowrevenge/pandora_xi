"""The dependency lane, re-measured after passes 91-98b.

`callee 0xX not native yet (...)` is not a missing rule - it is the generator refusing to call a function
that is still a vendor lift. The fix is to ask the generator for the CALLEE itself. Earlier in this grind
that lane was reported dry (71 queued callees released 0), but that measurement predates the pass-91 arity
work, pass 93's frame reads, pass 94's trim, pass 95's void tail, pass 96's push list and pass 98's
CRT/sp0 rules - all of which changed what the transpiler can do.

This reads the LIVE panel (not the stale census), pulls every callee address out of the refusal sentences,
keeps the ones that (a) are not installed and (b) have a vendor lift the generator can be shown, and groups
them by how many dependent rows they gate, so the harvest asks the callees that unlock the most first.

Read only. Writes build/callees_99.json (the harvest list) and build/callees_99_plan.json.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
gate = [r for r in rows if 'not native yet' in (r.get('live_why') or '')]
print('%d live rows gated on a callee that is not native yet' % len(gate))


def installed():
    out = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                out.add(m.group(1).lower())
    return out


inst = installed()
print('%d entries installed' % len(inst))
PAT = re.compile(r'callee 0x([0-9a-fA-F]{8})|bridge target 0x([0-9a-fA-F]{8})')
gated_by = collections.defaultdict(list)
for r in gate:
    for a, b in PAT.findall(r['live_why']):
        tgt = (a or b).lower()
        gated_by[tgt].append(r['entry'])

avail, missing = [], []
for tgt, dependents in sorted(gated_by.items(), key=lambda kv: -len(kv[1])):
    if tgt in inst:
        continue
    has_lift = os.path.exists(os.path.join(NZ.LIFTED, 'cow_%s.c' % tgt))
    (avail if has_lift else missing).append((tgt, len(dependents)))

print()
print('%d distinct callees gate these rows; %d are NOT installed but HAVE a vendor lift (askable now); '
      '%d have no vendor lift at all (unfixable while vendor is read only)'
      % (len(gated_by), len(avail), len(missing)))
print()
print('askable callees by how many rows they gate:')
for tgt, n in avail[:25]:
    print('  0x%s  gates %d row(s)' % (tgt, n))
print()
print('top unlifted (a decision for the user, not a rule for me):')
for tgt, n in missing[:12]:
    print('  0x%s  gates %d row(s)' % (tgt, n))

plan = {'askable': [{'entry': t, 'gates': n} for t, n in avail],
        'unlifted': [{'entry': t, 'gates': n} for t, n in missing]}
json.dump(plan, open(os.path.join(ROOT, 'build', 'callees_99_plan.json'), 'w', encoding='utf-8'), indent=1)
json.dump([t for t, _n in avail], open(os.path.join(ROOT, 'build', 'callees_99.json'), 'w',
                                       encoding='utf-8'), indent=1)
print('wrote build/callees_99.json (%d entries) and build/callees_99_plan.json' % len(avail))
