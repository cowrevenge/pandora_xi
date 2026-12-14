"""Census deltas after pass 164: are the two classes this rule targets actually empty now?"""
import csv
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
print('census rows', len(rows))
for k, needle in (('fcom', 'not modelled: fcom'), ('cow_fscale', 'cow_fscale'),
                  ('x87 opcode any', 'x87 opcode not modelled'),
                  ('vendor helper call', 'vendor helper call (not modelled)')):
    hit = [r['entry'] for r in rows if needle in (r.get('live_why') or '')]
    print('%-20s %3d  %s' % (k, len(hit), ' '.join(hit[:10])))
