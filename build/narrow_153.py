"""Pass 153: price narrowing _int_casts so a match cannot run across lines.

The trace named `_int_casts` as the step that turns a balanced body into an unbalanced one in
all four rows. Its three patterns are

    ^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=(?!=)\s*([^;]+);\s*$      (re.M)
    ^\s*(\w+)\s*=(?!=)\s*([^;]+);\s*$                              (re.M)
    ^\s*return\s+([^;]+);\s*$                                      (re.M)

Under re.M, `^` matches at each line start - but `\s` matches NEWLINES too, and `[^;]+` will
cross them freely. So a match can start at one line and end at a later `;`, and the
replacement (which emits a single line built from the captured lhs/rhs) collapses that span
and can drop a '(' that belonged to it. `_fix_assign` then wraps whatever rhs it got in
`(uint32_t)(uintptr_t)(...)`, and a rhs like `self)` yields `*out_ecx = (uint32_t)(uintptr_t)(self));`
- exactly the line the gate condemned.

The fix is to keep the match on ONE line: `[^\S\n]*` for the surrounding blanks and `[^;\n]+`
for the expression. That is strictly NARROWER, so it can only ever remove a rewrite, never
invent one - which means the risk is not a wrong unit but a lost rewrite (an installed unit
whose wrap came from a cross-line match would lose it). Measure both:
  - the 4 census rows: do they render, and do they pass the release gate at both widths?
  - drift: installed units, and installed GOLD, rendered with the narrower patterns - any
    text change must be explained as 'the wrap is gone', never as a new invention.
"""
import collections
import csv
import glob
import json
import os
import random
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
    if narrow.count(old) != 1:
        sys.exit('pattern not found uniquely (%d): %s' % (narrow.count(old), old[:70]))
    narrow = narrow.replace(old, new, 1)
if narrow == shipped:
    sys.exit('nothing changed')
NS = {'__name__': 'nx_narrow153', '__file__': SRC}
exec(compile(narrow, SRC, 'exec'), NS)
NARROW = NS['transpile']

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
E = [r['entry'] for r in rows if 'parentheses do not balance' in (r.get('live_why') or '')]
ALL = [r['entry'] for r in rows]
print('the 4 rows:', E)


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s' % type(ex).__name__
    if not (r and r[0]):
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r, ''


print()
print('the four rows, before and after narrowing:')
gained = []
for e in E:
    a, wa = render(NZ.transpile, e)
    b, wb = render(NARROW, e)
    print('   %-10s OFF=%s  ON=%s' % (e, 'render' if a else wa[:46],
                                      'render' if b else wb[:46]))
    if b and not a:
        gained.append(e)
print('   released by the narrowing: %d' % len(gained))

print()
print('drift across the whole census (rows that rendered before and not after):')
lost = []
for e in ALL:
    if render(NZ.transpile, e)[0] and not render(NARROW, e)[0]:
        lost.append(e)
print('   lost: %d %s' % (len(lost), lost[:6]))

print()
print('release gate on the released rows:')
ok = []
for e in gained:
    r, _ = render(NARROW, e)
    if not r or BD.classify(r[0]):
        print('   %s not native' % e)
        continue
    d = os.path.join(HERE, 't153', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', r[0])
    good = s64 == 'ok' and s32 == 'ok' and inc and inc.group(1) == '%s.h' % stem
    print('   %s x64=%s x86=%s -> %s' % (e, s64, s32, 'SHIP' if good else 'WITHDRAW'))
    for x in (e64 + e32)[:2]:
        print('      ! %s' % x[:130])
    if good:
        ok.append(e)

print()
print('installed drift (250 units + 120 gold, text must not change):')
inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
random.seed(1531)
samp = random.sample(inst, 250)
moved = [e for e in samp
         if (render(NZ.transpile, e)[0] or [None])[0] != (render(NARROW, e)[0] or [None])[0]]
gold = [e for e in inst if isinstance(STORE.get(e), dict) and STORE[e].get('tier') == 'gold']
gs = random.sample(gold, min(120, len(gold)))
gd = [e for e in gs
      if (render(NZ.transpile, e)[0] or [None])[0] != (render(NARROW, e)[0] or [None])[0]]
print('   installed changed text: %d %s' % (len(moved), moved[:5]))
print('   GOLD changed text     : %d %s' % (len(gd), gd[:5]))
json.dump({'gained': gained, 'ship': ok, 'lost': lost, 'moved': moved, 'gold_differ': gd},
          open(os.path.join(HERE, 'narrow_153.json'), 'w'), indent=1)
print()
print('DECIDE: narrow only if GOLD drift is 0 and the explanation for any installed change'
      '\nis a lost wrap (never an invented one).')
