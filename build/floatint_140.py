"""PASS 140: members the guest reads as BOTH float and integer at the same offset.

`types/fields.csv` records `kinds_seen` per (class, offset); the generator picks ONE c_type, so the other use
cannot compile - 10074380 dies with `invalid operands to binary expression ('uint32_t' and 'float')` on
`xi_ld32(...) & (self->field_0x10)` because that member was typed float and the guest ANDs it.

This measures how many such members exist, how many are in a class that already got a union this pass, and how
many live refused rows name them. Nothing is decided here; this is the population.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import control_union_139 as C                                      # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8')))
per = {}
for r in rows:
    key = (r['class'], r['offset'])
    d = per.setdefault(key, {'kinds': set(), 'widths': set(), 'names': set(), 'ev': 0})
    if r['kind']:
        d['kinds'].add(r['kind'])
    if r.get('widths_seen'):
        d['widths'] |= {w for w in r['widths_seen'].replace('|', ',').replace(' ', '').split(',') if w}
    if r.get('name'):
        d['names'].add(r['name'])
    try:
        d['ev'] += int(r['evidence'] or 0)
    except ValueError:
        pass

layout = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))
both = []
for (cls, off), d in sorted(per.items()):
    k = d['kinds']
    if not ({'float', 'int'} <= k) and not ({'float', 'pointer'} <= k):
        continue
    emitted = layout.get(cls, {})
    member = emitted.get(off)
    both.append((cls, off, sorted(k), member.get('c_type') if member else None, d['ev'],
                 sorted(d['widths']), len(d['names'])))
print('members with float evidence AND integer/pointer evidence at the same offset : %d' % len(both))
typed_float = [b for b in both if b[3] and b[3].strip().lower() == 'float']
typed_int = [b for b in both if b[3] and b[3].strip().lower() in ('uint32_t', 'int', 'unsigned int')]
print('  of those, emitted as float   : %d' % len(typed_float))
print('  of those, emitted as integer : %d' % len(typed_int))
print('  not emitted at all           : %d' % len([b for b in both if not b[3]]))
for b in both[:12]:
    print('   %-22s %-7s kinds=%-24s emitted=%-12s ev=%-4s widths=%s'
          % (b[0][:22], b[1], ','.join(b[2]), b[3], b[4], b[5]))

# which live rows name one of these offsets on one of these classes?
live = {}
p = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
if os.path.exists(p):
    for r in csv.DictReader(open(p, encoding='utf-8')):
        live[r.get('entry')] = r.get('live_why', '')
print('\nlive refused rows : %d' % len(live))
cands = set()
for e, why in live.items():
    if 'not typed' not in why and 'not typed' not in why:
        pass
    for (cls, off, _k, _c, _ev, _w, _n) in both:
        m = re.search(r'offset (0x[0-9a-f]+) not typed on (\w+)', why)
        for mm in re.finditer(r'offset (0x[0-9a-f]+) not typed on (\w+)', why):
            if mm.group(2) == cls and mm.group(1).lower() == off.lower():
                cands.add(e)
print('live rows whose refusal names one of these class+offset pairs : %d %s'
      % (len(cands), sorted(cands)[:10]))
