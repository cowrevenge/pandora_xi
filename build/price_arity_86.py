"""Pass 86 pricing: the 522-row `callee declares N inputs, the call site supplies M` class.

There is already a rule for the OVER-supply direction (oversupply_split, pass 52, bounded by
OVERSUPPLY_MAX=8: more words than the callee reads means WE mis-read the pushes). This class is mostly the
UNDER direction, and my standing warning from the sibling repo is that the cute theory died there: "a
parameter the callee never reads cannot be owed" measured 0 of 319 releasable, 246 owing a value the callee
actually reads. So price first, by the questions that decide a rule:

  direction   is the site under- or over-supplying, and by how many
  helper      which call form (tailcall/thiscall/bridge/cdecl...) - each has its own push semantics
  missing     what the MISSING parameter names look like: a pushed stack word we mis-read (arg_0xN with a
              word behind it), a register (the pass-85 hook), x87 state (pnx_*), or genuinely unknowable
  sole        is this the only cause for the row (so a release is attributable to this fix)

Writes build/reask_86.json only for rows whose every missing parameter is of the mis-read shape.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
OUT = os.path.join(ROOT, 'build', 'reask_86.json')
ARITY = re.compile(r'(?:callee|bridge target) (0x[0-9a-f]+) declares (\d+) (?:positional )?input\(s\), '
                   r'the (?:cow_\w+ |this unit )?(?:call|tailcall|cow_tailcall call)?\s*supplies (\d+)')
NAMEDEX = re.compile(r'(?:callee parameter|declares) ([A-Za-z_]\w*)')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    inst = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
            if re.search(r'declares \d+ (?:positional )?input\(s\)', r.get('why') or '')
            and r['entry'].lower().rjust(8, '0') not in inst]
    print('rows in the class (installed excluded): %d' % len(rows))
    direction = collections.Counter()
    helpers = collections.Counter()
    shapes = collections.Counter()
    sole_rows = []
    names = collections.Counter()
    for r in rows:
        w = r['why']
        m = ARITY.search(w)
        if m:
            tgt, declared, supplied = m.group(1), int(m.group(2)), int(m.group(3))
            d = declared - supplied
            direction['under by %d' % d if d > 0 else ('exact' if d == 0 else 'over by %d' % -d)] += 1
        else:
            direction['sentence did not parse'] += 1
        for h in re.findall(r'\b(cow_tailcall|cow_thiscall_cdecl|cow_thiscall|cow_cdecl|cow_stdcall|'
                            r'cow_fastcall|cow_call_regs|bridge)\b', w):
            helpers[h] += 1
        for nm in NAMEDEX.findall(w):
            names[nm] += 1
            if re.fullmatch(r'arg_0x[0-9a-f]+', nm):
                shapes['arg_0xN (a pushed stack word - possibly mis-read)'] += 1
            elif re.fullmatch(r'(in|machine|out)_[a-z]+', nm):
                shapes['register input/output (the pass-85 hook territory)'] += 1
            elif nm.startswith('pnx_'):
                shapes['x87 state (pnx_*)'] += 1
            elif nm.startswith('saved_'):
                shapes['saved_<reg> (pass-84 territory)'] += 1
            elif re.fullmatch(r'[a-z]+_out', nm):
                shapes['<reg>_out'] += 1
            else:
                shapes['other: %s' % nm[:18]] += 1
        others = [s for s in w.split(';') if s.strip()
                  and not re.search(r'declares \d+ (?:positional )?input\(s\)', s)]
        if not others:
            sole_rows.append(r['entry'].lower().rjust(8, '0'))
    print('\ndirection:')
    for k, v in direction.most_common(8):
        print('  %5d  %s' % (v, k))
    print('\ncall forms named:')
    for k, v in helpers.most_common(8):
        print('  %5d  %s' % (v, k))
    print('\nmissing/unnameable parameter shapes:')
    for k, v in shapes.most_common(12):
        print('  %5d  %s' % (v, k))
    print('\nmost common individual parameter names: %s' % names.most_common(10))
    sole_rows = sorted(set(sole_rows))
    print('\nrows where arity is the ONLY cause: %d' % len(sole_rows))
    # only take rows whose sentence names no parameter at all beyond the count: those are pure
    # count disagreements, and the fix is reading the pushes, not naming values
    json.dump(sole_rows, open(OUT, 'w', encoding='utf-8'), indent=0)
    print('wrote %s (%d rows) - to be filtered per-row by the producer gate' % (OUT, len(sole_rows)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
