"""Pass 67 step 1: what exactly keeps a class untyped, per class.

The generator refuses with `offset 0xX not typed on <Class>`; the fix is in types/fields.csv, because
tools/gen_classes.py only emits a struct when EVERY mined field on the class has a decided kind and the
offsets do not collide (anything left out is listed in types/UNKNOWN.csv). So 'type the class' means: find
the offsets that are missing or decided as unknown/conflict, and decide each one with evidence.

For each named class this prints:
  - whether the struct is in types/classes.h at all, and the fields it carries
  - the census offsets the rows demand
  - per demanded offset: the fields.csv row (kind, width, kinds_seen, example_fn) or MISSING
  - the vendor lift lines that touch that offset through the this pointer, so the kind is read, not guessed

Usage: python build/class_report_67.py CTkMenuMng FDtSelectionNode XiAtelMess
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
CLASSES_H = os.path.join(ROOT, 'types', 'classes.h')
UNKNOWN = os.path.join(ROOT, 'types', 'UNKNOWN.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
OFF_RE = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')


def installed_entries():
    out = set()
    for d in (os.path.join(ROOT, 'src', 'native'), os.path.join(ROOT, 'build', 'lifted')):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


def struct_fields(cls):
    txt = open(CLASSES_H, encoding='utf-8', errors='replace').read()
    m = re.search(r'struct %s \{(.*?)\n\} PANDORA_PACKED;' % re.escape(cls), txt, flags=re.S)
    if not m:
        return None
    return [ln.strip() for ln in m.group(1).splitlines() if ln.strip()]


def main():
    want = sys.argv[1:] or ['CTkMenuMng', 'FDtSelectionNode', 'XiAtelMess']
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk]
    demand = collections.defaultdict(collections.Counter)
    entries = collections.defaultdict(list)
    for r in rows:
        for o, c in OFF_RE.findall(r.get('why') or ''):
            demand[c][o] += 1
            entries[c].append(r['entry'])

    frows = collections.defaultdict(dict)
    for row in csv.DictReader(io.open(FIELDS, encoding='utf-8', newline='')):
        frows[row['class']][row['offset']] = row

    unk = collections.defaultdict(list)
    if os.path.exists(UNKNOWN):
        for row in csv.DictReader(io.open(UNKNOWN, encoding='utf-8', newline='')):
            unk[row.get('class') or row.get('classname')].append(row)

    for cls in want:
        print('=' * 78)
        print('CLASS %s  - demanded by %d rows, %d distinct offsets'
              % (cls, len(set(entries.get(cls, []))), len(demand.get(cls, {}))))
        sf = struct_fields(cls)
        if sf is None:
            print('  struct in classes.h: ABSENT (the whole class is untyped)')
        else:
            print('  struct in classes.h: present with %d members' % len(sf))
        print('  demanded offsets: %s'
              % ', '.join('%s x%d' % (o, n) for o, n in demand.get(cls, {}).most_common(30)))
        for o in sorted(demand.get(cls, {}), key=lambda x: int(x, 16)):
            fr = frows.get(cls, {}).get(o)
            if fr is None:
                print('    %-7s fields.csv: MISSING' % o)
            else:
                print('    %-7s kind=%-9s width=%-4s kinds_seen=%-38s example=%s'
                      % (o, fr.get('kind'), fr.get('width'), (fr.get('kinds_seen') or '')[:38],
                         fr.get('example_fn')))
        if unk.get(cls):
            print('  UNKNOWN.csv rows for this class: %d' % len(unk[cls]))
            for row in unk[cls][:8]:
                print('     %s' % {k: v for k, v in row.items() if v})
        # evidence: read the accesses through the this pointer at that offset
        ex = frows.get(cls, {})
        exf = next((v.get('example_fn') for v in ex.values() if v.get('example_fn')), None)
        if exf:
            p = os.path.join(VENDOR, 'cow_%s.c' % (exf if len(exf) == 8 else exf[-8:]))
            if os.path.exists(p):
                print('  accesses seen in vendor lift %s:' % exf)
                offs = sorted(demand.get(cls, {}), key=lambda x: int(x, 16))
                pat = re.compile(r'(rd|wr|rdf|wrf)\d+\s*\([^;]*\+\s*(%s)\s*\)'
                                 % '|'.join(re.escape(o) for o in offs))
                n = 0
                for ln in open(p, encoding='utf-8', errors='replace').read().splitlines():
                    if pat.search(ln):
                        print('     %s' % ln.strip()[:140])
                        n += 1
                        if n >= 14:
                            break


if __name__ == '__main__':
    main()
