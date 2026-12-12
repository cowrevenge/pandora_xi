"""Print the shipped text around the doubled `return` (read-only), because guessing produced three wrong
theories already.

build/control_tailcall_50.py says 0x10327f76 compiles to `error: expected expression`, and build/look_50.py
showed the line as

    return return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10269140u)(...);

Two `return`s. Which rule wrote each one is the question - the tail paths, or the bridge/`standalone`
machinery that also writes returns. So print the whole function around it, with line numbers, plus every
hazard the run recorded for the unit.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = NZ.LIFTED


def ctx():
    import csv
    import io
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    for e in (sys.argv[1:] or ['10327f76']):
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        body = (r[0] if r else '') or ''
        print('=== 0x%s shipped=%s' % (e, bool(body)))
        lines = body.splitlines()
        for i, ln in enumerate(lines, 1):
            if 'return' in ln and 'return return' in ln:
                lo, hi = max(1, i - 6), min(len(lines), i + 3)
                for j in range(lo, hi + 1):
                    print('  %4d| %s' % (j, lines[j - 1][:190]))
                break
        else:
            for i, ln in enumerate(lines, 1):
                if 'return' in ln:
                    print('  %4d| %s' % (i, ln[:190]))
        print('  --- hazards mentioning a tail or a return:')
        for (_en, _c, h) in NZ.UNIT_HAZARDS:
            if 'tail' in str(h).lower() or 'return' in str(h).lower():
                print('     %s' % str(h)[:180])
        print('  --- the lift writes:')
        for i, ln in enumerate(txt.splitlines(), 1):
            if 'cow_tailcall' in ln:
                print('   L%-4d| %s' % (i, ln.strip()[:190]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
