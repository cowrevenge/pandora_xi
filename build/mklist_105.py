"""Make the harvest list for pass 105 from the two groups the rules are claimed to fix.

Reads build/gatefail_104.json (regenerated after both rules are applied) and asks for exactly the rows now
filed 'compiles now (stale gate)' - the rows that failed only because of the cast-on-target or the dead esp
advance. The other five withdrawals stay withdrawn: they fail for five separate mechanisms, and the goal is
to fix the class blocking the most, not to force every row out of one pass.
"""
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
G = json.load(open(os.path.join(ROOT, 'build', 'gatefail_104.json'), encoding='utf-8'))
rows = sorted(set(G.get('compiles now (stale gate)', [])))
out = os.path.join(ROOT, 'build', 'list_105.json')
json.dump(rows, open(out, 'w', encoding='utf-8'), indent=1)
print('%d rows -> %s' % (len(rows), out))
print(', '.join(rows))
