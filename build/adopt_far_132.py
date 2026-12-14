"""PASS 132: adopt the miner's new far-offset rows into types/fields.csv.

Why append instead of overwrite: the miner regenerates the whole file from the lifts, and this tree also has
fields typed by a hand-written pass (build/type_netclock_120.py, CowFrameNetClock's 11 rows, whose evidence is
xi-on-anything's host/frame.c rather than a vendor lift). Measured by build/diff_fields_132.py: regenerating
would ADD exactly the 27 far rows and LOSE those 11, which would un-type a class three installed gold units
depend on. So the miner authors the new rows verbatim and the older rows stay as they were - each row in the
file remains producible by the tool that wrote it.

Nothing else is touched: rows already present (by class+offset) are not duplicated, and the appended rows are
byte-for-byte what tools/mine_fields.py wrote with the pass-132 rule on.
"""
import csv
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'build', 'fields_far_132.csv')
DST = os.path.join(ROOT, 'types', 'fields.csv')
WRITE = '--write' in sys.argv

have = set()
with open(DST, encoding='utf-8', newline='') as fh:
    rdr = csv.DictReader(fh)
    header = rdr.fieldnames
    for r in rdr:
        have.add((r['class'], int(r['offset'], 16)))

rows = list(csv.DictReader(open(SRC, encoding='utf-8', newline='')))
far = [r for r in rows if 'far' in (r.get('kinds_seen') or '').split('|')]
new = [r for r in far if (r['class'], int(r['offset'], 16)) not in have]
print('miner far rows %d, not already in fields.csv: %d' % (len(far), len(new)))
by = {}
for r in new:
    by.setdefault(r['class'], []).append(r)
for c in sorted(by):
    print('   %-16s +%d  (+0x%x .. +0x%x)' % (c, len(by[c]),
                                              min(int(x['offset'], 16) for x in by[c]),
                                              max(int(x['offset'], 16) for x in by[c])))
if not WRITE:
    print('(dry run)')
    sys.exit(0)
with open(DST, 'a', encoding='utf-8', newline='') as fh:
    w = csv.writer(fh)
    for r in new:
        w.writerow([r[c] for c in header])
print('appended %d row(s) to %s' % (len(new), DST))
