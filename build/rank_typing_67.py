"""Pass 67 selection: rank the classes worth TYPING by every row they gate, not only the sole-blocker ones.

Typing a class is the goal's step 1 (collect the reads and writes through its this pointer, decide each
field's kind with evidence, write the struct into types/classes.h, add offsetof/sizeof to types/check32.c).
Its payoff is wider than build/price_typing_66.py measures: a row can be gated by a class it only CALLS
('callee 0xX ... offset 0x10 not typed on menu_holdti'), so the same typing releases dependents too. This
counts, per class, the rows that name one of its offsets at all, split into rows where the class is the ONLY
blocker (immediate release) and rows that also wait on something else (released only if that clears too),
and reports the vendor bytes for each, plus how many DISTINCT offsets must be typed. Vendor is read only.
"""
import collections
import csv
import io
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
OFF_RE = re.compile(r'offset (0x[0-9a-f]+) not typed on (\w+)')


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


def vsize(e):
    try:
        return os.path.getsize(os.path.join(VENDOR, 'cow_%s.c' % e))
    except OSError:
        return 0


def main():
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk]
    sole = collections.Counter()
    sole_b = collections.Counter()
    mixed = collections.Counter()
    mixed_b = collections.Counter()
    offs = collections.defaultdict(set)
    sole_rows = collections.defaultdict(list)
    for r in rows:
        parts = [p.strip() for p in re.split(r';(?=[a-zA-Z])', r.get('why') or '') if p.strip()]
        named = set()
        for p in parts:
            for _o, c in OFF_RE.findall(p):
                named.add(c)
        if not named:
            continue
        b = vsize(r['entry'])
        for c in named:
            offs[c].update(o for p in parts for o, cc in OFF_RE.findall(p) if cc == c)
            if len(parts) == 1 and c in OFF_RE.findall(parts[0])[0][1:]:
                sole[c] += 1
                sole_b[c] += b
                sole_rows[c].append(r['entry'])
            else:
                mixed[c] += 1
                mixed_b[c] += b
    print('%-22s %6s %8s %6s %8s %7s' % ('class', 'sole', 'soleMB', 'also', 'alsoMB', 'offsets'))
    ranked = sorted(set(sole) | set(mixed),
                    key=lambda c: -(sole_b[c] + mixed_b[c]))
    for c in ranked[:20]:
        print('%-22s %6d %8.2f %6d %8.2f %7d'
              % (c, sole[c], sole_b[c] / 1048576.0, mixed[c], mixed_b[c] / 1048576.0, len(offs[c])))
    print('\n=== top 3 in detail ===')
    for c in ranked[:3]:
        print('\n%s: %d sole rows (%.2f MB), %d more gated by it too (%.2f MB), %d offsets'
              % (c, sole[c], sole_b[c] / 1048576.0, mixed[c], mixed_b[c] / 1048576.0, len(offs[c])))
        print('  offsets: %s' % ', '.join(sorted(offs[c], key=lambda x: int(x, 16))[:30]))
        print('  sole entries: %s' % ', '.join(sole_rows[c][:16]))


if __name__ == '__main__':
    main()
