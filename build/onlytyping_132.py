"""PASS 132: which panel rows are blocked ONLY by typing?

`offset 0x.. not typed on <Class>` and `class X not typed` are step-1 (typing) failures, but a row that also
carries a second, different blocker is not fixed by typing the class - so grouping the panel by the station's
whole reason sentence is the only honest way to size the typing lane. Rows whose reason set contains a typing
sentence and NOTHING else are written to build/gated_only_typing_132.txt, which is the entry list
build/control_farcap_132.py plays the A/B over.

Read build/live_refusals_91.csv (what build/panel_91.py recorded when it re-asked every not-installed unit
through the shipping transpiler). build/native_refusals.csv is a stale snapshot and records only rows ASKED -
never size a class from it.
"""
import collections
import csv
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
OUT = os.path.join(ROOT, 'build', 'gated_only_typing_132.txt')

TYPING = re.compile(r'not typed on \w+|class \w+ not typed|behind a previous member')

panel = list(csv.DictReader(open(PANEL, encoding='utf-8', newline='')))
only, mixed = [], collections.Counter()
for r in panel:
    w = r.get('live_why') or ''
    if not TYPING.search(w):
        continue
    parts = [p.strip() for p in re.split(r';|\band\b', w) if p.strip()]
    rest = [p for p in parts if not TYPING.search(p)]
    if rest:
        mixed[re.sub(r'0x[0-9a-f]+', 'HEX', re.sub(r'\d+', 'N', rest[0]))[:100]] += 1
        continue
    only.append(r['entry'])

only = sorted(set(only))
open(OUT, 'w').write('\n'.join(only))
print('panel rows %d   blocked ONLY by typing: %d   (typing + something else: %d)'
      % (len(panel), len(only), sum(mixed.values())))
print('wrote %s' % os.path.relpath(OUT, ROOT))
print('\nwhat the mixed rows are also blocked by (top 8):')
for k, n in mixed.most_common(8):
    print('  %3d  %s' % (n, k))
