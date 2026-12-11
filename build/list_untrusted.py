"""Rows the judge calls gold that have not survived the poison control, singly verified.

Batched sabotage condemns every row in the batch, so a run that reports `1 of 4 still gold` usually
means three rows were blamed by a sibling, not that they are wrong. This writes the list for
build/verify_rows.py, which re-verifies one row at a time.
"""
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
OUT = os.path.join(ROOT, 'build', 'verify_untrusted.txt')

v = json.load(open(V, encoding='utf-8'))
untrusted = sorted(e for e, r in v.items() if r.get('tier') == 'gold' and not r.get('verified'))
with open(OUT, 'w', encoding='utf-8') as fh:
    fh.write('\n'.join(untrusted) + '\n')
print('gold %d | trusted %d | untrusted %d -> %s'
      % (sum(1 for r in v.values() if r.get('tier') == 'gold'),
         sum(1 for r in v.values() if r.get('tier') == 'gold' and r.get('verified')),
         len(untrusted), os.path.relpath(OUT, ROOT)))
print('first 12: %s' % untrusted[:12])
