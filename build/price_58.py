"""Pass 58 pricing: bucket the 996 uninstalled register-class rows by what they actually need.

The pass 57 rule took the caller-machine-input shape. What is left is a family of DIFFERENT obligations
and they need different rules, so this splits the census rows into named sub-classes and prices each by
(a) rows where that is the ONLY blocker (install-the-rule-and-release), (b) all rows naming it, and
(c) bytes of the vendor lift, so the next pass takes the biggest class on measured numbers.

Read only: no generator call, just the census sentences plus file sizes.
"""
import collections
import csv
import io
import os
import re

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

BUCKETS = (
    ('flags-input', re.compile(r'\bin_(of|pf|sf|zf|cf|af|df|fswx|fcw|c0|c1|c2|c3)\b')),
    ('callee-internal saved_/out_', re.compile(r'\b(saved_[a-z0-9]+)\b')),
    ('arg_0xN frame word', re.compile(r'arg_0x[0-9a-f]+')),
    ('pnx_st/top/fcw params', re.compile(r'\bpnx_(st|top|fcw)\b')),
    ('registry effects, no param list', re.compile(r'no parameter list')),
)


def installed():
    out = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', f)
            if m:
                out.add(re.sub(r'^fn_', '', m.group(1)))
    return out


def main():
    disk = installed()
    rows = list(csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                       encoding='utf-8', newline='')))
    sizes = {}
    allrows = collections.Counter()
    solerows = collections.Counter()
    allb = collections.Counter()
    soleb = collections.Counter()
    other = []
    n_live = 0
    for r in rows:
        w = r.get('why') or ''
        e = (r.get('entry') or '').lower().replace('0x', '')
        if e in disk:
            continue
        n_live += 1
        if e not in sizes:
            p = os.path.join(LIFTED, 'cow_%s.c' % e.rjust(8, '0'))
            sizes[e] = os.path.getsize(p) if os.path.exists(p) else 0
        b = sizes[e]
        hits = [name for name, pat in BUCKETS if pat.search(w)]
        # clauses = the independent blockers the sentence lists
        parts = [x.strip() for x in re.split(r';(?=[a-zA-Z])', w) if x.strip()]
        for name in hits:
            allrows[name] += 1
            allb[name] += b
            if len(parts) == 1:
                solerows[name] += 1
                soleb[name] += b
        if not hits:
            other.append((b, e, re.sub(r'0x[0-9a-f]+', '0xX', w)[:120]))
    print('uninstalled census rows: %d' % n_live)
    print('\n%-32s %7s %10s %7s %10s' % ('class', 'rows', 'bytes', 'sole', 'sole bytes'))
    for name, _pat in BUCKETS:
        print('%-32s %7d %10d %7d %10d'
              % (name, allrows[name], allb[name], solerows[name], soleb[name]))
    other.sort(reverse=True)
    print('\nrows in no bucket (top 8 by bytes): %d rows, %d bytes'
          % (len(other), sum(o[0] for o in other)))
    for b, e, w in other[:8]:
        print('   %6d B %-9s %s' % (b, e, w))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
