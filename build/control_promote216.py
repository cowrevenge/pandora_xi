"""PASS 216 control: seven arms for the object-variable PROMOTION rule (tools/mine_fields.py).

The rule turns a listed unknown into a DECIDED FIELD when the file's own kind authority (kind_of, on a copy of the
body with the proven object variable renamed to `self`) gives one known kind and one width, corroborated by >= 2
units, for a class on the Phase-4 class list. A decided field CHANGES GENERATED C, so these arms are stricter than
pass 214's listing arms, and every render arm asks the STATION IN PROCESS with the real release-gate idiom
(NZ.transpile(e, vendor_text, layout, names, oracle, REG) then BD.classify and BD.compile_unit at BOTH widths) -
because a rule that changes no product text is inert, and a control that measures the wrong gate lies.

 1 population     the listed class gains fields AND >=1 installed unit of that class renders differently once the
                  layout is regenerated.
 2 attributable   PNX_OBJVAR_PROMOTE216=0 gives 0 promoted rows and the pre-rule row set.
 3 shape          every promoted row has a decided kind, a numeric width, corroboration >=2, the
                  'promoted-objectvar:' provenance, and is not ALSO left in the listing.
 4 predicate      the class list is the guard: pointing the list at another class must stop this class promoting.
 5 can-fail       installed units of classes OUTSIDE the promoted class render BYTE-IDENTICAL under the old and the
                  new types/ (P52.ctx() is re-called after regenerating, or the station reads a stale layout).
 6 no-drift       installed GOLD units (counted 32-bit judge) render byte-identical; gold rows OF the promoted
                  class are printed as the re-judge list, never quietly allowed to move.
 7 compile        the promoted class's units compile classify-clean at x64 AND x86 with the new layout.

types/ is saved and restored, and `git status types/` must be CLEAN at the end.
"""
import collections
import csv
import io
import json
import os
import re
import shutil
import subprocess
import sys
import zlib

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                                   # noqa: E402
import build as BD                                                       # noqa: E402
import price_callees_52 as P52                                           # noqa: E402
import gen_classes as GC                                                 # noqa: E402

fails = []
CLS = os.environ.get('PROMOTE_CLASS', 'XiSkeletonActor')
OTHER = os.environ.get('OTHER_CLASS', 'XiAtelMess')
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
ART = ['types/classes.h', 'types/check32.c', 'types/UNKNOWN.csv', 'types/tag_map.json',
       'types/layout_index.json', 'types/fields.csv']
COLS = ['class', 'offset', 'width', 'kind', 'points_to', 'name', 'name_source', 'ashita_candidate',
        'evidence', 'example_fn', 'class_source', 'kinds_seen', 'multi_self', 'widths_seen']


def digest(p):
    return zlib.crc32(io.open(p, 'rb').read()) if os.path.isfile(p) else None


def run_miner(tag, promote_on=True, classes=None):
    env = dict(os.environ, PNX_OBJVAR_PROMOTE216='1' if promote_on else '0')
    if classes is not None:
        env['PNX_OBJVAR_PROMOTE_CLASSES'] = classes
    f = os.path.join(HERE, 'pfields_%s216.csv' % tag)
    o = os.path.join(HERE, 'pobjectvars_%s216.csv' % tag)
    for p in (f, o):
        if os.path.isfile(p):
            os.remove(p)
    r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'mine_fields.py'),
                        '--out', f, '--objectvars', o],
                       cwd=ROOT, env=env, capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    if r.returncode:
        print('   miner rc=%s %s' % (r.returncode, (r.stderr or '')[-500:]))
        return None, None
    rows = list(csv.DictReader(io.open(f, encoding='utf-8', errors='replace')))
    listed = list(csv.DictReader(io.open(o, encoding='utf-8', errors='replace'))) if os.path.isfile(o) else []
    return rows, listed


print('== miner ON (promoting %s)' % CLS)
on_rows, on_listed = run_miner('on')
if on_rows is None:
    print('VERDICT FAIL - the miner did not answer')
    sys.exit(1)
promoted = [r for r in on_rows if (r['kinds_seen'] or '').startswith('promoted-objectvar:')]
print('   fields rows %d, listed rows %d, promoted rows %d' % (len(on_rows), len(on_listed), len(promoted)))

print('== arm 1 population')
byc = collections.Counter(r['class'] for r in promoted)
print('   promoted by class: %s' % dict(byc))
if not byc.get(CLS):
    fails.append('arm1: the class this pass is about gained no field')

print('== arm 2 attributable: the switch off restores the pre-rule rows')
off_rows, off_listed = run_miner('off', promote_on=False)
if off_rows is None:
    fails.append('arm2: the miner did not answer with the rule off')
