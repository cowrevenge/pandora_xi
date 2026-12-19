"""Pass 245: the exact pnx_gcall census, with a parser that can see through a nested target.

build/whole188.py is compiling the tree while this runs, so it must not be trusted to a two-argument
regex: `pnx_gcall(xi_ld32(XI_PTR(unsigned char *, x) + (8)), 0x10u, ...)` has commas INSIDE the first
argument, and a naive split reported 2,982 sites as 'bad mask'.  The same class of mistake as every
other instrument here that disagreed with reality because it parsed the surface.

Reports the mask histogram (bit 1/2/4 = the register values carried, 8 = tail on the entry frame,
16 = a runtime address the guest loaded), and the per-arm totals the brief claims: units converted,
sites, sites carrying registers, tail jumps, computed targets.
"""
import collections
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NAT = os.path.join(ROOT, 'src', 'native')
GC = re.compile(r'\bpnx_gcall\s*\(')
RAW = re.compile(r'\(\((?:uint32_t|void) \(\*\)\([^()]*\)\)\(uintptr_t\)')


def args(text, i):
    """Top-level argument strings of the call whose '(' sits at index i (balanced, quote aware)."""
    depth, j, in_s, in_c = 0, i, False, False
    while j < len(text):
        c = text[j]
        if in_s:
            if c == '"':
                in_s = False
        elif in_c:
            if c == "'":
                in_c = False
        elif c == '"':
            in_s = True
        elif c == "'":
            in_c = True
        elif c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                inner, out, d, cur = text[i + 1:j], [], 0, ''
                for ch in inner:
                    if ch in '([{':
                        d += 1
                    elif ch in ')]}':
                        d -= 1
                    if ch == ',' and d == 0:
                        out.append(cur.strip())
                        cur = ''
                        continue
                    cur += ch
                out.append(cur.strip())
                return out
        j += 1
    return None


def main():
    hist = collections.Counter()
    bad = collections.Counter()
    units = units_raw = sites = 0
    tails, comps, withregs = [], [], 0
    for base, _d, files in os.walk(NAT):
        for f in files:
            if not f.endswith('.c'):
                continue
            p = os.path.join(base, f)
            try:
                t = open(p, encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            if RAW.search(t):
                units_raw += 1
            hits = list(GC.finditer(t))
            if not hits:
                continue
            units += 1
            for m in hits:
                a = args(t, m.end() - 1)
                sites += 1
                if not a or len(a) < 6:
                    bad['short-head'] += 1
                    continue
                txt = re.sub(r'[uUlL]+$', '', a[1].strip())
                if not re.fullmatch(r'0x[0-9a-fA-F]+|\d+', txt):
                    bad[a[1][:40]] += 1
                    continue
                v = int(txt, 0)
                hist[v] += 1
                if v & 8:
                    tails.append('%s %s' % (f, hex(v)))
                if v & 16:
                    comps.append('%s %s' % (f, hex(v)))
                if v & 7:
                    withregs += 1
    print('units containing pnx_gcall : %d' % units)
    print('units still raw cast       : %d  (the release must leave this at 0)' % units_raw)
    print('pnx_gcall sites            : %d' % sites)
    print('  carrying a register value: %d' % withregs)
    print('  tail jumps (mask 8)      : %d' % len(tails))
    print('  computed (mask 16)       : %d' % len(comps))
    print('mask histogram: %s' % ', '.join('%d=%d' % (k, v) for k, v in sorted(hist.items())))
    if bad:
        print('masks the parser still cannot read: %s' % dict(bad.most_common(6)))
    print('example tail sites: %s' % tails[:3])
    return 0


if __name__ == '__main__':
    sys.exit(main())
