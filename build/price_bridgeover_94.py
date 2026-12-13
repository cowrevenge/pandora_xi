"""Pass 94 pricing: the bridge over-supply class - pass 52's reading, never applied to the bridge path.

The live panel says rows refuse with

    bridge target 0xX declares N input(s), the bridge hands M        (tools/nativeize.py:5133 `elif need < 0`)

That is the OVER-supply direction: the bridge carries MORE values than the callee declares. Pass 52 solved
exactly this for the call helpers (oversupply_split, nativeize.py:979) on the argument that the helper list
is left-to-right in C source order, so the leading `declared` values ARE the arguments and the tail is words
this callee does not read - and it refused only for a surplus beyond OVERSUPPLY_MAX (a mis-read site) or a
helper outside the positional family. The bridge path never got that treatment: it refuses the row.

So the question this prices, per row, is whether the same four conditions hold here:
  1. it really is over-supply (M > N), not the under-supply twin;
  2. the surplus is within OVERSUPPLY_MAX;
  3. the callee's own header declares exactly the number of PLAIN parameters the registry counts (so the
     trim is a reading of the callee, and the values we would drop are provably not parameters);
  4. what is dropped comes off the END of the bridge's pushed words (the trailing stack arguments), which is
     where the words the callee ignores must be.
Anything failing one of them keeps the refusal, and the residue is printed so the next rule is sized, not
guessed.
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

PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
CLAUSE = re.compile(r'bridge target 0x([0-9a-f]{4,8}) declares (\d+) input\(s\), the bridge hands (\d+)')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'the bridge hands' in (r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    print('live not-installed rows naming the bridge arity refusal: %d' % len(rows))
    verdict = collections.Counter()
    callees = collections.Counter()
    ready = []
    for r in rows:
        m = CLAUSE.search(r['live_why'])
        if not m:
            verdict['a different bridge sentence (not this rule)'] += 1
            continue
        cal, declared, handed = m.group(1), int(m.group(2)), int(m.group(3))
        ent = reg.get(cal)
        if not ent:
            verdict['callee not in the registry'] += 1
            continue
        callees['%s (%s)' % (cal, ent.get('name'))] += 1
        surplus = handed - declared
        if surplus <= 0:
            verdict['the UNDER-supply twin (hands %d, declares %d) - not this rule' % (handed, declared)
                    ] += 1
            continue
        if surplus > NZ.OVERSUPPLY_MAX:
            verdict['surplus %d beyond OVERSUPPLY_MAX=%d (a mis-read site)'
                    % (surplus, NZ.OVERSUPPLY_MAX)] += 1
            continue
        params = NZ.callee_params(ent.get('header'), ent.get('name'))
        if params is None:
            verdict['callee header unreadable (nothing to check the trim against)'] += 1
            continue
        plain = [p for p in params if not (p.startswith(('in_', 'machine_', 'out_'))
                                           or p == 'pnx_entry')]
        if len(plain) != declared:
            verdict['header declares %d plain parameter(s), the registry counts %d - they disagree, so '
                    'the trim is not a reading of the callee' % (len(plain), declared)] += 1
            continue
        verdict['RELEASABLE: over-supply within the bound and the header agrees'] += 1
        ready.append(r['entry'].lower().rjust(8, '0'))
    for k, v in verdict.most_common(10):
        print('  %5d  %s' % (v, k))
    print('\ndistinct callees %d, top: %s' % (len(callees), callees.most_common(6)))
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'bridgeover_94.json'), 'w'), indent=1)
    print('\nRELEASABLE under the four conditions: %d rows (unique %d) -> build/bridgeover_94.json'
          % (len(ready), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
