"""PASS 140: members the generator typed FLOAT while the miner recorded INTEGER use of the same bytes.

The predicate that matters is not `kinds` (one row per class+offset, decided) but `kinds_seen` (everything the
code was observed doing). XiSkeletonActor +0x10 reads `float|addr|arith(&+)|load:rd32|rdf32|carried`: the guest
both loads it as a float and ANDs it, and the generator emitted `float`, so the render cannot compile
`xi_ld32(...) & (self->field_0x10)`.

Measure: how many emitted float members carry integer-use evidence, and which live refused rows name them.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

INT_TOKENS = ('rd32', 'wr32', 'rd16', 'wr16', 'rd8', 'wr8', 'arith(&', 'arith(|', 'arith(^', 'arith(~')
rows = list(csv.DictReader(open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8')))
layout = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))

hits = []
for r in rows:
    ks = r.get('kinds_seen') or ''
    if r['kind'] != 'float':
        continue
    if not any(t in ks for t in INT_TOKENS):
        continue
    member = layout.get(r['class'], {}).get(r['offset'])
    if not member:
        continue
    hits.append((r['class'], r['offset'], member.get('c_type'), ks, r['evidence']))
print('emitted members typed float that carry INTEGER-use evidence in kinds_seen : %d' % len(hits))
print('   still emitted as float : %d' % len([h for h in hits if (h[2] or '').strip() == 'float']))
for h in hits[:10]:
    print('   %-22s %-7s %-10s ev=%-3s %s' % (h[0][:22], h[1], h[2], h[4], h[3][:78]))

live = {}
p = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
for r in csv.DictReader(open(p, encoding='utf-8')):
    live[r['entry']] = r.get('live_why') or ''
print('\nlive refused rows : %d' % len(live))
bywhy = {}
for e, why in live.items():
    for m in re.finditer(r'offset (0x[0-9a-f]+) not typed on (\w+)', why):
        bywhy.setdefault((m.group(2), m.group(1)), []).append(e)
    for m in re.finditer(r'invalid operands|& \(self->', why):
        bywhy.setdefault(('?', m.group(0)), []).append(e)
pair_hits = {k: v for k, v in bywhy.items() if (k[0], k[1]) in {(h[0], h[1]) for h in hits}}
print('live rows refusing on exactly one of those (class, offset) pairs : %d' % len(pair_hits))
for k, v in list(pair_hits.items())[:8]:
    print('   %-22s %-7s %s' % (k[0], k[1], v[:4]))

# how many installed units of those classes name a float member in an integer op today?
inst = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    cls = os.path.basename(dp)
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                inst.setdefault(cls, []).append((m.group(1), os.path.join(dp, f)))
float_members = {(h[0], h[3 - 3], h[2]) for h in hits}
names = {}
for (cls, off, ctype, _ks, _ev) in hits:
    mem = layout.get(cls, {}).get(off)
    if mem and mem.get('name'):
        names.setdefault(cls, set()).add(mem['name'])
useful = []
for cls, mm in names.items():
    for e, path in inst.get(cls, []):
        t = open(path, encoding='utf-8', errors='replace').read()
        for n in mm:
            if re.search(r'[&|^~]\s*\(?\s*self\s*->\s*%s\b|\bself\s*->\s*%s\b\s*[&|^]' % (n, n), t):
                useful.append((cls, e, n))
                break
print('\ninstalled units that ALREADY put a float-typed member in an integer operator : %d' % len(useful))
for u in useful[:8]:
    print('   %-22s %s %s' % (u[0], u[1], u[2]))