else:
    prom_off = [r for r in off_rows if (r['kinds_seen'] or '').startswith('promoted-objectvar:')]
    k_on = {(r['class'], r['offset']) for r in on_rows}
    k_off = {(r['class'], r['offset']) for r in off_rows}
    print('   promoted with the switch off: %d (want 0); rows off %d on %d; listed off %d on %d'
          % (len(prom_off), len(off_rows), len(on_rows), len(off_listed), len(on_listed)))
    if prom_off:
        fails.append('arm2: the switch does not switch (%d promoted rows remain)' % len(prom_off))
    if k_on - k_off != {(r['class'], r['offset']) for r in promoted}:
        fails.append('arm2: the rule added rows outside its own promoted set')
    if k_off - k_on:
        fails.append('arm2: turning the rule ON removed %d rows it should not touch' % len(k_off - k_on))
    if len(on_listed) >= len(off_listed):
        fails.append('arm2: the listing did not shrink when offsets became fields (%d -> %d)'
                     % (len(off_listed), len(on_listed)))

print('== arm 3 shape: a promoted row is a decided row, and not also a listing')
bad = []
listed_keys = {(r['class'], r['offset']) for r in on_listed}
for r in promoted:
    if r['kind'] not in GC.KNOWN_KINDS:
        bad.append((r['class'], r['offset'], 'kind %r is not decided' % r['kind']))
    elif not (r['width'] or '').isdigit():
        bad.append((r['class'], r['offset'], 'width %r' % r['width']))
    elif not (r['evidence'] or '').isdigit() or int(r['evidence']) < 2:
        bad.append((r['class'], r['offset'], 'corroboration %r' % r['evidence']))
    elif (r['class'], r['offset']) in listed_keys:
        bad.append((r['class'], r['offset'], 'both a field and a listed unknown'))
print('   %d promoted rows, %d problems' % (len(promoted), len(bad)))
for b in bad[:6]:
    print('     ', b)
if bad:
    fails.append('arm3: %d promoted rows are wrong' % len(bad))

print('== arm 4 predicate: the class list must be able to say NO')
o_rows, _ = run_miner('other', promote_on=True, classes=OTHER)
if o_rows is None:
    fails.append('arm4: the miner did not answer for the other class')
else:
    got = sorted({r['class'] for r in o_rows if (r['kinds_seen'] or '').startswith('promoted-objectvar:')})
    print('   list=%s -> promoted classes=%s (must not contain %s, should contain %s)' % (OTHER, got, CLS, OTHER))
    if CLS in got:
        fails.append('arm4: %s promoted although the list names only %s' % (CLS, OTHER))
    cand = json.load(io.open(os.path.join(HERE, 'promote216.json'), encoding='utf-8'))['promote']
    if OTHER in cand and OTHER not in got:
        fails.append('arm4: %s has %d promotable offsets but promoted none - the list is not being read'
                     % (OTHER, len(cand[OTHER])))

print('== installed units, and the entries the arms will render')
units = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                units.append((m.group(1), os.path.basename(dp)))
cls_units = sorted({e for (e, c) in units if c == CLS})
outside = sorted({e for (e, c) in units if c != CLS})
gold_rows = sorted({e for (e, _c) in units if (x86.get(e) or {}).get('tier') == 'gold'})
print('   %d installed units; %d of %s; sample outside %d, gold %d'
      % (len(units), len(cls_units), CLS, len(outside), len(gold_rows)))


def render_all(entries):
    """Render each entry from its VENDOR lift with the station as it now stands and the layout NOW on disk.
    P52.ctx() is re-called by the caller after any layout change - a cached layout is the pass-139 trap."""
    layout, names, oracle = P52.ctx()
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            out[e] = 'NO-LIFT'
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        del NZ.UNIT_HAZARDS[:]
        try:
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        except Exception as exc:                                # noqa: BLE001
            out[e] = 'RAISED:%s' % type(exc).__name__
            continue
        if not r or not r[0]:
            out[e] = 'REFUSED:' + str((r[3] if r and len(r) > 3 else '?') or '?')[:70]
        else:
            out[e] = r[0]
    return out


SAMPLE_OUT = outside[:160]
SAMPLE_GOLD = [e for e in gold_rows if e not in cls_units][:130]
BACKUP = os.path.join(HERE, 'backup216')
if os.path.isdir(BACKUP):
    shutil.rmtree(BACKUP)
os.makedirs(BACKUP)
for rel in ART:
    src = os.path.join(ROOT, rel)
    if os.path.isfile(src):
        shutil.copy2(src, os.path.join(BACKUP, os.path.basename(rel)))
