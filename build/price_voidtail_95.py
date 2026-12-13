"""Pass 95: the population for the void-tail rule, and the two facts the rule stands on.

Selects the live rows whose refusal is `a tail call to 0xX cannot give this unit what it must return (the
callee returns u32, this unit returns void)`, and prints, for the hot callees, the registry return kind and
the unit's own COW_CONTRACT, so the claim `this unit returns void` is checked against the text and not just
against the refusal sentence. Also echoes the judge's own RET_KINDS entry the rule cites.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'tools', 'cow'))
import nativeize as NZ                                          # noqa: E402

PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CLAUSE = re.compile(r'a tail call to 0x([0-9a-f]{8}) cannot give this unit what it must return '
                    r'\(the callee returns (\w+), this unit returns (\w+)\)')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'cannot give this unit what it must return' in (r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    kinds = collections.Counter()
    ready = []
    mismatch = 0
    for r in rows:
        m = CLAUSE.search(r['live_why'])
        if not m:
            kinds['another mismatch shape'] += 1
            continue
        cal, _cret, ret_kind = m.group(1), m.group(2), m.group(3)
        kinds['callee %s / unit %s' % (_cret, ret_kind)] += 1
        if not (_cret != 'void' and ret_kind == 'void'):
            continue
        # verify the unit really declares a void contract, from its own vendor text
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            kinds['   (but no vendor unit)'] += 1
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        cm = re.search(r'COW_CONTRACT\s+ret=(\w+)', t)
        declared = cm.group(1) if cm else None
        if declared != 'void':
            mismatch += 1
            kinds['   sentence says void but the contract says %s' % declared] += 1
            continue
        ent = reg.get(cal)
        if not ent:
            kinds['   callee not in the registry'] += 1
            continue
        if (ent.get('ret') or 'u32') == 'void':
            kinds['   registry says the callee returns void too'] += 1
            continue
        ready.append(e)
    print('live rows in the tail return-shape family: %d' % len(rows))
    for k, v in kinds.most_common(10):
        print('  %5d  %s' % (v, k))
    try:
        import judge2
        print('\nthe authority the rule cites: judge2.RET_KINDS = %s' % (judge2.RET_KINDS,))
    except Exception as exc:                                    # noqa: BLE001
        print('\nJUDGE TABLE NOT READABLE: %s' % exc)
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'voidtail_95.json'), 'w'), indent=1)
    print('\nrows whose own COW_CONTRACT says void and whose callee declares a value: %d (unique %d) '
          '-> build/voidtail_95.json' % (len(ready), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
