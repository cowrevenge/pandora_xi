"""Pass 156: price the 22-row 'indirect bridge with a LITERAL target' class.

The station refuses these with: 'an indirect bridge with a LITERAL target (COW_IMG(0xX))
survived: the site disagrees with the callee by more than the over-supply bound, so this is
a mis-read of the pushed words'.

That refusal rests on an argument, and passes 150/152/155 changed what the callee's own
declaration can answer:
  - 150/152: the declared ceiling may overrule the cap, with NO floor (a ceiling counts
    pushed words, a parameter count counts parameters - pass 152 removed the comparison)
  - 155: the emitted arity is bounded by the declared parameter list on the bridge path
So the question is whether the refusal's premise ('disagrees by more than the bound') is
still doing work these rows cannot pass, or whether the same authority that admits the
helper family now settles it here too.

Measure per row, asking the station:
  A. the callee's header: declared params, plain params, and bridge_surplus_ceiling's answer
  B. how many words the site carries vs what the ceiling says the callee can read
  C. whether the row would render if the ceiling were allowed to settle it (measured by
     swapping the shipping ceiling function's callers IN MEMORY, not by re-implementing it)
Report the population where the header CAN settle it. If that is small, the class is the
contract and belongs on the ask list, not in a rule.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
SENT = 'indirect bridge with a LITERAL target'
E = [r['entry'] for r in rows if SENT in (r.get('live_why') or '')]
print('rows in the class:', len(E))
print()
print('sample refusal text:')
for r in rows[:2]:
    if SENT in (r.get('live_why') or ''):
        print('  ', r['entry'], '|', r['live_why'][:260])
        break

# where is the guard, and what does it ask?
full = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
i = full.find('LITERAL target')
print()
print('guard context (read from source, not guessed):')
print(full[max(0, i - 1400):i + 300][-1600:])