print('== rendering the sample with the layout as committed (OFF)')
off_out = render_all(SAMPLE_OUT)
off_gold = render_all(SAMPLE_GOLD)
off_cls = render_all(cls_units)
try:
    committed = io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace').read()
    keep = [r for r in csv.DictReader(io.StringIO(committed)) if r['class'] != CLS]
    add = [r for r in promoted if r['class'] == CLS]
    buf = io.StringIO(newline='')
    w = csv.DictWriter(buf, fieldnames=COLS, lineterminator='\n')
    w.writeheader()
    for r in keep:
        w.writerow({k: r.get(k, '') for k in COLS})
    for r in add:
        w.writerow({k: r.get(k, '') for k in COLS})
    io.open(os.path.join(ROOT, 'types', 'fields.csv'), 'w', encoding='utf-8', newline='').write(buf.getvalue())
    rr = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'gen_classes.py')], cwd=ROOT,
                        capture_output=True, text=True, encoding='utf-8', errors='replace')
    print('   gen_classes rc=%s' % rr.returncode)
    if rr.returncode:
        fails.append('arm7: gen_classes failed with the promoted fields')
        print((rr.stdout or '')[-400:], (rr.stderr or '')[-1200:])
    print('== rendering the same sample with the promoted layout (ON)')
    on_out = render_all(SAMPLE_OUT)
    on_gold = render_all(SAMPLE_GOLD)
    on_cls = render_all(cls_units)

    print('== arm 5 can-fail: outside the promoted class, identical text')
    moved_out = [e for e in SAMPLE_OUT if off_out[e] != on_out[e]]
    print('   %d of %d outside renders moved' % (len(moved_out), len(SAMPLE_OUT)))
    if moved_out:
        print('     e.g. %s' % moved_out[:6])
        fails.append('arm5: %d units outside the promoted class changed text' % len(moved_out))

    print('== arm 6 no-drift: gold units (counted judge) identical text')
    moved_gold = [e for e in SAMPLE_GOLD if off_gold[e] != on_gold[e]]
    print('   %d of %d gold renders moved' % (len(moved_gold), len(SAMPLE_GOLD)))
    if moved_gold:
        print('     e.g. %s' % moved_gold[:6])
        fails.append('arm6: %d GOLD units changed text - gold must stay gold' % len(moved_gold))

    print('== arm 1b the rule must be VISIBLE in the product: the promoted class renders differently')
    moved_cls = [e for e in cls_units if off_cls[e] != on_cls[e]]
    print('   %d of %d units of %s render differently' % (len(moved_cls), len(cls_units), CLS))
    if not moved_cls:
        fails.append('arm1: no installed unit of the promoted class changed - the rule is inert in the product')

    print('== arm 7 compile the promoted class at both widths (release-gate shape)')
    okc = 0
    badc = []
    layout, names, oracle = P52.ctx()
    d = os.path.join(HERE, 't216w')
    for e in moved_cls[:30]:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        if not r or not r[0]:
            badc.append((e, 'refused ' + str((r[3] if r and len(r) > 3 else ''))[:60]))
            continue
        native, header = r[0], r[1]
        tells = BD.classify(native)
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
        if not m:
            badc.append((e, 'no fname'))
            continue
        stem = '%s_%s' % (m.group(1), e)
        os.makedirs(d, exist_ok=True)
        hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
        io.open(hp, 'w', encoding='utf-8').write(header or '')
        io.open(cp, 'w', encoding='utf-8').write(native)
        st64, e64, _w = BD.compile_unit(cp, 'x64')
        st32, e32, _w = BD.compile_unit(cp, 'x86')
        inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
        if not tells and st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem:
            okc += 1
        else:
            badc.append((e, (tells[:30], st64, st32, (e64 + e32)[:1])))
    print('   gate clean: %d of %d sampled' % (okc, min(30, len(moved_cls))))
    for b in badc[:6]:
        print('     ', str(b)[:200])
    if okc < max(1, min(30, len(moved_cls))) * 0.8:
        fails.append('arm7: only %d/%d of the promoted class pass the release gate at both widths'
                     % (okc, min(30, len(moved_cls))))
    need = sorted({e for e in cls_units if (x86.get(e) or {}).get('tier') == 'gold'})
    print('   GOLD rows of %s that must be RE-JUDGED before this is pushed: %d %s'
          % (CLS, len(need), need[:14]))
finally:
    for rel in ART:
        b = os.path.join(BACKUP, os.path.basename(rel))
        if os.path.isfile(b):
            shutil.copy2(b, os.path.join(ROOT, rel))
    chk = subprocess.run(['git', 'status', '--porcelain', 'types/'], cwd=ROOT,
                         capture_output=True, text=True).stdout.strip()
    print('   restore check: `git status types/` is %s' % ('CLEAN' if not chk else 'DIRTY -> ' + chk))
    if chk:
        fails.append('arm7: types/ not restored cleanly: %s' % chk.splitlines()[:3])

print('\n%s' % ('VERDICT PASS - type the class, regenerate, re-render, re-judge' if not fails else 'VERDICT FAIL'))
for f in fails:
    print('  -', f)
json.dump({'class': CLS, 'promoted': [[r['class'], r['offset'], r['kind'], r['width'], r['evidence']]
                                      for r in promoted if r['class'] == CLS],
           'cls_units': len(cls_units), 'moved_cls': len(moved_cls) if 'moved_cls' in dir() else None},
          io.open(os.path.join(HERE, 'promote_control216.json'), 'w', encoding='utf-8'), indent=1)
sys.exit(1 if fails else 0)
