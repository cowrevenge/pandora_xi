"""PASS 134: of the `class X not typed` rows, which ones read a member THROUGH THE OBJECT?

tools/nativeize.py's class clause refuses a unit whose class has no layout when it binds a this OR when
_READS_A_MEMBER matches - and that regex is

    (rd8|rd16|rd32|...)\s*\(\s*<not-an-object>[A-Za-z_]\w*\s*[-+]

any base name with a displacement: `rd32(t5 + 0xfcu)`, `rd8(ecx + 1u)`, even `rd32(sp0 + 4u)`. So "reads a
member" in that clause means "does pointer arithmetic somewhere", which is a fair classifier question but the
wrong one to size a typing task. What decides whether a struct is NEEDED is narrower:

  - reads a member through `self`  -> the layout is required; step 1 must record those offsets (pass 133's lane);
  - binds `self` but never offsets through it -> the object is only passed around, so the unit needs a TYPE
    NAME and no layout claim at all - an opaque `struct X;` is honest, and there is no sizeof(struct in this
    tree (measured: 0 hits across src/native), so nothing needs the size either;
  - offsets through a LOCAL that is a copy of self -> that is a THIRD thing: the miner's SELF_ACC only matches
    the literal `self`, so a `uint32_t p = self; rd32(p + 4u)` is invisible and the offsets are missing from
    fields.csv. Typing those is a miner rule (pass 134 candidate), not an opaque-type cheat.

This asks each row all three, with the shipping module's own regexes for the first two.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
panel = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                 encoding='utf-8', newline='')))
rows = [r for r in panel if re.search(r'class (\w+) not typed', r.get('live_why') or '')]

SELF_OFF = re.compile(r'\b(?:rd8|rd16|rd32|rdf32|wr8|wr16|wr32|wrf32)\s*\(\s*self\s*([-+])\s*(0x[0-9a-f]+|\d+)u?')
COPY = re.compile(r'\b(?:uint32_t|const uint32_t)\s+(\w+)\s*=\s*self\s*;')

buckets = {'self-layout': [], 'opaque-only': [], 'copy-of-self': [], 'no-lift': []}
per_class = collections.Counter()
for r in rows:
    e = r['entry']
    cls = oracle.get(e, '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        buckets['no-lift'].append((e, cls))
        continue
    body, _ad = NZ.split_body(open(p, encoding='utf-8', errors='replace').read())
    body = body or ''
    self_offs = sorted({(m.group(1) + m.group(2)) for m in SELF_OFF.finditer(body)})
    copies = sorted({m.group(1) for m in COPY.finditer(body)})
    copy_offs = set()
    for nm in copies:
        rx = re.compile(r'\b(?:rd8|rd16|rd32|rdf32|wr8|wr16|wr32|wrf32)\s*\(\s*%s\s*([-+])\s*(0x[0-9a-f]+|\d+)u?'
                        % re.escape(nm))
        copy_offs |= {nm + ':' + m.group(1) + m.group(2) for m in rx.finditer(body)}
    binds = bool(re.search(r'\bself\s*=\s*[^;]+;', body)) or bool(re.search(r'[(,]\s*const\s*uint32_t\s+self\b', body))
    if self_offs:
        buckets['self-layout'].append((e, cls, self_offs[:5]))
    elif copy_offs:
        buckets['copy-of-self'].append((e, cls, sorted(copy_offs)[:5], copies))
    elif binds:
        buckets['opaque-only'].append((e, cls))
    else:
        buckets['copy-of-self'].append((e, cls, [], copies))
    per_class[(cls, 'self' if self_offs else ('copy' if copy_offs else 'opaque'))] += 1

for k in ('self-layout', 'copy-of-self', 'opaque-only', 'no-lift'):
    print('\n%s : %d' % (k, len(buckets[k])))
    for row in buckets[k][:12]:
        print('   ', row)

print('\nper class:')
for (c, kind), n in per_class.most_common(20):
    print('   %-26s %-7s rows=%d' % (c, kind, n))
