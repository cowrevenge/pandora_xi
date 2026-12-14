"""Pass 153: the one installed unit whose text changed - explain it or do not ship.

narrowing _int_casts can only REMOVE a rewrite, never invent one, so any text change must be
a lost wrap. Verify that on the one unit that moved (101afbb0): diff the two renders, confirm
the only differences are removed `(uint32_t)(uintptr_t)` wrappings, and confirm the narrowed
text still COMPILES at both widths. If the narrowed text does not compile, the unit would
break on a future regeneration and the change is not safe to ship as-is.
"""
import difflib
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402
import build as BD                                               # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
PAIRS = [
    (r'''        text = re.sub(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=(?!=)\s*([^;]+);\s*$',''',
     r'''        text = re.sub(r'^[^\S\n]*(?:const\s+)?uint32_t\s+(\w+)\s*=(?!=)\s*([^;\n]+);\s*$','''),
    (r'''        text = re.sub(r'^\s*(\w+)\s*=(?!=)\s*([^;]+);\s*$', sub_decl, text, flags=re.M)''',
     r'''        text = re.sub(r'^[^\S\n]*(\w+)\s*=(?!=)\s*([^;\n]+);\s*$', sub_decl, text, flags=re.M)'''),
    (r'''            text = re.sub(r'^\s*return\s+([^;]+);\s*$', sub_ret, text, flags=re.M)''',
     r'''            text = re.sub(r'^[^\S\n]*return\s+([^;\n]+);\s*$', sub_ret, text, flags=re.M)'''),
]
narrow = shipped
for old, new in PAIRS:
    narrow = narrow.replace(old, new, 1)
NS = {'__name__': 'nx_n153e', '__file__': SRC}
exec(compile(narrow, SRC, 'exec'), NS)

E = '101afbb0'


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    return (r[0] if r and r[0] else None), (r[1] if r and r[0] else None)


a, ha = render(NZ.transpile, E)
b, hb = render(NS['transpile'], E)
if a is None or b is None:
    print('one side refused: OFF=%s ON=%s' % (a is not None, b is not None))
    sys.exit(0)
al, bl = a.splitlines(), b.splitlines()
print('OFF %d lines, ON %d lines' % (len(al), len(bl)))
only_removed_wraps = True
for ln in difflib.unified_diff(al, bl, lineterm='', n=0):
    if ln.startswith(('---', '+++', '@@')):
        continue
    print('  %s' % ln[:170])
    if ln.startswith('-'):
        body = ln[1:].strip()
        if '(uint32_t)(uintptr_t)(' not in body and 'uintptr_t' not in body:
            only_removed_wraps = False
    if ln.startswith('+'):
        body = ln[1:].strip()
        if 'uintptr_t' in body:
            # a NEW wrap appeared - that would mean narrowing invented something
            only_removed_wraps = False
print()
print('every difference is a removed uintptr_t wrap? %s' % only_removed_wraps)
d = os.path.join(HERE, 't153chk', E)
os.makedirs(d, exist_ok=True)
m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', b)
stem = '%s_%s' % (m2.group(1), E)
cp = os.path.join(d, '%s.c' % stem)
open(cp, 'w', encoding='utf-8').write(b)
open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(hb or '')
s64, e64, _ = BD.compile_unit(cp, 'x64')
s32, e32, _ = BD.compile_unit(cp, 'x86')
print('narrowed text compiles: x64=%s x86=%s' % (s64, s32))
for x in (e64 + e32)[:3]:
    print('   ! %s' % x[:150])
print()
print('VERDICT: %s' % ('safe to ship' if only_removed_wraps and s64 == 'ok' and s32 == 'ok'
                       else 'NOT safe - explain before shipping'))
