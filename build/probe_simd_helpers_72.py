"""Pass 72 fact 2: enumerate the EXACT helper set a native SIMD model must provide, across the blocked rows.

The native compile reaches only `-I types -I src/native -I src/native/include` (tools/build.py:35-40), so the
vendor's RT_INLINE helpers in runtime/simd.h are not visible to a native unit: the rule has to declare the
model itself. That is only honest if the set is CLOSED and enumerable here - discovering it through compile
errors later means shipping a partial model and calling the rest failures.

For every census row carrying the SIMD clause, this reads the vendor lift (read only), takes the lines that
touch g->mm / g->xmm (or rd128/wr128/rd64 with a vector register), and collects every function name called in
them, with the count and an example. It also reports, per row, whether ALL its vector lines are covered by a
candidate set (the helpers found plus the accessors), so the pass knows how many rows a given declaration set
would actually release rather than guessing.
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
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


VEC_LINE = re.compile(r'g->(mm|xmm)\b|\brd128\s*\(|\bwr128\s*\(')
CALL = re.compile(r'\b([A-Za-z_]\w*)\s*\(')
SKIP = {'if', 'while', 'for', 'switch', 'return', 'sizeof', 'do', 'else'}


def main():
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk and 'SIMD state not modelled' in (r.get('why') or '')]
    print('rows with the SIMD clause (unit not installed): %d' % len(rows))

    names = collections.Counter()
    per_row_calls = {}
    ex = {}
    for r in rows:
        p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'])
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        used = set()
        for ln in txt.splitlines():
            s = ln.strip()
            if not VEC_LINE.search(s):
                continue
            body = re.sub(r'/\*.*?\*/', ' ', s)      # the instruction comment names registers, not calls
            for m in CALL.finditer(body):
                n = m.group(1)
                if n in SKIP or n in ('uint32_t', 'int32_t', 'uint64_t', 'int', 'float', 'double'):
                    continue
                names[n] += 1
                used.add(n)
                if n not in ex:
                    ex[n] = '%s: %s' % (r['entry'], body[:130])
        per_row_calls[r['entry']] = used

    print('\n=== every function called on a vector line (the model must provide these) ===')
    for k, n in names.most_common(60):
        print('%7d  %s' % (n, k))
    print('\nTOTAL distinct helper names: %d' % len(names))

    fam = collections.Counter()
    for k in names:
        if k.startswith('mmx_'):
            fam['mmx_*'] += 1
        elif k.startswith('sse_'):
            fam['sse_*'] += 1
        elif k.startswith('n3d_'):
            fam['n3d_*'] += 1
        elif k in ('rd128', 'wr128', 'rd64', 'wr64', 'rdf32', 'wrf32', 'rd32', 'wr32', 'rd16', 'wr16',
                   'rd8', 'wr8', 'rdf64', 'wrf64'):
            fam['guest accessor (already modelled elsewhere)'] += 1
        elif k in ('xmm_q', 'xmm_zero', 'mmx_q'):
            fam['vector constructor'] += 1
        elif k.startswith('COW_') or k.startswith('cow_'):
            fam['cow_* (vendor plumbing)'] += 1
        else:
            fam['OTHER: ' + k] += 1
    print('\n=== families ===')
    for k, n in fam.most_common(40):
        print('%5d  %s' % (n, k))

    # how many rows are covered if we provide everything except the 'OTHER' long tail
    print('\n=== rows fully explained by the named families (no unexplained call on a vector line) ===')
    good = 0
    for e, used in per_row_calls.items():
        if all(any(n.startswith(x) for x in ('mmx_', 'sse_', 'n3d_'))
               or n in ('xmm_q', 'xmm_zero', 'mmx_q', 'COW_IMG')
               or n.startswith('rd') or n.startswith('wr') or n.startswith('rdf') or n.startswith('wrf')
               for n in used):
            good += 1
    print('  %d of %d rows' % (good, len(per_row_calls)))
    print('\n=== examples of the ten most common helpers ===')
    for k, _n in names.most_common(10):
        print('  %-18s %s' % (k, ex.get(k, '')[:130]))


if __name__ == '__main__':
    main()
