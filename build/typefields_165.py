r"""PASS 165: type the offsets that are the ONLY thing holding a row, from the code's own access.

The brief step 1 is 'type it with evidence into types/classes.h + check32.c'. types/fields.csv is the
evidence table; types/classes.h, types/check32.c and types/layout_index.json are GENERATED from it by
tools/gen_classes.py, and the station reads types/layout_index.json (nativeize.py:30) to decide
'offset 0x.. not typed on X'. So a field is typed by adding a ROW WITH EVIDENCE and regenerating -
never by editing the generated files.

build/typing_165.py + build/typecand_165.py chose the population: an offset qualifies only if

  * a live row is held by that offset and NOTHING ELSE (a rule only ships rows it is the only blocker
    for - the pass-161 lesson),
  * the access the asking function performs there is visible in the vendor lift, which supplies the
    WIDTH (rd8/wr8 = 1, rd16/wr16 = 2, rd32/wr32 = 4) and the KIND (int unless it is a float accessor
    or the value is dereferenced, which is the only thing that makes a pointer),
  * the offset is inside the class's typed extent - an offset beyond it would also claim a size we do
    not have, and gen_classes' own docstring refuses that ('asserting a size we invented would be a
    guess wearing a static_assert'). YmTask 0x40008 is exactly that case and stays LISTED.

Rows appended (one per class/offset, evidence = the function that accesses it, name left empty so
gen_classes emits a code name - no external name agrees on these):

    KO            0x34139 1 int    load:rd8    10169b40
    KO            0x3413a 1 int    load:rd8    1016a990
    VCalibrate2   0x39498 4 int    load:rd32   10178df0
    YmResourceFile 0x40008 4 int   store:wr32|load:rd32  10072ed0
    YmScheduler   0x38    4 int    load:rd32   1003e6b0
    YmTask        0x22    2 int    store:wr16  100748f0

Usage:
  python build/typefields_165.py --apply    append + regenerate + gate
  python build/typefields_165.py --revert   git checkout the five files this pass owns
  python build/typefields_165.py --status   what the tables say right now
"""
import csv
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
GEN = os.path.join(ROOT, 'tools', 'gen_classes.py')
BUILD = os.path.join(ROOT, 'tools', 'build.py')
OWNED = ['types/fields.csv', 'types/classes.h', 'types/check32.c', 'types/layout_index.json',
         'types/UNKNOWN.csv']

# class,offset,width,kind,points_to,name,name_source,ashita_candidate,evidence,example_fn,
# class_source,kinds_seen,multi_self,widths_seen
#
# Kept OUT of this list, with the reason, so nobody re-adds them by mistake:
#   YmScheduler 0x38 and YmTask 0x22 - a fields.csv row ALREADY exists for each, and gen_classes drops
#     it as 'offset behind a previous member': the code reads a uint32 at 0x36 AND at 0x38 (and a
#     uint32-ish pointer at 0x20 plus a uint16 at 0x22), which is a genuine OVERLAY. Typing them wants
#     a union/split policy in gen_classes, and that would rename members installed units already use.
#     Listed, not guessed.
#   YmTask 0x40008 - beyond the class's typed extent (0xeb0), so it claims a size we do not have.
ROWS = [
    ['KO', '0x34139', 1, 'int', '', '', '', '', 1, '10169b40', 'oracle', 'far|load:rd8', 0, '1'],
    ['KO', '0x3413a', 1, 'int', '', '', '', '', 1, '1016a990', 'oracle', 'far|load:rd8', 0, '1'],
    ['VCalibrate2', '0x39498', 4, 'int', '', '', '', '', 1, '10178df0', 'oracle',
     'far|load:rd32', 0, '4'],
    ['YmResourceFile', '0x40008', 4, 'int', '', '', '', '', 1, '10072ed0', 'oracle',
     'far|load:rd32|wr32', 0, '4'],
]


def snapshot():
    """What the generated tables say about the classes this pass touches."""
    li = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))
    out = {}
    for cls in sorted({r[0] for r in ROWS}):
        hit = li.get(cls)
        if not isinstance(hit, dict) or not hit:
            out[cls] = {'typed': False, 'fields': 0, 'offsets': []}
            continue
        out[cls] = {'typed': True, 'fields': len(hit),
                    'offsets': sorted(int(k, 16) for k in hit)}
    return out


def already():
    got = set()
    with open(FIELDS, encoding='utf-8') as fh:
        for d in csv.DictReader(fh):
            got.add((d['class'], str(d['offset']).lower()))
    return got


def main():
    if '--revert' in sys.argv:
        subprocess.run(['git', 'checkout', '--'] + OWNED, cwd=ROOT, check=True)
        print('reverted %s' % ', '.join(OWNED))
        return
    if '--status' in sys.argv:
        print(json.dumps(snapshot(), indent=1)[:1500])
        return
    have = already()
    new = [r for r in ROWS if (r[0], r[1].lower()) not in have]
    print('rows to append: %d of %d' % (len(new), len(ROWS)))
    for r in new:
        print('   ', ','.join(str(x) for x in r))
    before = snapshot()
    with open(FIELDS, 'a', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        for r in new:
            w.writerow(r)
    p = subprocess.run([sys.executable, GEN], cwd=ROOT, capture_output=True, text=True)
    print('--- gen_classes ---')
    print((p.stdout or '')[-1500:])
    if p.returncode:
        print('gen_classes FAILED, reverting:\n', (p.stderr or '')[-1200:])
        subprocess.run(['git', 'checkout', '--'] + OWNED, cwd=ROOT, check=True)
        sys.exit(1)
    g = subprocess.run([sys.executable, BUILD, '--gate'], cwd=ROOT, capture_output=True, text=True)
    print('--- gate (--gate) rc=%d ---' % g.returncode)
    print((g.stdout or '')[-1200:])
    print((g.stderr or '')[-600:])
    after = snapshot()
    print('--- layout before / after ---')
    for cls in sorted(before):
        b, a = before[cls], after[cls]
        added = sorted(set(a.get('offsets', [])) - set(b.get('offsets', [])))
        print('  %-16s typed %s->%s fields %s->%s  new offsets %s'
              % (cls, b['typed'], a['typed'], b['fields'], a['fields'],
                 [hex(x) for x in added]))
        if not a['typed'] and b['typed']:
            print('   REGRESSION: %s dropped out of the typed set' % cls)
    print('GATE %s' % ('GREEN' if g.returncode == 0 else 'RED (reverted above if gen failed)'))


if __name__ == '__main__':
    main()
