"""PASS 147: is any part of the guest-plumbing class rule-shaped, or is the whole thing the contract?

The board's biggest class is 'guest plumbing left after rewrite' (61). Pass 138 priced the rt_call_indirect half
to zero (all 16 targets are computed at run time, so a pnx_call_indirect helper would hide the guest call from
the classifier AND the judge). But the label covers several different leaks, and only SOME of them are the
contract. Group the rows by the tell the classifier actually named, and for each family report:
  - the tell(s) present,
  - whether the row calls a callee that is ALREADY installed (then the call can become a real C call, which is
    a rule, not a contract),
  - how many rows that is.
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
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
sel = [r for r in rows if 'guest plumbing left after rewrite' in (r.get('live_why') or '')]
print('rows in the guest-plumbing class: %d' % len(sel))

fam = collections.Counter()
by_tell = collections.defaultdict(list)
for r in sel:
    w = r['live_why']
    tail = w.split(':', 1)[1] if ':' in w else w
    tells = tuple(sorted(set(re.findall(r'runtime helper \(the guest model leaking in\)|bare Guest pointer g|'
                                         r'rd/wr field access|vendor helper call \(not modelled\)|'
                                         r'guest frame cow_frame|COW_IMG|CowU32|guest typedef|sp0 slot',
                                         tail))))
    key = ' + '.join(t.split(' (')[0] for t in tells) or 'other'
    fam[key] += 1
    by_tell[key].append(r['entry'])

print('\nfamilies:')
for k, v in fam.most_common(10):
    print('   %3d  %s' % (v, k))
    print('        e.g. %s' % (by_tell[k][:4],))

# for the biggest family, ask whether the row calls an installed callee (a real call is possible)
big = fam.most_common(1)[0][0]
print('\nfor the biggest family (%s), does the row call a callee that is already native?' % big)
installed_calls = 0
not_installed = collections.Counter()
for e in by_tell[big]:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    tgts = set(re.findall(r'COW_IMG\(0x([0-9a-f]{8})u?\)', body)) | set(
        re.findall(r'COW_ADDR_LIFT_([0-9a-f]{8})', body, re.I))
    hit = [t for t in tgts if t.lower() in REG]
    if hit:
        installed_calls += 1
    for t in tgts:
        if t.lower() not in REG:
            not_installed[t.lower()] += 1
print('   rows whose targets include at least one INSTALLED callee: %d of %d'
      % (installed_calls, len(by_tell[big])))
print('   most-waited-on missing targets: %s' % not_installed.most_common(6))
json.dump({'families': dict(fam), 'biggest': big, 'rows_by_family': {k: v for k, v in by_tell.items()}},
          open(os.path.join(ROOT, 'build', 'plumb_147.json'), 'w'), indent=1)
print('\nwrote build/plumb_147.json')
