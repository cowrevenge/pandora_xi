"""Price the census classes for pass 66 selection.

Reads build/native_refusals.csv (entry,class,why) and reports, for rows whose unit is NOT
installed, the row count and vendor byte size grouped by class. Also breaks the biggest
class down by the leading clause of its 'why' so the pass can target one mechanism rather
than a whole label. Everything is measured from files on disk.
"""
import csv
import json
import os
import re
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
LIFTED = os.path.join(ROOT, 'build', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')


INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')


def installed_entries():
    """Installed native units live in src/native/<Class>/<Class>_<name>_<entry>.c .

    The '_<entry>' suffix is a FILE naming convention; do not match cow_<hex>.c here,
    that is the vendor and the scratch layout, not what the board counts.
    """
    out = set()
    for d in (NATIVE, LIFTED):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


def vendor_size(e):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    try:
        return os.path.getsize(p)
    except OSError:
        return 0


rows = list(csv.DictReader(open(CENSUS, encoding='utf-8')))
have = installed_entries()
print('census rows=%d  installed native units=%d' % (len(rows), len(have)))

not_installed = [r for r in rows if r['entry'] not in have]
print('rows whose unit is NOT installed: %d' % len(not_installed))

cls = Counter()
byt = Counter()
for r in not_installed:
    cls[r['class']] += 1
    byt[r['class']] += vendor_size(r['entry'])

print('\n=== classes among NOT-installed census rows (top 15) ===')
for c, n in cls.most_common(15):
    print('%6d rows  %8.2f MB  %s' % (n, byt[c] / 1048576.0, c))

# for the top few classes, break by leading why clause
for c, _n in cls.most_common(4):
    print('\n=== clause breakdown for class: %s ===' % c)
    sub = Counter()
    subb = Counter()
    for r in not_installed:
        if r['class'] != c:
            continue
        w = re.sub(r'0x[0-9a-f]+', '0xX', r['why'] or '')
        w = re.sub(r'\b\w+_(?:thiscall|cdecl|stdcall|fastcall|call_regs)\b', 'HELPER', w)
        key = w[:110]
        sub[key] += 1
        subb[key] += vendor_size(r['entry'])
    for k, n in sub.most_common(10):
        print('%5d rows %8.2f MB  %s' % (n, subb[k] / 1048576.0, k))
