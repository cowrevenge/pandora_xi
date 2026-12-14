"""PASS 132 control: does re-running the miner with the far-offset rule LOSE anything?

types/fields.csv is the miner's output, but this tree has also had fields typed by hand-written passes
(build/type_netclock_120.py, e.g.), so a regeneration must be checked as a set difference, not trusted because
the file is 'generated'. This compares two fields.csv files by (class, offset) and reports added, LOST, and
rows whose kind/width/points_to changed - the lost and changed sets are what would move installed units.
"""
import csv
import sys

A, B = sys.argv[1], sys.argv[2]


def load(p):
    d = {}
    for r in csv.DictReader(open(p, encoding='utf-8', newline='')):
        k = (r['class'], int(r['offset'], 16))
        d.setdefault(k, []).append(r)
    return d


a, b = load(A), load(B)
ka, kb = set(a), set(b)
added = sorted(kb - ka)
lost = sorted(ka - kb)
changed = []
for k in sorted(ka & kb):
    ra = sorted(a[k], key=lambda r: (r['kind'], r['width']))
    rb = sorted(b[k], key=lambda r: (r['kind'], r['width']))
    sa = {(r['kind'], r['width'], r['points_to'], r['name']) for r in ra}
    sb = {(r['kind'], r['width'], r['points_to'], r['name']) for r in rb}
    if sa != sb:
        changed.append((k, sa, sb))

print('rows %s=%d  %s=%d  distinct (class,offset) %d -> %d' % (
    A, sum(len(v) for v in a.values()), B, sum(len(v) for v in b.values()), len(ka), len(kb)))
print('ADDED %d' % len(added))
for k in added:
    r = b[k][0]
    print('   +%-18s +0x%-6x %-9s w=%-3s ev=%-3s seen=%s' % (
        k[0], k[1], r['kind'], r['width'], r['evidence'], r['kinds_seen']))
print('LOST %d' % len(lost))
for k in lost[:60]:
    r = a[k][0]
    print('   -%-18s +0x%-6x %-9s w=%-3s ev=%-3s seen=%s' % (
        k[0], k[1], r['kind'], r['width'], r['evidence'], r['kinds_seen']))
print('CHANGED %d' % len(changed))
for k, sa, sb in changed[:40]:
    print('   ~ %s +0x%x  %s  ->  %s' % (k[0], k[1], sorted(sa), sorted(sb)))
