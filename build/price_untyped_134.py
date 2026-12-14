"""PASS 134 pricing: the 28 rows blocked by `class X not typed` - is X a class, or a verb?

types/fields.csv has ZERO rows for these names, so gen_classes never emitted a struct and every unit the oracle
attributes to them is refused. Two very different causes hide under that one sentence, and they need opposite
responses:

  (a) the name is a real class and the miner is blind to how its fields are reached (a `self` that is copied to
      a local, accesses through a member of another object, a thiscall whose object comes from a global) - then
      the miner gains a rule;
  (b) the name is not a class at all: `Create`, `OnMove`, `Update`, `Delete` are method names, and the miner's
      fallback class source is a LEADING TOKEN of the function name matched against known classes. A unit named
      `Create_...` is a create function, not a member of a class called Create - typing it would invent a struct
      for a verb, which is the failure NAME_FLAGS row 9 already records for `CalcMove_10XiAtelBuffFv`.

This asks each name, per its own evidence: how many units the oracle attributes to it, how many of those touch
`self` at all, what the offsets look like, and what the vendor name actually reads like. Nothing is written; the
output decides which lane each name goes into.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import mine_fields as M                                          # noqa: E402
import nativeize as NZ                                           # noqa: E402

oracle = M.load_oracle()
by_cls = collections.defaultdict(list)
for addr, cls in oracle.items():
    by_cls[cls].append('%08x' % addr)

names = collections.Counter()
for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                             encoding='utf-8', newline='')):
    for m in re.finditer(r'class (\w+) not typed', r.get('live_why') or ''):
        names[m.group(1)] += 1

VERBISH = re.compile(r'^(Create|Delete|Update|On|Get|Set|Do|Init|Load|Save|Read|Write|Handle|Process'
                     r'|Calc|Make|Free|Alloc|Is|Has|Show|Hide|Open|Close|Start|Stop|Run|Tick|Draw|Render'
                     r'|Reset|Clear|Add|Remove|Find|Check|Test|Select|Move|Nop|Empty)\w*', re.I)

print('%-24s %6s %7s %8s %6s  %s' % ('class', 'oracle', 'has-lift', 'self-touch', 'rows', 'what the names say'))
lanes = {'real-class': [], 'verb': [], 'no-units': []}
for cls, gated in names.most_common(40):
    units = by_cls.get(cls, [])
    lifts = [u for u in units if os.path.exists(os.path.join(M.LIFTED, 'cow_%s.c' % u))]
    touched = 0
    offs = set()
    sample = []
    for u in lifts[:40]:
        t = open(os.path.join(M.LIFTED, 'cow_%s.c' % u), encoding='utf-8', errors='replace').read()
        body = t.split('/* COW_ADAPTER BEGIN')[0]
        acc, _n = M.mine_unit(body)
        if acc:
            touched += 1
            offs |= set(acc)
        if len(sample) < 2:
            sample.append((NZ.load_names().get(int(u, 16), ('?', ''))[0] if hasattr(NZ, 'load_names') else '?'))
    nm = M.load_fn_names()
    names_seen = [nm.get(int(u, 16), ('?', ''))[0] for u in lifts[:3]]
    verb = any(VERBISH.match(x or '') for x in names_seen)
    lane = 'no-units' if not lifts else ('verb' if verb and not touched else 'real-class' if touched else 'no-units')
    lanes[lane].append(cls)
    print('%-24s %6d %7d %10d %6d  %s   %s' % (
        cls, len(units), len(lifts), touched, gated,
        ('VERB-shaped names' if verb else 'noun-ish'),
        ' | '.join((x or '?')[:34] for x in names_seen)))

print('\nlanes: real-class %d | verb-shaped %d | no-units %d' % (
    len(lanes['real-class']), len(lanes['verb']), len(lanes['no-units'])))
for k in lanes:
    print('  %-11s %s' % (k, ', '.join(lanes[k][:14])))
