"""PASS 128: the 57 `callee reads/writes machine registers` rows, grouped by the reason conv_args recorded.

The refusal sentence is `callee 0xX reads/writes machine registers (n_in a, n_outs b): <reason>` and the reason is
what conv_args put in _conv_reason. Grouping by the leading clause (as the board does) hides the mechanism - the
lesson from pass 117 and again from pass 124 - so group by the tail after the colon instead.
"""
import csv
import os
import re
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'reads/writes machine registers' in (r.get('live_why') or '')]
print('rows: %d' % len(sel))
by = Counter()
entries = defaultdict(list)
for r in sel:
    w = r['live_why']
    m = re.search(r'registers \(n_in \d+, n_outs \d+\): (.*)$', w, re.S)
    reason = (m.group(1) if m else w).strip()
    reason = re.sub(r'0x[0-9a-fA-F]+', '0xX', reason)
    reason = re.sub(r"'[^']*'", "'...'", reason)
    key = reason[:150]
    by[key] += 1
    entries[key].append(r['entry'])
for k, n in by.most_common(12):
    print('   %3d  %s' % (n, k))
    print('         e.g. %s' % ', '.join(entries[k][:6]))
