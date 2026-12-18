"""Pass 237: why do all 636 regenerated files differ from the handoff when pnx_mach.h is identical?

If the difference is a generation stamp or a path in a comment, the regenerated files are the right ones to install
(today's tree, shipped generator). If it is CODE, then the handoff was built from something else and I must find out
what before installing either. Print the first differing lines of one unit and one header, sized.
"""
import difflib
import json
import os
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = r'D:\Projects\Working\pandora_machine_tier'
OUT = os.path.join(R, 'build', 'pnx_mach_out')

rows = json.load(open(os.path.join(OUT, 'manifest.json'), encoding='utf-8'))
if isinstance(rows, dict):
    rows = rows.get('rows') or rows.get('units') or []
hand = {r['entry']: r for r in json.load(open(os.path.join(SRC, 'notes', 'machine_tier.json'), encoding='utf-8'))}
r = rows[0]
e = r['entry']
for key in ('header', 'file'):
    mine = os.path.join(OUT, 'units', os.path.basename(r[key]))
    theirs = os.path.join(SRC, hand[e][key])
    a = open(theirs, encoding='utf-8').read().splitlines()
    b = open(mine, encoding='utf-8').read().splitlines()
    print('=== %s: handoff %d lines vs regenerated %d lines ===' % (key, len(a), len(b)))
    d = list(difflib.unified_diff(a, b, 'handoff', 'regenerated', lineterm='', n=1))
    for line in d[:40]:
        print(line[:160])
    print('   diff hunks: %d' % len([x for x in d if x.startswith('@@')]), flush=True)
