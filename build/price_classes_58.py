"""Price the blocker classes in the census so the next pass takes the biggest one on measured numbers.

Groups build/native_refusals.csv by a normalised 'why' sentence (addresses and hex stripped so one rule
reads as one class) and reports unique entries and bytes. Nothing here re-scans lifts; it is a census
bucket count, so it is cheap and it is honest about what it is.
"""
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def installed():
    out = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', f)
            if m:
                out.add(re.sub(r'^fn_', '', m.group(1)).rjust(8, '0'))
    return out


def norm(why):
    w = re.sub(r'0x[0-9a-f]+', '0xX', why or '')
    w = re.sub(r'\b[0-9a-f]{6,8}\b', 'E', w)
    w = re.sub(r'\d+', 'N', w)
    return re.sub(r'\s+', ' ', w).strip()


def main():
    disk = installed()
    sizes = {}
    rows = list(csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')))
    print('census rows: %d | installed units on disk: %d' % (len(rows), len(disk)))
    by_class = {}
    for r in rows:
        e = (r.get('entry') or '').lower().replace('0x', '').rjust(8, '0')
        cls = r.get('class') or ''
        why = norm(r.get('why'))
        key = (cls, why)
        by_class.setdefault(key, set()).add(e)
    items = []
    for (cls, why), es in by_class.items():
        live = {e for e in es if e not in disk}
        if not live:
            continue
        b = 0
        for e in live:
            if e not in sizes:
                p = os.path.join(LIFTED, 'cow_%s.c' % e)
                sizes[e] = os.path.getsize(p) if os.path.exists(p) else 0
            b += sizes[e]
        items.append((b, len(live), cls, why))
    items.sort(reverse=True)
    print('\ntop classes still open (not-installed entries only):')
    for b, n, cls, why in items[:25]:
        print('  %6d B  %5d units  [%s] %s' % (b, n, cls, why[:110]))
    tot_b = sum(i[0] for i in items)
    tot_n = sum(i[1] for i in items)
    print('\n  TOTAL not-installed across classes: %d units, %d bytes' % (tot_n, tot_b))
    return 0


if __name__ == '__main__':
    sys.exit(main())
