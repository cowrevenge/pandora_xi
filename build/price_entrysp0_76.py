"""Size the COW_ENTRY_SP0(g) target the pass-75 worklog names, before writing anything.

The 28 rows that died of `guest plumbing left after rewrite` all print the same leftover: `COW_ENTRY_SP0(g)`.
That is the machine-lift (ghidra lift.py) spelling of the frame base, and the 80-bit path renders it raw instead
of through the unit's own pnx_sp0 local. Two questions decide whether this is one rule or many:

  1. how many census rows name it (is it the biggest remaining cause), and
  2. is there ALREADY a reading of COW_ENTRY_SP0(g) elsewhere in the generator (the pass-69 work accepted
     `(g->esp - ...)` and `sp0`; if a COW_ENTRY_SP0 form is handled somewhere, the 80-bit path is the outlier
     and the fix is to reuse it, not invent one).
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
NATIVEIZE = os.path.join(ROOT, 'tools', 'nativeize.py')

rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
print('census rows: %d' % len(rows))
tally = collections.Counter()
for r in rows:
    why = r.get('why') or ''
    if 'COW_ENTRY_SP0' in why:
        tally['rows naming COW_ENTRY_SP0'] += 1
    if 'guest plumbing left after rewrite' in why:
        tally['rows: guest plumbing left after rewrite'] += 1
for k, v in tally.most_common():
    print('  %5d  %s' % (v, k))

print('\n=== does the generator already read that spelling?')
src = open(NATIVEIZE, encoding='utf-8', errors='replace').read().splitlines()
for i, ln in enumerate(src, 1):
    if 'COW_ENTRY_SP0' in ln:
        print('  %5d: %s' % (i, ln.strip()[:150]))
