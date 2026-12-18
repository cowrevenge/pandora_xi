"""Pass 237: the three units whose regenerated text is NOT the handoff's.

102d320f, 102d4efb, 1031ea9e differ in CONTENT, not line endings. Two possible causes and they demand different
answers: (a) the vendor lift for those entries changed in the sibling working tree since the handoff was cut, in
which case the regenerated version is the current truth and should be installed; or (b) the generator is
nondeterministic or reads something in our tree that moved, in which case installing is a leap. Show the diff and
say which it is.
"""
import difflib
import json
import os
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = r'D:\Projects\Working\pandora_machine_tier'
OUT = os.path.join(R, 'build', 'pnx_mach_out')
V = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')

rows = json.load(open(os.path.join(OUT, 'manifest.json'), encoding='utf-8'))
rows = rows if isinstance(rows, list) else (rows.get('rows') or rows.get('units'))
by = {r['entry']: r for r in rows}
hand = {r['entry']: r for r in json.load(open(os.path.join(SRC, 'notes', 'machine_tier.json'), encoding='utf-8'))}

for e in ('102d320f', '102d4efb', '1031ea9e'):
    mine = os.path.join(OUT, 'units', os.path.basename(by[e]['file']))
    theirs = os.path.join(SRC, hand[e]['file'])
    a = open(theirs, encoding='utf-8').read().replace('\r\n', '\n').splitlines()
    b = open(mine, encoding='utf-8').read().replace('\r\n', '\n').splitlines()
    d = [x for x in difflib.unified_diff(a, b, 'handoff', 'regen', lineterm='', n=1) if x.startswith(('+', '-', '@@'))]
    print('=== %s  handoff %d lines, regen %d lines, %d changed lines ===' % (e, len(a), len(b), len(d) - 2))
    for line in d[:24]:
        print('   ', line[:150])
    lift = os.path.join(V, 'src', 'lifted', 'cow_%s.c' % e)
    if os.path.isfile(lift):
        import datetime
        st = os.stat(lift)
        print('    vendor lift mtime %s size %d' % (
            datetime.datetime.fromtimestamp(st.st_mtime).strftime('%Y-%m-%d %H:%M'), st.st_size), flush=True)
    own = os.path.join(R, 'src', 'native', 'machine', os.path.basename(by[e]['file']))
    print('    already installed in our tree: %s' % os.path.isfile(own), flush=True)
