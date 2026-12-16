"""PASS 213: Phase 4 step 0 - rank the CLASSES by fixed-offset accesses.

Phase 3 has ended by its own rule (the best unclaimed group left is `leaf | out-of-region write` at 16 units,
under the 50-unit bar; the three walled groups are fault 911, eax 113, memory 61). Phase 4 now runs one class per
pass, the one with the most fixed-offset accesses, so the first thing needed is a ranking the board does not
provide: the board counts fixed-offset SITES tree-wide (`tools/status.py:397 FIXED_ACCESS185`) but not per class.

This census groups every fixed-offset access site by the class of the object it reads through, using the same
pattern the board uses (so the two cannot disagree) and the registry's own typed_class for each unit. It also
reports, per class, how many of those offsets are already TYPED in types/fields.csv and how many are untyped -
because Phase 4 step 1 says to type a class's untyped fields FIRST, with evidence.

Read-only: it reads the tree, the registry, types/fields.csv and types/UNKNOWN.csv, and writes
build/phase4classes213.json. The standing 32-bit drain keeps the CPU.
"""
import collections
import csv
import io
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                              # noqa: E402
import status as ST                                            # noqa: E402

REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

typed_off = collections.defaultdict(set)     # class -> offsets declared in fields.csv
if os.path.isfile(os.path.join(ROOT, 'types', 'fields.csv')):
    with io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace') as fh:
        for row in csv.DictReader(fh):
            c = (row.get('class') or '').strip()
            o = (row.get('offset') or '').strip()
            if c and o:
                typed_off[c].add(o.lower().replace('0x', ''))
unknown_off = collections.defaultdict(set)
if os.path.isfile(os.path.join(ROOT, 'types', 'UNKNOWN.csv')):
    with io.open(os.path.join(ROOT, 'types', 'UNKNOWN.csv'), encoding='utf-8', errors='replace') as fh:
        for row in csv.DictReader(fh):
            c = (row.get('class') or '').strip()
            o = (row.get('offset') or '').strip()
            if c and o:
                unknown_off[c].add(o.lower().replace('0x', ''))

sites = collections.Counter()          # class -> fixed-offset sites in that class's units
units_touching = collections.defaultdict(set)
offsets_used = collections.defaultdict(collections.Counter)   # class -> offset -> hits

for _p, rel, text in B.units():
    m = re.search(r'_([0-9a-f]{8})\.c$', rel)
    if not m:
        continue
    e = m.group(1)
    # The class is the DIRECTORY the station filed the unit under (src/native/<Class>/<name>_<entry>.c);
    # 'free' means the unit has no typed self and is counted separately. notes/native_registry.json's
    # `typed_class` is a BOOL on many records, so reading it as a string raised AttributeError on a bool.
    parts = rel.split('/')
    # build.py:units() returns names relative to src/native, so a typed unit is '<Class>/<name>_<entry>.c' - TWO
    # parts. Requiring len > 2 here silently made every unit 'free' and the census reported 0 classes.
    cls = parts[0] if len(parts) >= 2 else 'free'
    if cls == 'free':
        continue
    fx = ST.FIXED_ACCESS185.findall(text)
    if not fx:
        continue
    # attribute each site to the class the ACCESS names (`XI_CAST(struct Foo *, x)` -> Foo), because Phase 4
    # works a class, not a directory. Only when an access names no struct is it the unit's own object, and then
    # the directory is the class - except 'free', which by definition has no typed self and is not a class.
    sites_by = collections.Counter()
    for body in fx:
        sm = re.search(r'\bstruct\s+([A-Za-z_]\w*)\s*\*', body)
        c = sm.group(1) if sm else (None if cls == 'free' else cls)
        if not c:
            continue
        sites_by[c] += 1
        units_touching[c].add(e)
        for om in re.finditer(r'\b0x([0-9a-fA-F]+)u?\b', body):
            offsets_used[c][om.group(1).lower()] += 1
    for c, n in sites_by.items():
        sites[c] += n
    continue

rows = []
for cls, n in sites.most_common():
    offs = offsets_used[cls]
    t = typed_off.get(cls, set())
    u = unknown_off.get(cls, set())
    untyped = [o for o in offs if o not in t]
    rows.append({'class': cls, 'sites': n, 'units': len(units_touching[cls]),
                 'distinct_offsets': len(offs), 'typed_offsets': len([o for o in offs if o in t]),
                 'untyped_offsets': len(untyped), 'listed_unknown': len([o for o in offs if o in u]),
                 'top_untyped': [o for o, _ in sorted(offs.items(), key=lambda kv: -kv[1])
                                 if o not in t][:8]})

print('classes ranked by fixed-offset access sites (Phase 4 picks the top one):')
print('  %-30s %8s %7s %9s %7s %9s' % ('class', 'sites', 'units', 'offsets', 'typed', 'untyped'))
for r in rows[:18]:
    print('  %-30s %8d %7d %9d %7d %9d' % (r['class'][:30], r['sites'], r['units'],
                                            r['distinct_offsets'], r['typed_offsets'],
                                            r['untyped_offsets']))
total = sum(r['sites'] for r in rows)
print('\ntotal fixed-offset sites attributed to a class: %d across %d classes' % (total, len(rows)))
if not rows:
    # an instrument that reports nothing is not a measurement; say so instead of printing a top-18 of nothing
    print('NOT MEASURED - no site could be attributed. Check the patterns and the directory assumption before '
          'believing this table.')
    sys.exit(2)
print('the top class alone carries %.1f%% of them' % (100.0 * rows[0]['sites'] / total))
print('directories seen among installed units: %d (free excluded by design)' % len(sites))
json.dump(rows, io.open(os.path.join(HERE, 'phase4classes213.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/phase4classes213.json')
