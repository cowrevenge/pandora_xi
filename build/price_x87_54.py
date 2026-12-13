'''Pass 54 arm 0: price the x87 helper class by CONCRETE SPELLING.

The census bucket is called 'x87 helper (docs/FLOAT_RULE.md)' and holds 472 rows. One opaque
bucket cannot be planned against (the lesson already written into nativeize.py's _SHAPES), so this
instrument breaks it into the vendor helpers the rows actually name, and separates the rows whose
ONLY x87 spelling is one we can model today from the rows that also use one we cannot.

Reads the census rows, pulls the surviving fragment out of the 'left:' part, and counts spellings.
'''
import csv
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')

X87_SPELLINGS = {
    'cow_fsw': r'\bcow_fsw\s*\(',
    'cow_fsw_g': r'\bcow_fsw_g\s*\(',
    'cow_take_float': r'\bcow_take_float\s*\(',
    'cow_ret_float': r'\bcow_ret_float\s*\(',
    'cow_fxam': r'\bcow_fxam\s*\(',
    'fcom/fcomi': r'\bfcom\w*\s*\(',
    'fstsw': r'\bfstsw\s*\(',
    'fstcw/fldcw': r'\bf(?:st|ld)cw\s*\(',
    'fscale': r'\bfscale\s*\(',
    'fprem': r'\bfprem\w*\s*\(',
    'x87_ helper': r'\bx87_\w+\s*\(',
}
# other plumbing the same row still carries; a row blocked ONLY by a modellable x87 spelling is
# the one that ships this pass
OTHER = {
    'bridge_indirect': r'\bcow_bridge_indirect\s*\(',
    'cow_thiscall': r'\bcow_thiscall\s*\(',
    'cow_cdecl/stdcall': r'\bcow_(?:cdecl|stdcall)\s*\(',
    'cow_call_regs': r'\bcow_call_regs\s*\(',
    'cow_fastcall': r'\bcow_fastcall\s*\(',
    'cow_tailcall': r'\bcow_tailcall\s*\(',
    'rt_ helper': r'\brt_[a-z_]+\s*\(',
    'rd/wr': r'\brd\d+\(|\bwr\d+\(',
    'COW_IMG': r'COW_IMG',
    'g-> (other)': r'\bg->',
}


def main():
    if not os.path.exists(CENSUS):
        print('no census at %s' % CENSUS)
        return 1
    rows = list(csv.DictReader(open(CENSUS, encoding='utf-8')))
    print('census rows: %d' % len(rows))
    x87rows = [r for r in rows if 'x87 helper' in (r.get('why') or '')]
    print('rows naming the x87 helper blocker: %d' % len(x87rows))

    spell_all = Counter()
    spell_sole = Counter()
    other_all = Counter()
    examples = {}
    for r in x87rows:
        why = r['why']
        # the fragment is what the rewrite left behind; scan the whole sentence so both the
        # shape labels and their quoted text are covered
        hit = [n for n, p in X87_SPELLINGS.items() if re.search(p, why)]
        for n in hit:
            spell_all[n] += 1
        oth = [n for n, p in OTHER.items() if re.search(p, why)]
        for n in oth:
            other_all[n] += 1
        if hit:
            examples.setdefault(hit[0], []).append(r['entry'])
        else:
            examples.setdefault('(no spelling matched)', []).append(r['entry'])
        if hit and not oth:
            for n in hit:
                spell_sole[n] += 1

    print('\nspellings among the 472 (a row can carry several):')
    for n, c in spell_all.most_common():
        print('  %6d  %s' % (c, n))
    print('\nrows whose ONLY blocker is that spelling (no other plumbing named):')
    for n, c in spell_sole.most_common():
        print('  %6d  %s' % (c, n))
    print('\nother plumbing those same rows carry:')
    for n, c in other_all.most_common():
        print('  %6d  %s' % (c, n))
    print('\nexample entries per leading spelling:')
    for n in sorted(examples, key=lambda k: -len(examples[k])):
        print('  %-16s %3d  %s' % (n, len(examples[n]), ' '.join(examples[n][:6])))
    return 0


if __name__ == '__main__':
    sys.exit(main())
