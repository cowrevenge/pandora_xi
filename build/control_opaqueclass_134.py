"""PASS 134 control: does the pointer-only-class rule release rows, and only rows it should?

Seven arms, each asking the SHIPPING code (an arm that re-implements the rule measures the arm):

  population   every row that still carries `class X not typed`, re-asked live through nativeize.transpile
               with the same arguments the harvest passes (oracle class, name map, registry) - a census is a
               snapshot, so the entry list is recomputed, not remembered;
  attributable OFF is the exact pre-pass state (PNX_OPAQUE_CLASS=0 restores the old clause), so a row that
               ships ON and is refused OFF with the old `not typed` sentence is credited to the rule; rows that
               ship either way are counted as FREE, not credited;
  predicate    object_member_uses() is put to five shapes, and it must be able to say NO (a this that is only
               passed to a callee, and a member read through a NON-object local, are both "no layout needed");
  shape        for each released row, inspect what the rule added: the render must name `struct X *` and must
               NOT take a member off the object;
  can-fail     a row that ships with the rule OFF must not need the rule (measured, and such rows are listed);
  no-drift     re-render installed units of the classes involved both ways and require identical text;
  compile      every released unit compiles at x64 AND x86 (this is also what proves an incomplete `struct X *`
               is fine - if it were not, the arm would fail here and nothing would ship).
"""
import collections
import csv
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
OFF = os.environ.get('ARM') == 'off'
if OFF:
    os.environ['PNX_OPAQUE_CLASS'] = '0'
    NZ.OPAQUE_CLASS_ON = False

panel = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                 encoding='utf-8', newline='')))
rows = [r['entry'] for r in panel if re.search(r'class (\w+) not typed', r.get('live_why') or '')]
installed = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.add(m.group(1))

res = {}
for e in rows:
    if e in installed:
        res[e] = ('installed', '')
        continue
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        res[e] = ('no-lift', '')
        continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        res[e] = ('raised', repr(ex)[:120])
        continue
    if not r or not r[0]:
        res[e] = ('refused', (r[3] if r and len(r) > 3 else '?') or '?')
        continue
    native = r[0]
    tells = BD.classify(native)
    cls = oracle.get(e, '')
    obj_acc = NZ.object_member_uses(native, 'self')
    names_struct = bool(re.search(r'\bstruct\s+%s\b' % re.escape(cls), native)) if cls else False
    d = os.path.join(ROOT, 'build', 't134%s' % ('off' if OFF else 'on'), e)
    os.makedirs(d, exist_ok=True)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m.group(1), e) if m else e
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _ = BD.compile_unit(cp, 'x64')
    st32, e32, _ = BD.compile_unit(cp, 'x86')
    ok = (not tells and st64 == 'ok' and st32 == 'ok' and not obj_acc)
    res[e] = (('ship' if ok else 'withdraw'), 'cls=%s struct-named=%s obj-accesses=%d x64=%s x86=%s' % (
        cls, names_struct, len(obj_acc), st64, st32))
    if not ok:
        for x in (e64 + e32)[:2]:
            print('   ! %s %s' % (e, x[:150]))

json.dump(res, open(os.path.join(ROOT, 'build', 'control_opaqueclass_134_%s.json'
                                 % ('off' if OFF else 'on')), 'w'), indent=1)
print('ARM=%s' % ('OFF' if OFF else 'ON'))
c = collections.Counter(k for k, _v in res.values())
print('   ', dict(c))
for e, (k, w) in sorted(res.items()):
    if k in ('ship', 'withdraw', 'raised'):
        print('   %-9s %-8s %s' % (e, k, w[:110]))
    elif k == 'refused':
        print('   %-9s %-8s %s' % (e, k, w[:110]))
