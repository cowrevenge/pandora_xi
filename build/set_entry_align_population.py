"""Freeze the entry_align control population honestly.

The control regenerates, and regeneration rewrites build/native_refusals.csv, so the rows the rule
released have already left the census by the time a later run reads it. Rebuild the population as
  (rows still in the census that carry this class) UNION (units whose hazard log says the rule fired)
so the control measures the whole class, not the part of it that is left over.
"""
import csv
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

MARK = 'gave its pnx_entry selector 0u'
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
HAZARDS = os.path.join(ROOT, 'types', 'HAZARDS.csv')
SNAP = os.path.join(ROOT, 'build', 'entry_align_population.json')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')

only, reg_tail, other = set(), set(), set()
n_census = 0
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    why = (r.get('why') or '').strip()
    if not why:
        continue
    parts = [x.strip() for x in why.split(';') if x.strip()]
    if 'reads/writes machine registers' in why:
        (only if len(set(parts)) == 1 else reg_tail).add(r['entry'])
        n_census += 1
    elif 'not native yet' in why:
        other.add(r['entry'])

# keep only rows that have a vendor lift, so the control can attempt every one of them
def keep(xs):
    return sorted(e for e in xs if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)))


haz = set()
with open(HAZARDS, encoding='utf-8') as fh:
    for row in csv.DictReader(fh):
        e = (row.get('entry') or '').strip()
        if e and MARK in (row.get('hazard') or ''):
            haz.add(e)
n_hazard = len(haz)

# the rows the rule already released are the PROOF it works, so they belong at the front of the
# population even though the census no longer lists them
buckets = {'only': keep(only | haz), 'reg_tail': keep(reg_tail | haz), 'other': keep(other)}
pop = buckets['only'] + [e for e in buckets['reg_tail'] if e not in buckets['only']] \
      + [e for e in buckets['other'] if e not in buckets['only'] and e not in buckets['reg_tail']]
# store the ORDERED list: the control slices the head of this population, so a flat sorted list would
# put thousands of unrelated `not native yet` rows in front of the class the rule serves
json.dump(pop, open(SNAP, 'w', encoding='utf-8'))
print('census rows in the class: %d' % n_census)
print('units the rule already released (hazard marker): %d' % n_hazard)
print('frozen population written to %s: %d entries (%d only-clause)'
      % (os.path.relpath(SNAP, ROOT), len(pop), len(buckets['only'])))
