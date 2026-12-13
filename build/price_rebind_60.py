"""Pass 60 pricing: the block-entry `self` rebind class, split by the expression that fails.

The board's blocker list and build/price_classes_58.py both put `a block-entry case re-points self from
something we cannot prove is an address value` high (~40 rows, ~5.9 MB, including two 1-2 MB units). The
sentence is emitted by one guard (_rebind, nativeize.py ~3065) which today accepts three shapes only: a
local the model types as uint32_t, an integer literal, or an xi_ld* load. `machine_ebx - 0x10u` is none of
those three, even though every leaf of it is something the model DOES type.

This prints the failing expressions, grouped, so the rule is written against the real shapes and the pass
can be priced in rows and bytes - and it lists which rows would still refuse after such a rule (leaves that
are not typed at all), so the claim is bounded.
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import install_callees_59 as I                                  # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
SENT = 'a block-entry case re-points self from something we cannot prove'


def main():
    disk = I.installed_entries()
    rows = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
        w = r.get('why') or ''
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        if SENT in w and e not in disk:
            p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
            rows.append((os.path.getsize(p) if os.path.exists(p) else 0, e, w))
    rows.sort(reverse=True)
    print('uninstalled rows with the re-points-self sentence: %d, %d bytes'
          % (len(rows), sum(r[0] for r in rows)))
    groups = collections.Counter()
    for b, e, w in rows:
        m = re.search(re.escape(SENT) + r':\s*(.*)$', w)
        expr = (m.group(1) if m else w).strip()
        groups[re.sub(r'0x[0-9a-f]+', '0xX', expr)[:80]] += 1
    print('\nfailing right-hand sides:')
    for k, v in groups.most_common(14):
        print('  %4d  %s' % (v, k))

    # for the machine_-arithmetic shape, what leaves does the model have to type?
    shape = [r for r in rows if re.search(r' machine_\w+', r[2])]
    print('\nrows whose expression mentions a machine_ input: %d (%d bytes)'
          % (len(shape), sum(r[0] for r in shape)))
    for b, e, w in shape[:6]:
        m = re.search(re.escape(SENT) + r':\s*(.*)$', w)
        print('   %-9s %7d B  %s' % (e, b, (m.group(1) if m else '')[:70]))
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if os.path.exists(p):
            t = open(p, encoding='utf-8', errors='replace').read()
            for line in t.split('\n'):
                if re.search(r'self\s*=|in_\w+\s*=\s*g->|machine_\w+', line):
                    print('        lift| %s' % line.strip()[:130])
    return 0


if __name__ == '__main__':
    sys.exit(main())
