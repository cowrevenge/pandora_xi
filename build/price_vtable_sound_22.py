"""Pass 22: gate the vtable class on the one thing that makes the class attribution sound.

fields.csv is keyed on (class, offset). A call site `cow_thiscall(g, rd32(base + OFF), ...)` supports a
claim about (C, OFF) only when `base` IS the units self pointer - otherwise the object belongs to some
other class and the row is being attributed to the wrong struct. This measures, over refusing rows that
carry a class: how many vtable sites have base == the self variable, how many of those have the field
already typed pointer, and how many would need a new pointer field written from load+call evidence.

It also reports the arity distribution of the self-based sites, because the emitted C call needs a
signature and the sites own arity is the only claim available.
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
SELFDECL = re.compile(r'(?:const\s+)?(?:struct\s+)?([A-Za-z_]\w*)\s*\*\s*(self|this)\s*=')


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


known = {}
with open(FIELDS, encoding='utf-8', newline='') as fh:
    for r in csv.DictReader(fh):
        cls, off = (r.get('class') or '').strip(), (r.get('offset') or '').strip()
        if not cls or not off:
            continue
        try:
            known[(cls.lower(), int(off, 16) if not off.lower().startswith('0x') else int(off, 16))] = \
                (r.get('kind') or '').strip().lower()
        except ValueError:
            pass

buckets = collections.Counter()
arities = collections.Counter()
rows_by_bucket = collections.defaultdict(set)
n_rows = 0
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    cls = (r.get('class') or '').strip()
    e = r['entry']
    if not cls:
        continue
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    n_rows += 1
    txt = open(p, encoding='utf-8', errors='replace').read()
    # what is the units own self variable, and what struct type does it carry?
    selfs = {m.group(2): m.group(1) for m in SELFDECL.finditer(txt)}
    self_names = set(selfs) or {'self', 'this'}
    for m in CALL.finditer(txt):
        a, _j = args_of(txt, m.end() - 1)
        if not a:
            continue
        parts = [x.strip() for x in a.split(',')]
        if len(parts) < 3 or parts[0] != 'g':
            continue
        lm = LOAD.search(parts[1])
        if not lm:
            continue
        base, off = lm.group(1), int(lm.group(2), 16)
        is_self = base in self_names
        obj = parts[2].strip(',')
        obj_is_base = (obj == base)
        key = (cls.lower(), off)
        k = known.get(key)
        tag = ('self-based' if is_self else 'base-is-not-self') + \
              ('/obj-matches' if obj_is_base else '/obj-differs')
        if k in ('pointer',):
            tag += '/already-pointer'
        elif k:
            tag += '/kind=%s' % k
        else:
            tag += '/new-field'
        buckets[tag] += 1
        rows_by_bucket[tag].add(e)
        if is_self and obj_is_base:
            nums = [int(x.rstrip('u')) for x in parts[3:] if re.fullmatch(r'\d+u?', x)]
            arities[nums[0] if nums else len(parts) - 3] += 1

print('rows scanned (with a class): %d' % n_rows)
print('\nsite classes:')
for t, n in buckets.most_common(12):
    print('  %5d sites / %4d rows   %s' % (n, len(rows_by_bucket[t]), t))
print('\narity (stack arg count) of the SOUND sites (base == self == object):')
for a, n in sorted(arities.items())[:12]:
    print('  n_args=%-3s %5d sites' % (a, n))
sound = sum(len(v) for t, v in rows_by_bucket.items()
            if t.startswith('self-based/obj-matches'))
print('\ndistinct rows reachable by the SOUND rule: %d' % sound)
