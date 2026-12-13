"""Pass 66 evidence: how do sp0/sp1 get DEFINED in the units that refuse with `uses the guest frame after
the bindings`? The rewriter deletes only `const uint32_t spN = g->esp | COW_ENTRY_SP0(g);` (nativeize.py
:2909-2914) and substitutes sp0/sp1 only when it recognised the binding, so a unit whose sp1 is defined from
something else (another spN, a masked esp, an arithmetic expression, or an unsigned char * rather than a
uint32_t) keeps a live token and every later use refuses. This prints, per entry, every line that DEFINES an
spN, so the missing binding forms can be read rather than guessed. Vendor is read only.
"""
import collections
import csv
import io
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CLAUSE = 'uses the guest frame after the bindings'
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


DEF_RE = re.compile(r'^\s*(?:const\s+)?(uint32_t|unsigned char \*|unsigned int|void \*|char \*|u32)'
                    r'\s+(sp\d)\s*=\s*([^;]+);')


def main():
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '') and r['entry'] not in disk]
    forms = collections.Counter()
    per_entry = {}
    for r in rows:
        e = r['entry']
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        defs = []
        for ln in open(p, encoding='utf-8', errors='replace').read().splitlines():
            m = DEF_RE.match(ln)
            if m:
                defs.append((m.group(1), m.group(2), m.group(3).strip()))
        per_entry[e] = defs
        for ty, name, rhs in defs:
            norm = re.sub(r'0x[0-9a-fA-F]+u?', '0xN', rhs)
            norm = re.sub(r'\b\d+u?\b', 'K', norm)
            forms['%s | %s = %s' % (ty, name, norm)] += 1

    print('=== the %d distinct spN DEFINITION forms in these %d units ===' % (len(forms), len(per_entry)))
    for k, n in forms.most_common(30):
        print('%5d  %s' % (n, k[:130]))

    print('\n=== sample entries (definitions verbatim) ===')
    for e in list(per_entry)[:10]:
        print('  %s:' % e)
        for ty, name, rhs in per_entry[e][:6]:
            print('      %s %s = %s;' % (ty, name, rhs[:100]))
    print('\n=== how many spN does a unit define? ===')
    c = collections.Counter(len(v) for v in per_entry.values())
    for n in sorted(c):
        print('  %d defs: %d units' % (n, c[n]))
    print('\n=== which spN names appear as the RHS of another spN def (a chain)? ===')
    chain = collections.Counter()
    for e, defs in per_entry.items():
        for _ty, name, rhs in defs:
            for _ty2, name2, _rhs2 in defs:
                if name2 != name and re.search(r'\b%s\b' % name2, rhs):
                    chain['%s <- %s' % (name, name2)] += 1
    for k, n in chain.most_common(10):
        print('  %5d  %s' % (n, k))


if __name__ == '__main__':
    main()
