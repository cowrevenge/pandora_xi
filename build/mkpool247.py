"""Pass 247: build pool247.json - the rows this rule is expected to change verdicts for.

Two parts, in this order, because the goal's number only moves when a row is actually re-judged:
  1. every row the shipping rule can reach (build/popscan247.json stale_any) - their shims move, so their
     fingerprint moves and their stored verdict is no longer evidence;
  2. the rows filed compile:C2198 / C2197 / C2440 / link_error anywhere in the store, which is what the
     class looks like from the drain's side.
Written one entry per line for fx242.py AND as a JSON list for the drain's XPOOL.
"""
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PS = json.load(open(os.path.join(ROOT, 'build', 'popscan247.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

# PS['stale_any'] is a list of {'entry':..., 'calls':...} - take the entries, not the records
rows = [r['entry'] for r in PS['stale_any']]
extra = [e for e, v in STORE.items()
         if re.fullmatch(r'[0-9a-f]{8}', str(e))
         and str((v or {}).get('why') or '').startswith(('compile:', 'link_error'))]
for e in extra:
    if e not in rows:
        rows.append(e)
# never-judged rows of the class are the most valuable: a verdict that has never existed is free gold
never = [e for e in rows if e not in STORE]
rowset = set(never)
rows = never + [e for e in rows if e not in rowset]

json.dump(rows, open(os.path.join(ROOT, 'build', 'pool247.json'), 'w'), indent=0)
open(os.path.join(ROOT, 'build', 'ent247.txt'), 'w', newline='\n').write('\n'.join(rows))
print('pool247: %d rows (%d never judged, %d re-ask)'
      % (len(rows), len(never), len(rows) - len(never)))
gold = [e for e in rows if (STORE.get(e) or {}).get('tier') == 'gold']
print('   of those %d are gold in the counted store today - they must stay gold' % len(gold))
json.dump(gold, open(os.path.join(ROOT, 'build', 'gold247_now.json'), 'w'), indent=0)
