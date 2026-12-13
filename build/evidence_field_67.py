"""Pass 67 evidence: every access to a class field through the this pointer, across the census rows that
want that class typed.

tools/mine_fields.py filed these offsets as `kind conflict (used as address and as a value)` and
tools/gen_classes.py therefore refuses them. That sentence is what a POINTER field looks like to a miner: it
is read as a value when it is copied or compared, and used as an address when it is dereferenced. The rule
says decide each field's kind with evidence, so this prints the lines instead of arguing.

For class C and offset O it searches the vendor lifts of the rows that demand C (vendor is read only) for
  - loads/stores at <base> + O            -> the field is memory of width W
  - the field used as an address           -> a pointer: it is added to and then dereferenced
  - the field tested or used in arithmetic  -> a value: int or float
and prints a shape histogram plus up to N verbatim examples of each, with the file they came from. The pass
reads that and writes the decision into types/fields.csv with the example function named.

Usage: python build/evidence_field_67.py CTkMenuMng 0x18 0x1c
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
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


def main():
    cls = sys.argv[1]
    offs = sys.argv[2:] or None
    disk = installed_entries()
    entries = set()
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
        if r['entry'] in disk:
            continue
        for _o, c in OFF_RE.findall(r.get('why') or ''):
            if c == cls:
                entries.add(r['entry'])
    print('class %s demanded by %d uninstalled rows' % (cls, len(entries)))
    if offs is None:
        offs = sorted({o for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
                       if r['entry'] in entries for o, c in OFF_RE.findall(r.get('why') or '') if c == cls},
                      key=lambda x: int(x, 16))
        print('all demanded offsets: %s' % ', '.join(offs))

    shapes = collections.defaultdict(collections.Counter)
    examples = collections.defaultdict(list)
    for e in sorted(entries):
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        for ln in open(p, encoding='utf-8', errors='replace').read().splitlines():
            s = ln.strip()
            for o in offs:
                # any mention of this displacement, in any access or arithmetic form. The lift writes
                # the suffix, `self + 0x18u`, so the literal must be allowed to be followed by `u` -
                # a `\b` right after the digits never matches there (the first run of this tool found
                # zero shapes for an offset that the census named ten times).
                if not re.search(r'[-+]\s*%su?\b' % re.escape(o), s) \
                        and not re.search(r'%su?\s*[\),]' % re.escape(o), s):
                    continue
                sh = re.sub(r'0x[0-9a-fA-F]+u?', '0xN', s)
                sh = re.sub(r'\b\d+u?\b', 'K', sh)
                shapes[o][sh] += 1
                if len(examples[(o, sh)]) < 2:
                    examples[(o, sh)].append('%s: %s' % (e, s[:150]))
    for o in offs:
        cnt = shapes.get(o) or collections.Counter()
        print('\n=== offset %s  (%d distinct shapes) ===' % (o, len(cnt)))
        for sh, n in cnt.most_common(10):
            print('  %3d  %s' % (n, sh[:140]))
            for ex in examples[(o, sh)][:1]:
                print('         e.g. %s' % ex[:155])


if __name__ == '__main__':
    main()
