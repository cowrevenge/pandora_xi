"""Pass 91 pricing: the 110-row under-supply refusal `callee 0xX declares 4 input(s), the call site
supplies 2 (cow_thiscall)` - the single biggest live class (build/live_refusals_91.csv).

The gate (tools/nativeize.py:4191-4226) compares the callee's REGISTRY input counter with the number of
values the call site carries. When the site carries FEWER, oversupply_split returns None by design
("the under-supply direction needs values from somewhere and is not this rule's to invent") and the row
is refused there - BEFORE conv_args ever gets the chance to fill the deficit positions from the callee's
own header parameter list (nativeize.py:3900-3921), which is the machinery that already names in_/out_/
machine_ positions and refuses on its own when it cannot.

So the question this prices, and it decides whether a rule exists:
  for those rows, does the callee's own declared parameter list account for the gap - i.e. are the
  positions the site does NOT carry exactly the register-effect positions (in_*, machine_*, out_*,
  pnx_entry) that fill_reg_tail is built to name, with the PLAIN parameters equal to what the site
  supplies? If yes, the row is not missing values; the arity gate is comparing a counter that includes
  register inputs against a list that excludes them. If no, the site really owes an argument and the
  refusal is correct.

Read-only: the live panel + registry + the shipping callee_params.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                       # noqa: E402

PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
CLAUSE = re.compile(r'callee 0x([0-9a-f]{4,8}) declares (\d+) input\(s\), the call site supplies (\d+)')
REGISH = ('in_', 'machine_', 'out_')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'the call site supplies' in (r.get('live_why') or '')]
    print('live rows naming this arity refusal: %d' % len(rows))
    shape = collections.Counter()
    by_callee = collections.Counter()
    releasable = []
    for r in rows:
        m = CLAUSE.search(r['live_why'])
        if not m:
            shape['clause does not match the priced pattern'] += 1
            continue
        cal, declared, supplied = m.group(1), int(m.group(2)), int(m.group(3))
        ent = reg.get(cal) or reg.get(cal.lstrip('0') or '0')
        if not ent:
            shape['callee not in the registry'] += 1
            continue
        params = NZ.callee_params(ent.get('header'), ent.get('name'))
        if params is None:
            shape['callee header unreadable (fill_reg_tail would refuse too)'] += 1
            continue
        plain = [p for p in params if not (p.startswith(REGISH) or p == 'pnx_entry')]
        regpos = [p for p in params if p.startswith(REGISH) or p == 'pnx_entry']
        by_callee['%s (%s)' % (cal, ent.get('name'))] += 1
        if supplied == len(plain):
            # the site carries EXACTLY the callee's positional parameters; the registry counter counts
            # the register-effect positions too, so the "under-supply" is a units mismatch, not a debt
            shape['RELEASABLE: site carries every plain parameter, the gap is %d register-effect name(s)'
                  % (declared - supplied)] += 1
            releasable.append(r['entry'])
        elif supplied < len(plain):
            shape['site still owes %d PLAIN parameter(s) - refusal is correct'
                  % (len(plain) - supplied)] += 1
        else:
            shape['site carries MORE than the plain parameters (other direction)'] += 1
        if declared == len(params):
            shape['   (registry counter == header length, so the header cannot explain it either)'] += 1
    for k, v in shape.most_common(12):
        print('  %5d  %s' % (v, k))
    print('\ndistinct callees: %d ; top 10:' % len(by_callee))
    for k, v in by_callee.most_common(10):
        print('  %4d  %s' % (v, k))
    uniq = sorted(set(releasable))
    print('\nRELEASABLE rows by this reading: %d (unique %d)' % (len(releasable), len(uniq)))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'undersupply_91.json'), 'w'), indent=1)
    print('wrote build/undersupply_91.json')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
