"""Pass 66 probe: what sp0/sp1 SHAPE survives the frame bindings in `uses the guest frame after the bindings`.

The refusal at tools/nativeize.py:2923 and :3106 is one sentence covering many shapes: it fires when, after
_frame_rewrites has folded the push bookkeeping, some `sp0` or `sp1` token still appears in the body. That is
a statement about the text, not about which construct defeated the rewriter, so it cannot be planned from
the census alone. This reads the VENDOR lift for the census rows that carry that clause (vendor is read
only), pulls every line naming sp0/sp1/g->esp, and groups them by a normalised shape so the pass can pick
the ONE form to model. It also records whether the line is a read (rd*/fread of spN), a write (wr* with spN
as the address), an address-of, or something else, because only the first two are stack traffic.

Output is a ranked histogram plus the top entries per shape so the shapes can be read with context.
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


LOAD = r'(?:rd8|rd16|rd32|rdf32|rdf64|wrf32|wrf64|wrf16)'
STORE = r'(?:wr8|wr16|wr32|wr64)'


def shape(ln):
    s = ln.strip()
    s = re.sub(r'0x[0-9a-fA-F]+u?', '0xN', s)
    s = re.sub(r'\b\d+u?\b', 'K', s)
    s = re.sub(r'\bsp\d\b', 'SP', s)
    s = re.sub(r'g->esp', 'ESP', s)
    return s


def kind(s):
    if re.search(r'\b%s\s*\(\s*SP\b' % LOAD, s):
        return 'load-at-SP'
    if re.search(r'\b%s\s*\(\s*SP\b' % STORE, s):
        return 'store-at-SP'
    if re.search(r'\b%s\s*\([^,)]*,\s*SP\b' % LOAD, s):
        return 'load-base-SP'
    if re.search(r'\b%s\s*\([^,)]*,\s*SP\b' % STORE, s):
        return 'store-base-SP'
    if re.search(r'\bESP\s*=', s):
        return 'esp-write'
    if re.search(r'\b(?:cow_thiscall|cow_cdecl|cow_stdcall|cow_fastcall|cow_tailcall|cow_call_regs|cow_bridge)\w*\s*\([^;]*\b(?:SP|ESP)\b', s):
        return 'call-with-SP'
    if re.search(r'\b(?:for|while|if|do)\b', s):
        return 'control-on-SP'
    if re.search(r'=\s*[^;]*\b(?:SP|ESP)\b', s):
        return 'assigned-from-SP'
    return 'other'


def main():
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '') and r['entry'] not in disk]
    print('rows with the clause (unit not installed): %d' % len(rows))

    hist = collections.Counter()
    kindhist = collections.Counter()
    examples = collections.defaultdict(list)
    hits_per_entry = {}
    for r in rows:
        e = r['entry']
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            hist['<no vendor lift>'] += 1
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        lines = [ln for ln in txt.splitlines()
                 if re.search(r'\bsp\d\b|g->esp', ln)
                 and not re.match(r'^\s*(?:const\s+)?uint32_t\s+sp\d\s*=', ln)]
        hits_per_entry[e] = len(lines)
        for ln in lines:
            sh = shape(ln)
            k = kind(sh)
            hist[sh] += 1
            kindhist[k] += 1
            if len(examples[sh]) < 3:
                examples[sh].append('%s: %s' % (e, ln.strip()[:150]))

    print('\n=== line KIND histogram (how many body lines survive, across the %d rows) ===' % len(rows))
    for k, n in kindhist.most_common():
        print('%6d  %s' % (n, k))

    print('\n=== top 25 SHAPES ===')
    for sh, n in hist.most_common(25):
        print('%6d  %s' % (n, sh[:120]))
        for ex in examples[sh][:1]:
            print('         e.g. %s' % ex[:160])

    print('\n=== rows by how many spN lines they contain ===')
    by = collections.Counter(n for n in hits_per_entry.values())
    for n in sorted(by)[:12]:
        print('  %2d line(s): %d rows' % (n, by[n]))
    print('  rows whose ONLY spN lines are <=2 (cheapest): %d'
          % sum(1 for n in hits_per_entry.values() if n <= 2))


if __name__ == '__main__':
    main()
