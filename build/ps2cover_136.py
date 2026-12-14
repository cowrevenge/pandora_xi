"""PASS 136: can an INDEPENDENT source corroborate the far offsets the corroboration gate held?

Pass 132 made a far offset (past the miner's old 0x20000 ceiling) need two distinct citing units. Eight live
rows are still blocked on offsets that only ONE unit touches - KO +0x34139, VCalibrate2's 0x390fc/0x39498
family, CTkMsgWinData +0x64050..+0x64054 - so the gate is doing its job and they stay refused.

The gate asked for corroboration, and there is a second, independent source the tree already trusts for names:
the PS2 DWARF (vendor/DancingMad/tools/ps2_dwarf/ps2_types.json, 2,758 classes, every one with a `size`). Pass
132 REJECTED using that size as a veto, because it is the console build's layout and the client may legitimately
be bigger. Using it as CORROBORATION is a different, weaker claim, and it is exactly the kind the goal's naming
rule already asks for (class + offset + width + kind agreeing across sources): if the DWARF says a class of that
name is 0x40000 bytes, a client access at +0x34139 in a class of that name is no longer a lone opinion.

So this asks, per held offset: does a same-named PS2 class exist, what size does it declare, and does the
offset fall inside it. Nothing is written - the answer decides whether a rule like
`far offset believed when an external size covers it` is worth shipping, or whether these eight rows need
something else.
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

PS2 = os.path.join(ROOT, 'vendor', 'DancingMad', 'tools', 'ps2_dwarf', 'ps2_types.json')
ps2 = json.load(open(PS2, encoding='utf-8')) if os.path.exists(PS2) else {}
by_norm = collections.defaultdict(list)
for k, v in ps2.items():
    by_norm[M.norm_class(k)].append((k, v))

oracle = M.load_oracle()
existing = collections.defaultdict(set)
with open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', newline='') as fh:
    for r in csv.DictReader(fh):
        existing[r['class']].add(int(r['offset'], 16))

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
NEED = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)')
wanted = collections.defaultdict(set)
for r in rows:
    for off_s, cls in NEED.findall(r.get('live_why') or ''):
        off = int(off_s, 16)
        if off not in existing.get(cls, ()):
            wanted[cls].add(off)

print('classes with a still-missing offset on a LIVE row: %d' % len(wanted))
print('\n%-24s %-9s %-8s %-9s %s' % ('class', 'offset', 'far?', 'ps2 twin', 'ps2 size covers it?'))
cover = collections.Counter()
for cls, offs in sorted(wanted.items(), key=lambda kv: -len(kv[1])):
    twins = by_norm.get(M.norm_class(cls), [])
    for off in sorted(offs):
        if twins:
            best = max((int(v.get('size') or 0), k) for k, v in twins)
            verdict = 'YES' if off < best[0] else 'no (size 0x%x)' % best[0]
            cover['covered' if off < best[0] else 'outside'] += 1
            twin_s = '%s@0x%x' % (best[1], best[0])
        else:
            verdict, twin_s = 'no twin', '-'
            cover['no twin'] += 1
        print('%-24s 0x%-8x %-8s %-9s %s' % (cls, off, 'FAR' if off > 0x20000 else 'near', twin_s, verdict))

print('\ntally: %s' % dict(cover))
