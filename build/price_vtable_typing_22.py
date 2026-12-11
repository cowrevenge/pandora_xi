"""Pass 22: does the vtable class need TYPING work, or only CALL-EMISSION work?

For every refusing row that has a class, look for a vtable call `cow_thiscall(g, <load of base + OFF>,
...)`. If that (class, OFF) is already a field in types/fields.csv, and it is already a pointer, then the
only thing missing is the call emission - a cheap rule. If the field exists but its kind is unknown, the
goal says type it (step 1). If the class or the offset is not in the table at all, the rule cannot fire
for it yet.

Prints those three buckets, so the pass takes the cheap one with a number attached instead of guessing.
"""
import collections
import csv
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')

CALL = re.compile(r'\bcow_(thiscall|thiscall_cdecl|cdecl|stdcall|fastcall|call_regs)\s*\(')
LOAD = re.compile(r'(?:rd32|xi_ld32)\s*\(\s*(?:COW_IMG\(\s*)?([A-Za-z_]\w*)\s*\+\s*(0x[0-9a-fA-F]+)u?\s*\)')


def args_of(text, i):
    d = 0
    for j in range(i, len(text)):
        if text[j] == '(':
            d += 1
        elif text[j] == ')':
            d -= 1
            if d == 0:
                return text[i + 1:j], j
    return None, -1


# what does fields.csv know?
known = {}
kinds = collections.Counter()
with open(FIELDS, encoding='utf-8', newline='') as fh:
    rd = csv.DictReader(fh)
    cols = rd.fieldnames or []
    for r in rd:
        cls = (r.get('class') or '').strip()
        off = (r.get('offset') or '').strip()
        kind = (r.get('kind') or '').strip().lower()
        if not cls or not off:
            continue
        try:
            o = int(off, 16) if off.lower().startswith('0x') else int(off)
        except ValueError:
            continue
        known[(cls.lower(), o)] = kind
        kinds[kind] += 1
print('fields.csv: %d (class, offset) rows over %d distinct classes' % (len(known), len({c for c, _ in known})))
print('kinds: %s' % dict(kinds.most_common(8)))

buckets = collections.Counter()
ex = collections.defaultdict(list)
rows_scanned = 0
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    cls = (r.get('class') or '').strip()
    if not cls:
        continue
    e = r['entry']
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    rows_scanned += 1
    txt = open(p, encoding='utf-8', errors='replace').read()
    for m in CALL.finditer(txt):
        a, _j = args_of(txt, m.end() - 1)
        if not a:
            continue
        parts = [x.strip() for x in a.split(',')]
        if len(parts) < 2:
            continue
        lm = LOAD.search(parts[1])
        if not lm:
            continue
        off = int(lm.group(2), 16)
        k = known.get((cls.lower(), off))
        if k in ('pointer', 'ptr', 'function_pointer', 'funcptr'):
            b = 'ALREADY POINTER - only emission missing'
        elif k:
            b = 'field known, kind=%s - needs typing' % k
        elif (cls.lower(), None) in known or any(c == cls.lower() for c, _o in known):
            b = 'class known, this offset not a field - needs a new field'
        else:
            b = 'class not in fields.csv at all'
        buckets[b] += 1
        if len(ex[b]) < 3:
            ex[b].append('%s/%s+0x%x' % (e, cls, off))

print('\nvtable call sites in rows that have a class (%d rows scanned):' % rows_scanned)
for b, n in buckets.most_common(8):
    print('  %5d  %-52s e.g. %s' % (n, b, ex[b][:2]))
