"""Pass 92 pricing: the `cow_tailcall ... supplies N` positional family (34 + 19 + 17 = 70 live rows).

This is the tail-call twin of the class pass 91 cleared, but it refuses at a DIFFERENT place -
tools/nativeize.py:4171-4178, inside the `supplied is None` branch:

    need = declared - len(supplied)
    if need > 0:
        pool = [values the helper put in ecx / edx]
        if need > len(pool):
            problems.append('callee 0x%x declares %d positional input(s), the %s call supplies %d')
            return None

A cow_tailcall site carries only (g, target, eax, ecx, edx) - a jmp has no push list - so when the callee
declares more positional inputs than that, the row dies there, before the machinery that names a callee's
declared positions (conv_args / fill_reg_tail) is consulted. Pass 91's typed-zero finding applies directly:
the callee's own unit assigns some of those parameters before reading them, which makes the value the call
carries unreachable.

This prices, on the live panel and with the shipping proof:
  1. which callee(s) the family actually waits on, and what it declares;
  2. for each row, the deficit positions - are they all names the callee provably writes before any read?
  3. what is left when they are not (the honest residue), so a rule can be sized before it is written.

Read-only.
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
CLAUSE = re.compile(r'callee 0x([0-9a-f]{4,8}) declares (\d+) positional input\(s\), the (\w+) '
                    r'call supplies (\d+)')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'positional input(s), the' in (r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    print('live not-installed rows in the tailcall positional family: %d' % len(rows))
    verdict = collections.Counter()
    callees = collections.Counter()
    ready = []
    for r in rows:
        m = CLAUSE.search(r['live_why'])
        if not m:
            verdict['clause shape not recognised'] += 1
            continue
        cal, declared, helper, supplied = m.group(1), int(m.group(2)), m.group(3), int(m.group(4))
        ent = reg.get(cal)
        if not ent:
            verdict['callee not in the registry'] += 1
            continue
        callees['%s (%s) %s' % (cal, ent.get('name'), helper)] += 1
        params = NZ.callee_params(ent.get('header'), ent.get('name'))
        if params is None:
            verdict['callee header unreadable'] += 1
            continue
        plain = [p for p in params if not (p.startswith(('in_', 'machine_', 'out_'))
                                           or p == 'pnx_entry')]
        deficit = plain[supplied:] if supplied < len(plain) else []
        if not deficit:
            verdict['no plain deficit left (the counter, not the header, is the problem)'] += 1
            continue
        unproved = [p for p in deficit
                    if not NZ.callee_param_written_first(ent, cal, p)]
        if unproved:
            verdict['still owes %d value(s) the callee reads first: %s'
                    % (len(unproved), ' '.join(sorted(set(unproved))[:2]))[:110]] += 1
        else:
            verdict['ALL deficit positions are written by the callee before any read'] += 1
            ready.append(r['entry'].lower().rjust(8, '0'))
    for k, v in verdict.most_common(10):
        print('  %5d  %s' % (v, k))
    print('\ndistinct callees %d, top: %s' % (len(callees), callees.most_common(6)))
    # what the hot callee declares, verbatim, so the reading can be checked by eye
    top = callees.most_common(1)
    if top:
        cal = top[0][0].split(' ')[0]
        ent = reg.get(cal)
        print('\nhot callee 0x%s %s declares %s' % (cal, ent.get('name'),
                                                    NZ.callee_params(ent.get('header'),
                                                                     ent.get('name'))))
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'tailpos_92.json'), 'w'), indent=1)
    print('\nrows the shipping proof says are releasable: %d (unique %d) -> build/tailpos_92.json'
          % (len(ready), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
