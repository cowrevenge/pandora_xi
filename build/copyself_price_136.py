"""PASS 136 pricing: mine accesses through a LOCAL THAT WAS COPIED FROM self.

The miner's SELF_ACC matches the literal `self` only:

    SELF_ACC = (rd8|...)\(\s*self((?:\s*[-+]\s*(?:0x..|\d+)u?)?)\s*[,)]

so the extremely common rise/Ghidra shape

    uint32_t self = g->ecx;
    uint32_t p = self;
    wr32(p + 4u, eax);

records the access at 0x0..0x4 on the wrong object or not at all: `p + 4u` is not `self`, so the offset never
enters types/fields.csv and the unit is refused for an offset that is plainly there in the code. tools/nativeize.py
already follows this shape in the other direction - object_member_uses() (pass 134) collects `self` and the
locals assigned from it before deciding whether the object is indexed - so the authority for "what counts as the
object" exists; the miner just never consults anything like it.

This measures, without changing anything: for every unit the oracle attributes to a class, what offsets would be
added to types/fields.csv if the miner followed one hop of copies from `self`, and how many of them are the
offsets the LIVE refusals are actually blocked on (build/live_refusals_91.csv, which build/panel_91.py refreshed
this session). It also reports the risk side: how many of those new offsets come from a single unit (the
corroboration argument pass 132 used for far offsets), because following a copy widens what the miner believes.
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

OPS = M.OPS
OP_ALTS = M.OP_ALTS
oracle = M.load_oracle()

existing = collections.defaultdict(set)
with open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', newline='') as fh:
    for r in csv.DictReader(fh):
        existing[r['class']].add(int(r['offset'], 16))

COPY = re.compile(r'\b(?:const\s+)?(?:uint32_t|unsigned\s+int|u32|int)\s+(\w+)\s*=\s*self\s*;')
ACC_T = re.compile(r'\b(%s)\s*\(\s*(\w+)\s*([-+])\s*(0x[0-9a-fA-F]+|\d+)u?\s*[,)]' % OP_ALTS)

new_rows = collections.defaultdict(dict)          # class -> offset -> {'units':set,'ops':set,'float':bool}
units_with = 0
for fn in sorted(os.listdir(M.LIFTED)):
    m = re.match(r'cow_([0-9a-f]{8})\.c$', fn)
    if not m:
        continue
    addr = int(m.group(1), 16)
    cls = oracle.get(addr)
    if not cls:
        continue
    txt = open(os.path.join(M.LIFTED, fn), encoding='utf-8', errors='replace').read()
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    if not M.SELF_BIND.findall(body) and not M.PARAM_SELF_DECL.search(body):
        continue
    names = {'self'} | {g for g in COPY.findall(body)}
    if len(names) == 1:
        continue                                   # nothing gained: that is the plain `self` shape
    got = False
    for op, nm, sign, disp in ACC_T.findall(body):
        if nm not in names:
            continue
        off = M.offset_of(' %s %s' % (sign, disp))
        if off is None or off < 0 or off > M.FAR_CEILING:
            continue
        if off in existing.get(cls, ()):
            continue
        d = new_rows[cls].setdefault(off, {'units': set(), 'ops': set(), 'float': False})
        d['units'].add(m.group(1))
        d['ops'].add(op)
        if op in M.FLOAT_OPS:
            d['float'] = True
        got = True
    if got:
        units_with += 1

total = sum(len(v) for v in new_rows.values())
singles = sum(1 for v in new_rows.values() for d in v.values() if len(d['units']) == 1)
print('units that would contribute through a copy of self : %d' % units_with)
print('NEW (class, offset) rows                            : %d on %d classes' % (total, len(new_rows)))
print('   of which cited by ONE unit only                  : %d' % singles)
for cls, offs in sorted(new_rows.items(), key=lambda kv: -len(kv[1]))[:12]:
    print('   %-24s +%d  %s' % (cls, len(offs),
                                ', '.join('0x%x' % o for o in sorted(offs)[:6])))

# how many LIVE rows are blocked on exactly one of these
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
NEED = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)')
hit = []
for r in rows:
    for off_s, cls in NEED.findall(r.get('live_why') or ''):
        if int(off_s, 16) in new_rows.get(cls, {}):
            hit.append((r['entry'], cls, off_s))
print('\nLIVE rows blocked on an offset this rule would record: %d' % len({e for e, _c, _o in hit}))
for e, c, o in hit[:10]:
    print('   %-9s %-22s %s' % (e, c, o))
json.dump({c: {hex(o): sorted(d['units']) for o, d in v.items()} for c, v in new_rows.items()},
          open(os.path.join(ROOT, 'build', 'copyself_price_136.json'), 'w'), indent=1)
print('wrote build/copyself_price_136.json')
