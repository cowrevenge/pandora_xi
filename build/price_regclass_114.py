"""Group the 'reads/writes machine registers' refusals by the REASON conv_args recorded.

The census blames ~550 rows on `callee 0xX reads/writes machine registers (n_in N, n_outs M): <reason>`, and the
reason clause is what decides whether one rule covers the class or eleven do. Print the reason shape (callee
spelling normalised), the n_in/n_outs distribution, and which helper the site used.

    python build/price_regclass_114.py [csv-path]
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
path = sys.argv[1] if len(sys.argv) > 1 else os.path.join(ROOT, 'build', 'native_refusals.csv')
rows = list(csv.DictReader(open(path, encoding='utf-8', newline='')))
print('%s: %d rows' % (os.path.basename(path), len(rows)))

sel = [r for r in rows if 'reads/writes machine registers' in (r.get('why') or '')
       or 'reads/writes machine registers' in (r.get('live_why') or '')]
print('register-class rows: %d' % len(sel))

reasons = collections.Counter()
pairs = collections.Counter()
for r in sel:
    w = r.get('live_why') or r.get('why') or ''
    for chunk in w.split(' | '):
        m = re.search(r'registers \(n_in ([^,]*), n_outs ([^)]*)\): (.*)', chunk)
        if m:
            reasons[re.sub(r'0x[0-9a-fA-F]+', '0xX', m.group(3))[:150]] += 1
            pairs['%s/%s' % (m.group(1), m.group(2))] += 1
            break
    else:
        reasons['(no reason clause) ' + w[:110]] += 1

print('\n=== reason clauses ===')
for k, v in reasons.most_common(18):
    print('%5d  %s' % (v, k))
print('\n=== n_in/n_outs ===')
for k, v in pairs.most_common(12):
    print('%5d  %s' % (v, k))
