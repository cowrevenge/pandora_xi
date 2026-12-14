"""PASS 141: map every live row to the callee/bridge target it is waiting for, and classify that target.

For each target address the census names, ask three things and nothing else:
  installed  it is already native - so the row is a re-ask bug or has a SECOND blocker (worth a look)
  liftable   it has a vendor lift at vendor/cow_ffxi_disassembly/src/lifted/, so the dependency lane can
             release it by installing that callee (real, ordered work)
  dead       no vendor lift exists, so with the vendor read only the row needs an external-call wrapper -
             a subsystem, not a rule, and it must be reported as such rather than ground at again
Rows are counted once per blocker sentence, and the totals are printed per class so the number that goes in
the worklog is the number this instrument produced.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
print('live refused rows: %d' % len(rows))

TARGET = re.compile(r'(?:callee|bridge target|tail call to|indirect bridge to)\s+(0x[0-9a-f]{8})')
buckets = collections.Counter()
by_target = collections.defaultdict(lambda: {'rows': [], 'state': '?'})
no_target = collections.Counter()

for r in rows:
    why = r.get('live_why') or ''
    ts = TARGET.findall(why)
    if not ts:
        # group by the station's own first clause so the un-targeted rows are still classed
        no_target[re.sub(r'0x[0-9a-f]+', '0xX', why[:78])] += 1
        continue
    for t in ts:
        e = t[2:]
        rec = by_target[e]
        rec['rows'].append(r['entry'])
        if e in REG:
            rec['state'] = 'installed'
        elif os.path.exists(os.path.join(NZ.LIFTED, 'cow_%s.c' % e)):
            rec['state'] = 'liftable'
        else:
            rec['state'] = 'dead'

print('\ntargets the census waits on: %d' % len(by_target))
tally = collections.Counter()
units = collections.Counter()
for e, rec in by_target.items():
    tally[rec['state']] += 1
    units[rec['state']] += len(set(rec['rows']))
for s in ('installed', 'liftable', 'dead'):
    print('  %-9s targets %3d   rows waiting %4d' % (s, tally[s], units[s]))

print('\nTOP targets by rows waiting (state | targets | rows):')
for e, rec in sorted(by_target.items(), key=lambda x: -len(set(x[1]['rows'])))[:14]:
    print('   0x%s  %-9s %4d rows' % (e, rec['state'], len(set(rec['rows']))))

print('\nLIFTABLE targets (installing these is the dependency lane, in value order):')
lift = [(e, len(set(rec['rows']))) for e, rec in by_target.items() if rec['state'] == 'liftable']
for e, n in sorted(lift, key=lambda x: -x[1])[:20]:
    print('   0x%s  %3d rows' % (e, n))
print('   liftable total: %d targets, %d row-blockers'
      % (len(lift), sum(n for _e, n in lift)))

print('\nDEAD targets (no vendor lift; need an external-call wrapper, a subsystem not a rule):')
dead = [(e, len(set(rec['rows']))) for e, rec in by_target.items() if rec['state'] == 'dead']
for e, n in sorted(dead, key=lambda x: -x[1])[:12]:
    print('   0x%s  %3d rows' % (e, n))
print('   dead total: %d targets, %d row-blockers' % (len(dead), sum(n for _e, n in dead)))

print('\ninstalled-but-still-blocked (re-ask or a second blocker):')
for e, rec in sorted(by_target.items(), key=lambda x: -len(set(x[1]['rows']))):
    if rec['state'] == 'installed':
        print('   0x%s  %3d rows' % (e, len(set(rec['rows']))))

print('\nrows with no target in the sentence, grouped by the station clause:')
for k, v in no_target.most_common(12):
    print('  %4d  %s' % (v, k))

json.dump({e: {'state': rec['state'], 'rows': sorted(set(rec['rows']))}
           for e, rec in by_target.items()},
          open(os.path.join(ROOT, 'build', 'depmap_141.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/depmap_141.json')
