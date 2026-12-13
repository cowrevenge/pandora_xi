"""Group `guest plumbing left after rewrite` by the LEFTOVER, not by the bucket.

This is the biggest generator-side class (180 uninstalled rows). Pass 76 won 44 of its rows by reading the one
leftover that dominated then (`COW_ENTRY_SP0(g)`); the lesson is that the bucket is a gate, not a cause, and the
cause is the surviving text. So: print the leftover each row reports, normalise it, and show which SINGLE reading
would release the most rows. Also print, for the dominant group, the vendor line that produces the leftover, so
the rule is built from the text.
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
INSTALLED = set()
for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in files:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            INSTALLED.add(m.group(1))

rows = []
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    w = r.get('why') or ''
    if 'guest plumbing left after rewrite' in w:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        if e not in INSTALLED:
            rows.append((e, w))
rows = sorted(set(rows))
print('uninstalled rows in the bucket: %d' % len(rows))

groups = collections.Counter()
examples = {}
for e, w in rows:
    m = re.search(r'guest plumbing left after rewrite: ([^~]*)~', w)
    head = (m.group(1).strip() if m else w[:70])
    # the named tells are the cause; the text after 'left:' is the surviving fragment
    tail = ''
    mt = re.search(r'left: (.{0,110})', w)
    if mt:
        tail = mt.group(1)
    key = head + ' || ' + re.sub(r'0x[0-9a-f]+', 'N', tail)[:70]
    groups[key] += 1
    examples.setdefault(key, (e, w, tail))

print('\n=== the (tells || surviving fragment) shapes, most first')
for k, v in groups.most_common(10):
    e, w, tail = examples[k]
    print('  %4d  %s' % (v, k[:120]))
    print('          row %s' % e)

# for the top group, show the vendor lines that carry the offending construct
top = groups.most_common(1)[0][0]
tells = top.split(' || ')[0]
print('\n=== vendor lines for the top group (%s)' % tells)
shown = 0
for e, w in rows:
    m = re.search(r'guest plumbing left after rewrite: ([^~]*)~', w)
    if not m or m.group(1).strip() != tells:
        continue
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    pat = {'bare Guest pointer g': r'g->', 'guest call helper': r'\bcow_(thiscall|cdecl|stdcall|fastcall|call_regs|tailcall|bridge)',
           'runtime helper': r'\brt_\w+\s*\('}.get(tells.split(',')[0], r'g->')
    hits = [l.strip() for l in txt.splitlines() if re.search(pat, l)]
    print('  row %s (%d matching lines)' % (e, len(hits)))
    for l in hits[:3]:
        print('     %s' % l[:150])
    shown += 1
    if shown >= 3:
        break
