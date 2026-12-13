"""Pass 66 evidence 2: the exact (K, mask) constants in the surviving sp1 bindings, and whether each mask is
an ALIGNMENT mask.

build/evidence_spdef_66.py showed the only form that survives the frame pass is
`uint32_t sp1 = (sp0 - 0xK) & 0xM;` - 78 of them across the 52 units, no other shape. That is MSVC's
aligned-frame rebind: after its saves the compiler rebases esp down to a multiple of 8 (or 16). To model it
as a CONSTANT displacement out of pnx_sp0 the mask must be an alignment mask (~(a-1) for a power of two a),
and then (sp0 - K) & M is sp0 + (-K - ((r - K) mod a)) provided pnx_sp0 is congruent to r mod a. So the
pass needs (1) the distinct (K, M) pairs, (2) proof that every M is an alignment mask, and (3) the alignment
the frame buffer actually guarantees. Anything that is not an alignment mask must stay refused.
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


SP_DEF = re.compile(r'^\s*(?:const\s+)?uint32_t\s+(sp\d)\s*=\s*\(\s*sp0\s*([-\+])\s*'
                    r'(0x[0-9a-fA-F]+|\d+)u?\s*\)\s*&\s*(0x[0-9a-fA-F]+|\d+)u?\s*;\s*$')


def align_of(mask):
    """Return the alignment a if mask == ~(a-1) within 32 bits, else None."""
    inv = (~mask) & 0xffffffff
    if inv == 0:
        return 1
    if inv & (inv + 1):                          # not of the form 2**a - 1
        return None
    return inv + 1


def main():
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '') and r['entry'] not in disk]
    pairs = collections.Counter()
    nonalign = collections.Counter()
    per_entry = collections.defaultdict(list)
    other_sp = collections.Counter()
    for r in rows:
        e = r['entry']
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        for ln in open(p, encoding='utf-8', errors='replace').read().splitlines():
            m = SP_DEF.match(ln)
            if m:
                k = int(m.group(3), 0)
                mask = int(m.group(4), 0)
                a = align_of(mask)
                if a is None:
                    nonalign['%s: %s' % (m.group(1), ln.strip()[:70])] += 1
                    continue
                pairs[('%s %s 0x%x' % (m.group(1), m.group(2), k), a)] += 1
                per_entry[e].append((m.group(1), m.group(2), k, mask, a))
            elif re.match(r'^\s*(?:const\s+)?uint32_t\s+sp\d\s*=', ln):
                other_sp[re.sub(r'0x[0-9a-f]+', '0xX', ln.strip())] += 1

    print('=== distinct (sign,K) -> alignment, with occurrence counts ===')
    for (kk, a), n in pairs.most_common(20):
        print('  %-22s align=%-4d  %d occurrence(s)' % (kk, a, n))
    print('\n=== masks that are NOT an alignment mask (these must stay refused) ===')
    if not nonalign:
        print('  none - every surviving mask is ~(a-1) for a power of two')
    for k, n in nonalign.most_common(10):
        print('  %3d  %s' % (n, k))
    print('\n=== any other uint32_t spN= form still present (would defeat the rule) ===')
    for k, n in other_sp.most_common(10):
        print('  %3d  %s' % (n, k))

    print('\n=== per-entry: does every sp1 in a unit agree on one (K, align)? ===')
    ok = bad = 0
    for e, lst in per_entry.items():
        s = set((t[1], t[2], t[4]) for t in lst)
        if len(s) == 1:
            ok += 1
        else:
            bad += 1
            if bad <= 4:
                print('  %s disagrees: %s' % (e, sorted(s)))
    print('  units with one consistent binding: %d; disagreeing: %d; units with none matched: %d'
          % (ok, bad, len(rows) - len(per_entry)))

    print('\n=== the offset the rule would register, per distinct binding ===')
    for (kk, a), n in pairs.most_common(10):
        sign, _n, ktxt = kk.split(None, 2)
        k = int(ktxt, 16) if ktxt.startswith('0x') else int(ktxt)
        if sign == '-':
            k = -k
        r = 0                                   # pnx_sp0 congruent to 0 mod a (to be verified)
        x = (r - k) % a
        off = -k - x
        print('  %-22s align=%-4d -> pnx_sp0 + (%d)' % (kk, a, off))


if __name__ == '__main__':
    main()
