"""Price the under-supply class before writing a rule (pass 75 selection).

The refusal is `callee 0xX declares N input(s), the call site supplies M (cow_thiscall)` (nativeize.py:4041).
Pass 52 handled the OVER-supply direction and left this one refused with the reason: "there the site owes
values, and inventing them is not this rule's to do".

The evidence for 0x10129e30 / 0x10129de0 says the debt is not always real: the vendor lift's OWN contract is
`stack_args=1`, it reads exactly one word above its sp0, and `arg_0x4`, `arg_0x5`, `arg_0x6` occur NOWHERE in
its body. A parameter the callee never reads cannot be owed by anybody.

So the question this answers, per row: of the positions the site under-supplies, are they ALL provably unread in
the callee's own text? Only those rows can be released by the rule, and a row where the callee DOES read the
missing value must still refuse - which is what makes the rule's predicate arm able to fail.

Conservative by design: "unread" requires the callee's file to be FOUND and the identifier to occur zero times
outside its own parameter declaration. A missing file is unknown, not unread.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
reg_by = {str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0'): v for k, v in REG.items()}

CLAUSE = re.compile(r'callee 0x([0-9a-f]+) declares (\d+) input\(s\), the call site supplies (\d+)')
HEADERS = {}
for base, _d, files in os.walk(NATIVE):
    for f in files:
        if f.endswith('.h'):
            HEADERS.setdefault(f, os.path.join(base, f))


def callee_body(ent, c):
    """The callee's own text: the installed native unit if there is one, else the vendor lift. None if neither."""
    name = (ent or {}).get('name') or ''
    if name:
        for base, _d, files in os.walk(NATIVE):
            for f in files:
                if f.endswith('.c') and ('_%s.c' % c) == f[-(len(c) + 3):]:
                    return os.path.join(base, f), open(os.path.join(base, f),
                                                       encoding='utf-8', errors='replace').read()
    p = os.path.join(VENDOR, 'cow_%s.c' % c)
    if os.path.exists(p):
        return p, open(p, encoding='utf-8', errors='replace').read()
    return None, None


def unread_params(body, params):
    """Names that occur ZERO times outside their own parameter declaration."""
    if body is None:
        return None
    out = []
    for p in params:
        uses = [ln for ln in body.splitlines()
                if re.search(r'(?<![\w.])%s\b' % re.escape(p), ln)
                and not re.match(r'^\s*(?:const\s+)?[A-Za-z_][\w\s*]*\b%s\s*(?:,|\)|;)' % re.escape(p), ln)]
        if not uses:
            out.append(p)
    return out


rows = []
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    m = CLAUSE.search(r.get('why') or '')
    if not m:
        continue
    e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
    rows.append((e, m.group(1), int(m.group(2)), int(m.group(3))))
rows = sorted(set(rows))
print('rows with the under-supply clause: %d' % len(rows))

tally = collections.Counter()
callee_tally = collections.Counter()
releasable = []
for e, c, declared, supplied in rows:
    ent = reg_by.get(c)
    params = None
    if ent and ent.get('header') and ent.get('name'):
        hp = HEADERS.get(ent['header'])
        if hp:
            ht = open(hp, encoding='utf-8', errors='replace').read()
            mm = re.search(r'\b%s\s*\(([^)]*)\)\s*;' % re.escape(ent['name']), ht)
            if mm:
                params = [x.strip() for x in mm.group(1).split(',') if x.strip()]
    if not params:
        tally['no header to read'] += 1
        continue
    _path, body = callee_body(ent, c)
    miss = declared - supplied
    if miss <= 0:
        tally['not actually under-supplied'] += 1
        continue
    u = unread_params(body, params)
    if u is None:
        tally['callee text not found'] += 1
        continue
    # the positions the site does not fill are the TRAILING declared ones the tail must name
    unobserved = [p for p in params[supplied:] if p in u]
    if len(unobserved) >= miss:
        tally['releasable (every missing position unread)'] += 1
        releasable.append(e)
        callee_tally[c] += 1
    else:
        tally['still owes a value the callee reads'] += 1
print('\n=== outcome per row')
for k, v in tally.most_common():
    print('  %4d  %s' % (v, k))
print('\ntop gating callees among releasable rows:')
for k, v in callee_tally.most_common(8):
    print('  %4d rows  callee 0x%s' % (v, k))
json.dump(releasable, open(os.path.join(ROOT, 'build', 'rel75_estimate.json'), 'w'), indent=0)
print('\nestimated release: %d rows -> build/rel75_estimate.json' % len(releasable))
