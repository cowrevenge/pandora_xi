"""Pass 69 probe: what g->esp form defeats esp_walk_lines in `g->esp used beyond a push or a slot`.

tools/nativeize.py:2358 refuses with this sentence when the cheap fold (which substitutes sp0 by zero and so
loses every esp write through a lift-introduced local, and every `g->esp += 4`) fails AND esp_walk_lines
returns None. The walk returns None at exactly a handful of places - an esp move inside a conditional, an
expression it cannot make affine, or a `g->esp` mention that is not a load/store and not one of the accepted
binding forms. Knowing WHICH one these units hit is the whole pass; guessing an extra pattern is how a rule
that fires on nothing gets shipped.

This reads the vendor lift for the census rows carrying that clause and prints, per row, the lines that
mention g->esp or spN in a non-access position, normalised, so the failing forms can be counted. Vendor is
read only.
"""
import collections
import csv
import io
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys_path = os.path.join(ROOT, 'tools')
import sys
sys.path.insert(0, sys_path)
sys.path.insert(0, os.path.join(ROOT, 'build'))
import mine_fields as MF                                          # noqa: E402  (just for OP_ALTS)

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CLAUSE = 'esp used beyond a push or a slot'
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


def shape(ln):
    s = ln.strip()
    s = re.sub(r'0x[0-9a-fA-F]+u?', '0xN', s)
    s = re.sub(r'\b\d+u?\b', 'K', s)
    s = re.sub(r'\bsp\d\b', 'SP', s)
    s = re.sub(r'g->esp', 'ESP', s)
    return s


def main():
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '') and r['entry'] not in disk]
    print('rows with the clause (unit not installed): %d' % len(rows))
    hist = collections.Counter()
    examples = collections.defaultdict(list)
    per_entry = {}
    for r in rows:
        e = r['entry']
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            hist['<no vendor lift>'] += 1
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        lines = []
        for ln in txt.splitlines():
            if 'g->esp' not in ln and not re.search(r'\bsp\d\b', ln):
                continue
            if re.match(r'^\s*(?:const\s+)?uint32_t\s+sp\d\s*=\s*(?:g->esp|COW_ENTRY_SP0\(g\))\s*;\s*$', ln):
                continue
            # a pure stack access says nothing about esp (the walk's own rule), keep it out of the head count
            if re.search(r'\b(?:rd8|rd16|rd32|rdf32|rdf64|wr8|wr16|wr32|wr64|wrf32|wrf64)\s*\(', ln) \
                    and 'g->esp' not in ln:
                continue
            lines.append(ln.strip())
        per_entry[e] = lines
        for ln in lines:
            sh = shape(ln)
            hist[sh] += 1
            if len(examples[sh]) < 2:
                examples[sh].append('%s: %s' % (e, ln[:140]))
    print('\n=== the non-access esp/spN lines that the walk must place (top 22 shapes) ===')
    for sh, n in hist.most_common(22):
        print('%6d  %s' % (n, sh[:120]))
        for ex in examples[sh][:1]:
            print('         e.g. %s' % ex[:150])
    c = collections.Counter(len(v) for v in per_entry.values())
    print('\n=== rows by number of such lines ===')
    for n in sorted(c)[:10]:
        print('  %2d line(s): %d rows' % (n, c[n]))
    print('  rows with <= 3 (cheapest to place): %d' % sum(1 for v in per_entry.values() if len(v) <= 3))


if __name__ == '__main__':
    main()
