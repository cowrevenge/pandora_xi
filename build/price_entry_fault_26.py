"""Pass 26: price the entry-fault class, and run the gold control on it before it gets believed.

The forwarded-call rule released 92 rows that compile on both arches and then come back from the judge
with blocks=0/N clean=0 - side B faults before its first tick site. Neutralising the forwarded call did not
move that verdict, so the crash is at entry, not in the forward. The standing candidate is the double-base
shape: a unit reads a word OUT of guest memory (XI_GLOBAL) and then treats the value as a guest address
again (xi_ld*/XI_PTR), so on the 64-bit judge target the address is based twice and lands outside the
reserved window.

That candidate has to face the gold control. A shape that also appears in thousands of units the judge
already called gold is not the discriminator - three candidate rules this effort were killed that way. So
this counts the shape on both populations and reports them side by side; only a shape enriched in the
faulting rows and absent from gold is worth naming as the class.
"""
import collections
import glob
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
REL = json.load(open(os.path.join(ROOT, 'build', 'fwd26_released.json'), encoding='utf-8'))

# read a guest word, then treat that value as a guest address (XI_BASE added again by the boundary macro)
DOUBLE_BASE = re.compile(r'xi_(?:ld|st)\d+\w*\(\s*XI_PTR\([^,]+,\s*(?:0x[0-9a-fA-F]+u?\s*\+)?\s*'
                         r'([A-Za-z_]\w*)\s*\)', re.S)
GLOBAL_READ = re.compile(r'=\s*\(?\s*XI_GLOBAL\(')
HOST_TO_WORD = re.compile(r'\(uint32_t\)\(uintptr_t\)')


def unit_index():
    """One walk of src/native, not one glob per row.

    A per-entry recursive glob over a 7,700-file tree looked free and was not: this census timed out at
    280s doing exactly that. Build the entry -> path map once and look it up.
    """
    idx = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
            if m:
                idx.setdefault(m.group(1), os.path.join(dp, f))
    return idx


IDX = None


def unit_of(e):
    global IDX
    if IDX is None:
        IDX = unit_index()
    return IDX.get(e)


def shape(txt):
    tags = []
    names_read_from_global = set()
    for m in GLOBAL_READ.finditer(txt):
        pass
    # which locals are assigned from a guest global read
    for m in re.finditer(r'([A-Za-z_]\w*)\s*=\s*\(?\s*XI_GLOBAL\(', txt):
        names_read_from_global.add(m.group(1))
    for m in DOUBLE_BASE.finditer(txt):
        if m.group(1) in names_read_from_global:
            tags.append('double base (a word read from guest memory is used as a guest address)')
            break
    for m in DOUBLE_BASE.finditer(txt):
        if m.group(1) not in names_read_from_global:
            tags.append('XI_PTR on a plain local (not a global read)')
            break
    if HOST_TO_WORD.search(txt):
        tags.append('host pointer crossed into a uint32_t word')
    return tags


def main():
    v = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    gold = [e for e, r in sorted(v.items()) if (r or {}).get('tier') == 'gold']
    import random
    random.Random(26).shuffle(gold)
    gold = [e for e in gold if unit_of(e)][:200]

    def census(rows):
        c = collections.Counter()
        seen = 0
        for e in rows:
            p = unit_of(e)
            if not p:
                continue
            seen += 1
            for t in shape(io.open(p, encoding='utf-8', errors='replace').read()):
                c[t] += 1
        return c, seen

    cf, nf = census(REL)
    cg, ng = census(gold)
    print('FAULTING rows (this rule released them, judge says entry fault): %d units' % nf)
    for k, n in cf.most_common():
        print('   %-70s %3d (%.0f%%)' % (k, n, 100.0 * n / max(nf, 1)))
    print('GOLD control: %d installed gold units' % ng)
    for k, n in cg.most_common():
        print('   %-70s %3d (%.0f%%)' % (k, n, 100.0 * n / max(ng, 1)))
    print()
    for k in cf:
        pf = cf[k] / max(nf, 1)
        pg = cg.get(k, 0) / max(ng, 1)
        if pg == 0 and pf > 0:
            print('DISCRIMINATOR (absent from gold): %s  %.0f%% of faulting, 0%% of gold' % (k, 100 * pf))
        elif pf > 0 and pg > 0:
            print('NOT a discriminator (appears in gold too): %s  %.0f%% faulting vs %.0f%% gold'
                  % (k, 100 * pf, 100 * pg))


if __name__ == '__main__':
    main()
