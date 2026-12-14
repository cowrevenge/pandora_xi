"""PASS 126 planning: the live refusal census, grouped, to choose the next native class.

Reads the panel output this grind trusts (build/live_refusals_91.csv, written by build/panel_91.py --reset, which
re-asks every not-installed unit through the shipping transpiler) and groups the `live_why` into classes. If the
panel is older than the last installs it says so, because a stale census is how this session has been misled
twice already.
"""
import csv
import os
import re
import time
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
if not os.path.exists(P):
    print('no panel file')
    raise SystemExit
age = time.time() - os.path.getmtime(P)
print('panel file age: %.1f h' % (age / 3600.0))
rows = list(csv.DictReader(open(P, encoding='utf-8', newline='')))
print('rows: %d' % len(rows))


def cls(w):
    w = (w or '').strip()
    for pat, name in [
        (r'bridge target .*not native yet', 'bridge target not native yet'),
        (r'callee .*not native yet', 'callee not native yet'),
        (r'g->esp used beyond', 'esp used beyond a push or a slot'),
        (r'guest plumbing left after rewrite', 'guest plumbing left after rewrite'),
        (r'indirect bridge', 'indirect bridge, unresolvable target'),
        (r'reads/writes machine registers', 'callee reads/writes machine registers'),
        (r'tail call leaves', 'tail call leaves register outputs'),
        (r'declares .* input', 'bridge/callee arity'),
        (r'no cow_fn', 'no cow_fn body'),
        (r'\[sp0\]', 'writes [sp0]'),
        (r'negative offset', 'negative offset on self'),
        (r'x87|80-bit', 'x87 / 80-bit'),
        (r'vendor helper call', 'vendor helper call'),
        (r'runtime helper', 'runtime helper (guest model leaking)'),
        (r'ambiguous this', 'ambiguous this pointer'),
        (r'input count mismatch', 'callee input count mismatch'),
    ]:
        if re.search(pat, w):
            return name
    return w.split(',')[0][:52]


c = Counter(cls(r.get('live_why')) for r in rows)
for k, v in c.most_common(18):
    print('   %5d  %s' % (v, k))
