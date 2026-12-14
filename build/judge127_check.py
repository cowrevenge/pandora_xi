"""PASS 127: what did the fifteen released units get from the judge?"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

E = ['10043a70', '10060ac0', '10060ef0', '10061bf0', '10063110', '1008e4d0', '10110700',
     '10125360', '1018a260', '102160a0', '10256f20', '10265500', '102671d0', '10268e10',
     '102dce64']
t = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
rows = t.get('rows', t)
from collections import Counter
c = Counter()
for e in E:
    r = rows.get(e)
    if not r:
        c['(unjudged)'] += 1
        continue
    c['%s/%s' % (r.get('tier'), r.get('why'))] += 1
    if r.get('tier') == 'gold':
        print('   GOLD %s blocks=%s clean=%s verified=%s'
              % (e, r.get('blocks'), r.get('clean'), r.get('verified')))
print('the 15 released rows:')
for k, n in c.most_common():
    print('   %-28s %d' % (k, n))
