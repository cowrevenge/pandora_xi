"""Pass 151: price the 47 GPR-only 'callee reads/writes machine registers' rows.

The station refuses these because the callee's header declares in_<reg> / machine_<reg> /
out_<reg> parameters and the guard at nativeize.py:6022 could not name them from the call
site. In a NATIVE unit there is no g->, so the only values that CAN name them are things the
caller already carries: its own locals (the lift keeps registers as locals named after the
register), its own in_/machine_/out_ parameters, or the &pnx_callee_<reg> idiom the station
already emits for outputs.

This probe asks, per row, using only the station's own answers and the callee's own header:
  - exactly which names the guard says it needs
  - whether the caller has a LOCAL of that name (a declaration line, not a use)
  - whether the caller already carries it as one of its own parameters
  - whether the callee's out_ side is covered by the &pnx_callee_ idiom the station writes
Rows where EVERY demanded name is available are the population a rule could take. If that
number is small, the guard is right and the class belongs on the ask list - and the flag
rows are excluded here on purpose (a native unit has no flags).
"""
import collections
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

GPR = {'eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp'}
FLAG = {'cf', 'pf', 'af', 'zf', 'sf', 'of', 'df'}
X87 = {'st', 'top', 'fcw', 'fsw', 'fswx', 'st0'}

rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                       encoding='utf-8'))
        if 'reads/writes machine registers' in (r.get('live_why') or '')]
print('rows carrying the machine-registers sentence:', len(rows))

buckets = collections.Counter()
plan = collections.defaultdict(list)
for r in rows:
    e = r['entry']
    w = r['live_why'] or ''
    m = re.search(r'the callee declares ([^:]+)', w)
    names = set(re.findall(r'\b(?:in|machine|out)_([a-z0-9]+)\b', m.group(1))) if m else set()
    kinds = set()
    for n in names:
        kinds.add('gpr' if n in GPR else 'flag' if n in FLAG else
                  'x87' if n in X87 else 'other:' + n)
    if 'flag' in kinds:
        buckets['needs a FLAG (ask, not a rule)'] += 1
        plan['flag'].append(e)
        continue
    if 'x87' in kinds:
        buckets['needs x87 (ask)'] += 1
        plan['x87'].append(e)
        continue
    if not names:
        buckets['no names in the sentence'] += 1
        plan['nonames'].append(e)
        continue
    if any(k.startswith('other:') for k in kinds):
        buckets['needs something unlisted'] += 1
        plan['other'].append((e, sorted(k for k in kinds if k.startswith('other:'))))
        continue
    # GPR-only: can the caller name every demanded register?
    vend = I.vendor(e)
    if not vend:
        buckets['no vendor lift'] += 1
        continue
    body = vend[vend.index('{'):] if '{' in vend else vend
    missing = []
    for n in sorted(names):
        has_local = bool(re.search(r'(?:uint32_t|int|unsigned|u32|char|float|double)\s+%s\b'
                                   % n, body))
        has_param = bool(re.search(r'\b(?:in|machine|out)_%s\b' % n, vend))
        if not (has_local or has_param):
            missing.append(n)
    if missing:
        buckets['GPR-only but the caller lacks: %s' % ','.join(missing[:3])] += 1
        plan['lacking'].append((e, missing))
    else:
        buckets['GPR-only AND the caller can name every one  <-- POPULATION'] += 1
        plan['take'].append(e)

print()
print('what the guard demands, and whether the caller can answer:')
for k, v in buckets.most_common(14):
    print('%4d  %s' % (v, k))
print()
take = plan['take']
print('POPULATION for a naming rule: %d rows' % len(take))
print('   ', take[:20])
print()
print('sample of the ones that would still refuse, so the rule is not blamed for them:')
for e, miss in plan['lacking'][:5]:
    print('   %s missing %s' % (e, miss))
print()
print('DECISION: a rule is worth writing only if POPULATION is large AND one shape. The')
print('flag rows (see above) are NOT this rule to take: a native unit has no flags, so')
print('naming them would be the guest model leaking in.')
json_out = {'take': take, 'lacking': plan['lacking'][:40], 'flag': plan['flag'],
            'x87': plan['x87'], 'other': plan['other'], 'nonames': plan['nonames']}
import json                                                       # noqa: E402
json.dump(json_out, open(os.path.join(HERE, 'gpr_151.json'), 'w'), indent=1, default=str)
