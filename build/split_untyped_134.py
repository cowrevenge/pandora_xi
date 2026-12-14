"""PASS 134: split the 28 `class X not typed` rows by what the unit actually does with the object.

The refusal is one clause in tools/nativeize.py:

    hit = layout.get(cls_key)
    if not hit:
        if cls and (self_var or _READS_A_MEMBER.search(body or '')):
            return None, None, None, 'class %s not typed' % cls

so a unit is refused when its class has no layout AND it either binds a this pointer OR reads a member. Those
are two different debts:

  - READS_A_MEMBER: the unit genuinely needs the layout. Nothing but step 1 typing releases it (an offset must
    enter types/fields.csv). Emitting an empty struct here would be the worst kind of lie: a type that says
    "no offsets" while the code uses one.
  - binds a this but reads NO member: the object is only passed around. There is no layout claim to make, so
    what the unit needs is a NAME for the type, not a layout - which is exactly what an opaque `struct X;`
    forward declaration is (and this tree already links 20,944 units with no `sizeof(struct` anywhere, so no
    installed unit needs the size).

This asks each of the 28 rows, with the shipping module's own _READS_A_MEMBER (not a re-implementation), which
of the two it is. The count on the second line is the price of an opaque-type rule; the first line is the count
that still needs typing.
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402
import mine_fields as M                                          # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
import json
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

panel = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                 encoding='utf-8', newline='')))
rows = [r for r in panel if re.search(r'class (\w+) not typed', r.get('live_why') or '')]
print('%d rows carry `class X not typed`' % len(rows))

member, opaque_only, other = [], [], []
detail = collections.Counter()
for r in rows:
    e = r['entry']
    cls = oracle.get(e, '')
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        other.append((e, cls, 'no lift'))
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    body, adapter = NZ.split_body(txt)
    body = body or ''
    reads = list(NZ._READS_A_MEMBER.finditer(body)) if hasattr(NZ, '_READS_A_MEMBER') else []
    has_self = bool(NZ.SELF_BIND_RE.search(body)) if hasattr(NZ, 'SELF_BIND_RE') else \
        bool(re.search(r'\bself\b', body))
    offs = sorted({int(m.group(1), 16) for m in re.finditer(
        r'\b(?:rd|wr)\d+\(\s*self\s*\+\s*(0x[0-9a-f]+)u', body)})
    if reads or offs:
        member.append((e, cls, offs[:4], bool(reads)))
    elif has_self:
        opaque_only.append((e, cls))
    else:
        other.append((e, cls, 'neither binds a this nor reads a member'))
    detail[(cls, bool(reads or offs))] += 1

print('\nNEEDS THE LAYOUT (reads a member or an offset through self): %d' % len(member))
for e, c, o, rd in member[:14]:
    print('   %-9s %-24s offsets=%s reads_a_member=%s' % (e, c, [hex(x) for x in o], rd))
print('\nOPAQUE-WOULD-DO (binds a this, reads no member): %d' % len(opaque_only))
for e, c in opaque_only[:14]:
    print('   %-9s %s' % (e, c))
print('\nOTHER: %d %s' % (len(other), other[:6]))
print('\nper class (class, needs-layout?):')
for (c, needs), n in detail.most_common(16):
    print('   %-26s needs-layout=%-5s rows=%d' % (c, needs, n))
