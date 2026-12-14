r"""PASS 168: type the offsets that are the ONLY thing holding two rows (the brief's step 1).

Population chosen by build/typing_168.py (which offsets the census names, and where each breaks in the chain)
and build/typeuse_168.py (how the code uses each offset). Two rules of this tree decided what is IN:

  * a row qualifies only if the offset is the ONLY thing holding it (build/typeuse output: 0x101271c0 and
    0x101844c0 carry nothing but the `offset ... not typed on` clauses), and
  * an offset is typed only when the code uses it ONE way. deref() (:5320) chooses the emitted C from the
    layout KIND, not from the site: kind 'subobject' crosses as `&obj->field`, anything else as `obj->field`.
    So an offset the guest both reads as a value and passes the address of cannot take a single kind without
    putting a wrong C on the page - and a wrong crossing is invisible until judging, which is deferred.
    KO 0x3946c/0x39470/0x39474/0x39478/0x3947c are exactly that (`wr32(sp0 - 0x60u, self + 0x3946cu)` AND
    `t25 = rd32(self + 0x3946cu)`), so the whole KO row (0x10178250) STAYS LISTED with its reason, and the
    both-uses kind question is recorded as the policy gap it is.

Width comes from the accessor the asking function performs (wr8/rd8 = 1, wr16/rd16 = 2, wr32/rd32 = 4), the
kind is int (no float accessor, nothing dereferenced), the name is left EMPTY so gen_classes emits a code name
- no DWARF or Ashita name agrees on these, and an invented name is a claim. class_source stays `oracle` as in
the rows above. YmTask 0x40008 remains out for the pass-165 reason: beyond the typed extent, so it claims a
size we do not have.

Usage:
  python build/typefields_168.py --apply    append + regenerate + gate
  python build/typefields_168.py --revert   git checkout the five files this pass owns
  python build/typefields_168.py --status   what the tables say right now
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
ROWS = [
    # VCalibrate2 - 0x101844c0, all four-byte value accesses (rd32 compares / wr32 stores)
    ['VCalibrate2', '0x390fc', 4, 'int', '', '', '', '', 1, '101844c0', 'oracle', 'far|load:rd32', 0, '4'],
    ['VCalibrate2', '0x39120', 4, 'int', '', '', '', '', 1, '101844c0', 'oracle',
     'far|load:rd32|wr32', 0, '4'],
    ['VCalibrate2', '0x394a4', 4, 'int', '', '', '', '', 1, '101844c0', 'oracle', 'far|load:rd32', 0, '4'],
    ['VCalibrate2', '0x394a8', 4, 'int', '', '', '', '', 2, '101844c0', 'oracle', 'far|load:rd32', 0, '4'],
    ['VCalibrate2', '0x394ac', 4, 'int', '', '', '', '', 1, '101844c0', 'oracle', 'far|load:rd32', 0, '4'],
    ['VCalibrate2', '0x394b0', 4, 'int', '', '', '', '', 2, '101844c0', 'oracle', 'far|load:rd32', 0, '4'],
    # CTkMsgWinData - 0x101271c0, byte and half-word zeroing stores only
    ['CTkMsgWinData', '0x64026', 1, 'int', '', '', '', '', 1, '101271c0', 'name:prefix|oracle',
     'far|store:wr8', 0, '1'],
    ['CTkMsgWinData', '0x64050', 1, 'int', '', '', '', '', 1, '101271c0', 'name:prefix|oracle',
     'far|store:wr8', 0, '1'],
    ['CTkMsgWinData', '0x64052', 2, 'int', '', '', '', '', 1, '101271c0', 'name:prefix|oracle',
     'far|store:wr16', 0, '2'],
    ['CTkMsgWinData', '0x64054', 2, 'int', '', '', '', '', 1, '101271c0', 'name:prefix|oracle',
     'far|store:wr16', 0, '2'],
]
LISTED = [
    ('KO', '0x3946c..0x3947c (5 offsets, row 0x10178250)',
     'used BOTH as a value and as an address; one layout kind cannot express both (deref :5320)'),
    ('YmTask', '0x40008 (row 0x10072e00)',
     'beyond the typed extent 0xeb0 - claims a size we do not have (the pass-165 reason, unchanged)'),
    ('YmScheduler / menu_textcol3 / YmTask 0x22', 'five offsets over four rows',
     'a fields.csv row exists and gen_classes drops it as offset behind a previous member: a real OVERLAY '
     'needing a union/split policy that would rename members installed units use'),
]


def snapshot():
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
    print('\nkept OUT, with the reason (so nobody re-adds them by mistake):')
    for a, b, c in LISTED:
        print('   %-42s %-46s %s' % (a, b, c[:110]))
    before = snapshot()
    with open(FIELDS, 'a', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        for r in new:
            w.writerow(r)
    p = subprocess.run([sys.executable, GEN], cwd=ROOT, capture_output=True, text=True)
    print('--- gen_classes ---')
    print((p.stdout or '')[-1400:])
    if p.returncode:
        print('gen_classes FAILED, reverting:\n', (p.stderr or '')[-1200:])
        subprocess.run(['git', 'checkout', '--'] + OWNED, cwd=ROOT, check=True)
        sys.exit(1)
    g = subprocess.run([sys.executable, BUILD, '--gate'], cwd=ROOT, capture_output=True, text=True)
    print('--- gate (--gate) rc=%d ---' % g.returncode)
    print((g.stdout or '')[-1000:])
    print((g.stderr or '')[-500:])
    after = snapshot()
    print('--- layout before / after ---')
    for cls in sorted(before):
        b, a = before[cls], after[cls]
        added = sorted(set(a.get('offsets', [])) - set(b.get('offsets', [])))
        print('  %-16s typed %s->%s fields %s->%s  new offsets %s'
              % (cls, b['typed'], a['typed'], b['fields'], a['fields'], [hex(x) for x in added]))
        if not a['typed'] and b['typed']:
            print('   REGRESSION: %s dropped out of the typed set' % cls)
        want = [int(r[1], 16) for r in ROWS if r[0] == cls]
        missing = [hex(x) for x in want if x not in set(a.get('offsets', []))]
        if missing:
            print('   NOT EMITTED (dropped): %s' % missing)
    print('GATE %s' % ('GREEN' if g.returncode == 0 else 'RED'))


if __name__ == '__main__':
    main()
