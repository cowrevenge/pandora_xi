'''Pass 57 arm 0c: size the two naming gaps inside the 2,408-row register class.

fill_reg_tail (nativeize.py:1289) already names a callee's register input from three sources in a fixed
order. It refuses on two spellings it does not know:

  A  a callee parameter named `pnx_st` / `pnx_top` / `pnx_fcw` - the callee is an x87 unit, and since
     pass 54 the CALLER may own exactly that state (its own pnx_st/pnx_top/pnx_fcw), so it is nameable
     and was refused as 'not a register slot we model'.
  B  a callee parameter named `callee_<reg>` or `entry_<reg>` - the callee's own header spells the slot
     that way, and only `in_`/`machine_`/bare-register were recognised.

Counts here decide whether a rule is worth writing and which sub-rule to write first. Read only.
'''
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')


def main():
    rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
    a = b = both = neither = 0
    only_a, only_b = [], []
    reg_need = collections.Counter()
    for r in rows:
        w = r.get('why') or ''
        if 'reads/writes machine registers' not in w and 'neither a register slot' not in w:
            continue
        has_a = bool(re.search(r'\bpnx_(st|top|fcw)\b', w))
        has_b = bool(re.search(r'\b(?:callee|entry)_(eax|ecx|edx|ebx|esi|edi|ebp)\b', w))
        if has_a and has_b:
            both += 1
        elif has_a:
            a += 1
            only_a.append(r['entry'])
        elif has_b:
            b += 1
            only_b.append(r['entry'])
        else:
            neither += 1
        for m in re.finditer(r'register input (?:in_|machine_)([a-z0-9]+) has no value', w):
            reg_need[m.group(1)] += 1
    print('rows in the register class: %d' % (a + b + both + neither))
    print('  A only (a pnx_st/pnx_top/pnx_fcw callee parameter):      %d' % a)
    print('  B only (a callee_/entry_ register spelling):             %d' % b)
    print('  both A and B:                                            %d' % both)
    print('  neither (some other reason - leave alone):               %d' % neither)
    print('\nA examples: %s' % ' '.join(only_a[:6]))
    print('B examples: %s' % ' '.join(only_b[:6]))
    print('\nregister inputs the caller cannot name (the strict_inputs refusals):')
    for k, n in reg_need.most_common(10):
        print('  %5d  %s' % (n, k))
    return 0


if __name__ == '__main__':
    sys.exit(main())
