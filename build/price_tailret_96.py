"""Pass 96 pricing: the reverse tail direction - `callee returns void, this unit returns u32` (22 live rows).

Pass 95 shipped the easy half because the judge does not read eax for a void contract. This half is the one
the file calls a guess: our contract is u32, and judge2.RET_KINDS["u32"] = (0, 1) means all 32 bits of eax ARE
compared - so `return 0u` would be inventing the value the guest read from a register nobody in our unit
writes.

It stops being a guess if two things are both true, and both are checkable from text we already trust:
  1. this unit OWES eax as a register output, i.e. its generated signature has `uint32_t *out_eax`, which the
     judge shim seeds from the Guest at entry (the fact pass 61 and pass 88 already state: 'the shim seeds
     each from the Guest at entry, so a callee that does not write one leaves the entry value');
  2. the callee provably does not write eax - pass 88's `callee_never_writes_reg` (no out_eax parameter in its
     header, no assignment to a variable named eax in its own unit, fail closed).
Then the value the guest read after the callee's ret is exactly the entry value of eax, which is what our
`*out_eax` already holds, and `return *out_eax;` is a statement about those two texts.

This prices how many of the 22 rows satisfy BOTH, using the shipping proof and the shipping header reader.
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
NATIVE = os.path.join(ROOT, 'src', 'native')
CLAUSE = re.compile(r'a tail call to 0x([0-9a-f]{8}) cannot give this unit what it must return '
                    r'\(the callee returns (\w+), this unit returns (\w+)\)')


def unit_owes_out_eax(entry):
    """Does this unit's own generated signature declare `uint32_t *out_eax`? (the shim seeds it)"""
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.endswith('_%s.c' % entry):
                try:
                    t = open(os.path.join(base, f), encoding='utf-8', errors='replace').read()
                except OSError:
                    return None
                m = re.search(r'\b\w+\s*\(([^)]*)\)\s*\{', t, re.S)
                if not m:
                    return None
                return 'out_eax' in m.group(1)
    return None


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'cannot give this unit what it must return' in (r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    verdict = collections.Counter()
    ready = []
    for r in rows:
        m = CLAUSE.search(r['live_why'])
        if not m:
            verdict['another shape'] += 1
            continue
        cal, _cret, ret_kind = m.group(1), m.group(2), m.group(3)
        if not (_cret == 'void' and ret_kind != 'void'):
            verdict['the direction pass 95 already took (%s/%s)' % (_cret, ret_kind)] += 1
            continue
        e = r['entry'].lower().rjust(8, '0')
        ent = reg.get(cal)
        if not ent:
            verdict['callee not in the registry'] += 1
            continue
        owes = unit_owes_out_eax(e)
        if owes is None:
            verdict['this unit has no generated file to read its signature from'] += 1
            continue
        if not owes:
            verdict['unit does not owe out_eax (nothing seeded to return)'] += 1
            continue
        if not NZ.callee_never_writes_reg(ent, cal, 'eax'):
            verdict['callee writes eax (no proof it leaves the entry value)'] += 1
            continue
        verdict['BOTH PROOFS: unit owes out_eax and the callee never writes eax'] += 1
        ready.append(e)
    print('live rows naming the tail return-shape refusal (not installed): %d' % len(rows))
    for k, v in verdict.most_common(10):
        print('  %5d  %s' % (v, k))
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'tailret_96.json'), 'w'), indent=1)
    print('\nrows admissible on the two proofs: %d (unique %d) -> build/tailret_96.json'
          % (len(ready), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
