"""Pass 30: price the TYPING class before touching it - which class, how many offsets, what evidence exists.

The bottom census (build/bridge_bottoms_28.py) puts three untyped-offset clauses at the head of the list of
things this tree can fix itself: 'offset 0x170 not typed on XiAtelBuff' gates 876 rows, 'offset 0x8 not
typed on CTkMenuCtrlData' 643, and 'offset 0x82 not typed on CTkMenuMng' 402. That is brief step 1 - type
the class - and it is the largest class that is neither a missing vendor lift nor the computed-call decision.

But "type the class" is not one job per class: the generator refuses a SPECIFIC offset, and the reason it
refuses is in types/fields.csv, which the miner writes and gen_classes.py reads. A field is typed only when
its evidence says one kind. So the real question, before any of it is edited, is per missing offset:
  ABSENT     the miner never recorded it   -> needs mining, not arguing
  CONFLICT   kinds disagree                 -> needs the call sites read, and may honestly stay unknown
  SINGLE     one kind, but the class was rejected for something else -> often free
and the honest answer may be "this class cannot be typed yet", which is why the unknowns are listed rather
than guessed. Nothing here writes a file; it reads the two sources of truth and reports.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
LAYOUT = os.path.join(ROOT, 'types', 'layout_index.json')
UNREACH = re.compile(r'offset (0x[0-9a-f]+) not typed on ([\w:]+)')


def main():
    layout = json.load(open(LAYOUT, encoding='utf-8'))
    known = collections.defaultdict(dict)
    for r in csv.DictReader(io.open(FIELDS, encoding='utf-8')):
        known[r['class']][r['offset'].lower()] = r
    gated = collections.defaultdict(collections.Counter)   # class -> Counter(offset) of gated rows
    for row in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = (row.get('why') or '') + ' ' + (row.get('detail') or '')
        for off, cls in UNREACH.findall(why):
            gated[cls][off.lower()] += 1
    if not gated:
        print('no untyped-offset rows in the census - the class moved')
        return 0
    ranked = sorted(gated.items(), key=lambda kv: -sum(kv[1].values()))
    for cls, ctr in ranked[:12]:
        total = sum(ctr.values())
        have = layout.get(cls, {}) or {}
        rows = []
        for off, n in ctr.most_common():
            rec = known.get(cls, {}).get(off)
            if rec is None:
                st = 'ABSENT from fields.csv'
            elif (rec.get('kind') or '') in ('conflict', ''):
                st = 'CONFLICT kinds_seen=%s' % (rec.get('kinds_seen') or '')[:60]
            else:
                st = 'SINGLE kind=%s width=%s (typed in fields.csv, NOT in layout_index)' % (
                    rec.get('kind'), rec.get('width'))
            rows.append((off, n, st))
        print('\n%-24s gates %5d rows | in layout_index: %d offsets | fields.csv rows: %d'
              % (cls, total, len(have), len(known.get(cls, {}))))
        for off, n, st in rows[:8]:
            print('    %-6s %5d rows  %s' % (off, n, st))
        if len(rows) > 8:
            print('    ... %d more offsets' % (len(rows) - 8))
        free = [r for r in rows if r[2].startswith('SINGLE')]
        if free:
            print('    FREE: %d of its %d missing offsets already have a single kind '
                  '(the class was rejected for something else)' % (len(free), len(rows)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
