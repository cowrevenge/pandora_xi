"""PASS 133: adopt the miner's rows for the self-as-parameter rule.

Same shape as build/adopt_far_132.py and the same reason: a full regeneration of types/fields.csv would drop
the 11 rows build/type_netclock_120.py authored by hand (their evidence is xi-on-anything host/frame.c, not a
vendor lift), so the miner authors its own rows and the file keeps every other author's work.

Two kinds of change are applied, and nothing else:
  - NEW rows: a (class, offset) the miner now sees and the file does not have;
  - UPGRADES: a row the file lists as `unknown` that the miner now types. An unknown is a LISTING, not a
    decision, which is exactly why the miner's pass-71 carry rule reserves its protection for rows whose kind
    is already pointer/float/int/subobject - so this matches what the shipping tool itself would have done
    (verified against build/fields_pself_133.csv, which is that tool's output).
A row the file already DECIDED is never touched here, so no installed unit can silently change its C.
"""
import csv
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'build', sys.argv[1] if len(sys.argv) > 1 else 'fields_pself_133.csv')
DST = os.path.join(ROOT, 'types', 'fields.csv')
WRITE = '--write' in sys.argv
DECIDED = ('pointer', 'float', 'int', 'subobject')

with open(DST, encoding='utf-8', newline='') as fh:
    rdr = csv.DictReader(fh)
    header = rdr.fieldnames
    mine = {(r['class'], int(r['offset'], 16)): r for r in rdr}
new_rows = list(csv.DictReader(open(SRC, encoding='utf-8', newline='')))

add, upd = [], []
for r in new_rows:
    k = (r['class'], int(r['offset'], 16))
    old = mine.get(k)
    if old is None:
        add.append(r)
    elif old['kind'] not in DECIDED and r['kind'] in DECIDED:
        upd.append(r)

print('miner rows %d   new %d   upgrades-from-unknown %d' % (len(new_rows), len(add), len(upd)))
for r in add[:6]:
    print('   + %-20s +0x%-6x %-8s w=%-3s ev=%s seen=%s' % (
        r['class'], int(r['offset'], 16), r['kind'], r['width'], r['evidence'], r['kinds_seen'][:40]))
for r in upd:
    print('   ~ %-20s +0x%-6x %-8s -> %-8s w=%-3s seen=%s' % (
        r['class'], int(r['offset'], 16), mine[(r['class'], int(r['offset'], 16))]['kind'],
        r['kind'], r['width'], r['kinds_seen'][:40]))
if not WRITE:
    print('(dry run)')
    sys.exit(0)

out = list(mine.values())
keys = set(mine)
for r in upd:
    i = [j for j, x in enumerate(out)
         if (x['class'], int(x['offset'], 16)) == (r['class'], int(r['offset'], 16))][0]
    out[i] = {c: r[c] for c in header}
for r in add:
    out.append({c: r.get(c, '') for c in header})
with open(DST, 'w', encoding='utf-8', newline='') as fh:
    w = csv.DictWriter(fh, fieldnames=header, lineterminator='\n')
    w.writeheader()
    w.writerows(out)
print('wrote %d rows (%d new, %d upgraded)' % (len(out), len(add), len(upd)))
