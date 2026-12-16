"""PASS 216: which class can actually be TYPED today? (the finding that killed the first candidate)

build/control_promote216.py passed six arms and failed the seventh for a reason worth writing down: after 43 fields
were promoted onto XiSkeletonActor, its units stopped rendering and the station said `offset 0x4 not typed on
XiSkeletonActor` / `offset 0x17c not typed`. Typing PART of a class is a regression: once the class is typed, the
station demands every constant displacement the unit takes off that object be typed too, so a partial promotion
turns units that render today into units that refuse - including gold ones.

So Phase 4's step 1 has a completeness bar this instrument enforces: promote onto a class, regenerate types/, and
render EVERY installed unit of that class. A class is winnable only if
   (a) no unit that rendered before now refuses (no regression), and
   (b) at least one unit's text actually changes (the rule is visible in the product).
Classes are taken from build/promote216.json (promotable on the file's own kind authority), ordered by the fixed
offset site count from build/rank216.json so the loop still prefers the class with the most accesses. types/ is
saved and restored around the sweep and verified clean.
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
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                                   # noqa: E402
import build as BD                                                       # noqa: E402
import price_callees_52 as P52                                           # noqa: E402

REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
ART = ['types/classes.h', 'types/check32.c', 'types/UNKNOWN.csv', 'types/tag_map.json',
       'types/layout_index.json', 'types/fields.csv']
COLS = ['class', 'offset', 'width', 'kind', 'points_to', 'name', 'name_source', 'ashita_candidate',
        'evidence', 'example_fn', 'class_source', 'kinds_seen', 'multi_self', 'widths_seen']

promote = json.load(io.open(os.path.join(HERE, 'promote216.json'), encoding='utf-8'))['promote']
rank = json.load(io.open(os.path.join(HERE, 'rank216.json'), encoding='utf-8'))['table']
sites = {c: s for (s, c, _n, _u, _g) in rank}
LIMIT = int(os.environ.get('SWEEP', '22'))
_explicit = (os.environ.get('CLASSES') or '').strip()
if _explicit:
    order = [c.strip() for c in _explicit.replace(',', ' ').split() if c.strip()]
else:
    order = sorted(promote, key=lambda c: -sites.get(c, 0))[:LIMIT]
print('sweeping %d classes (most fixed-offset sites first): %s' % (len(order), order[:12]))

units = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                units.append((m.group(1), os.path.basename(dp)))
by_class = collections.defaultdict(list)
for e, c in units:
    by_class[c].append(e)


def render_all(entries):
    layout, names, oracle = P52.ctx()
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            out[e] = ('NO-LIFT', '')
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        del NZ.UNIT_HAZARDS[:]
        try:
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        except Exception as exc:                                # noqa: BLE001
            out[e] = ('RAISED', type(exc).__name__)
            continue
        if not r or not r[0]:
            out[e] = ('REFUSED', str((r[3] if r and len(r) > 3 else '?') or '?')[:90])
        else:
            out[e] = ('OK', r[0])
    return out


BACKUP = os.path.join(HERE, 'backup_sweep216')
if os.path.isdir(BACKUP):
    shutil.rmtree(BACKUP)
os.makedirs(BACKUP)
for rel in ART:
    src = os.path.join(ROOT, rel)
    if os.path.isfile(src):
        shutil.copy2(src, os.path.join(BACKUP, os.path.basename(rel)))
committed = io.open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', errors='replace').read()
results = {}
try:
    base = {}
    for cls in order:
        base[cls] = render_all(by_class.get(cls, []))
    for cls in order:
        us = by_class.get(cls, [])
        if not us:
            results[cls] = {'verdict': 'no installed units'}
            continue
        t0 = time.time()
        add = [r for r in promote[cls]]
        keep = [r for r in csv.DictReader(io.StringIO(committed)) if r['class'] != cls]
        buf = io.StringIO(newline='')
        w = csv.DictWriter(buf, fieldnames=COLS, lineterminator='\n')
        w.writeheader()
        for r in keep:
            w.writerow({k: r.get(k, '') for k in COLS})
        for (off, kind, width, n, _ops) in add:
            w.writerow({'class': cls, 'offset': '0x%x' % off, 'width': width, 'kind': kind, 'points_to': '',
                        'name': '', 'name_source': '', 'ashita_candidate': '', 'evidence': n,
                        'example_fn': '', 'class_source': 'oracle|name',
                        'kinds_seen': 'promoted-objectvar:sweep', 'multi_self': 0, 'widths_seen': width})
        io.open(os.path.join(ROOT, 'types', 'fields.csv'), 'w', encoding='utf-8', newline='').write(buf.getvalue())
        rr = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'gen_classes.py')], cwd=ROOT,
                            capture_output=True, text=True, encoding='utf-8', errors='replace')
        if rr.returncode:
            results[cls] = {'verdict': 'gen_classes failed'}
            continue
        now = render_all(us)
        # the missing-typed list is the Phase-4 work still owed for this class; it is what makes a class not
        # typable today, and it is the number to quote instead of 'promoted N fields'.
        missing = set()
        for e in us:
            for m in re.finditer(r'offset (0x[0-9a-f]+) not typed', now[e][1] or ''):
                missing.add(m.group(1))
        regress = [e for e in us if base[cls][e][0] == 'OK' and now[e][0] != 'OK']
        improved = [e for e in us if base[cls][e][1] != now[e][1]]
        goldregress = [e for e in regress if (x86.get(e) or {}).get('tier') == 'gold']
        v = 'WINNABLE' if (not regress and improved) else ('INERT' if not improved else 'REGRESSION')
        results[cls] = {'verdict': v, 'units': len(us), 'fields': len(add), 'regress': len(regress),
                        'gold_regress': len(goldregress), 'changed': len(improved),
                        'sample_refusal': (now[regress[0]][1][:80] if regress else ''),
                        'missing_typed': sorted(missing, key=lambda x: int(x, 16))[:40],
                        'missing_count': len(missing),
                        'secs': round(time.time() - t0, 1)}
        print('   %-24s %-11s sites=%-5d +%2d fields units=%3d regress=%3d gold=%2d changed=%3d  %s'
              % (cls, v, sites.get(cls, 0), len(add), len(us), len(regress), len(goldregress),
                 len(improved), 'still needs %d offsets typed: %s'
                 % (len(missing), sorted(missing, key=lambda x: int(x, 16))[:5])))
finally:
    for rel in ART:
        b = os.path.join(BACKUP, os.path.basename(rel))
        if os.path.isfile(b):
            shutil.copy2(b, os.path.join(ROOT, rel))
    chk = subprocess.run(['git', 'status', '--porcelain', 'types/'], cwd=ROOT,
                         capture_output=True, text=True).stdout.strip()
    print('restore check: types/ %s' % ('CLEAN' if not chk else 'DIRTY -> ' + chk))
json.dump(results, io.open(os.path.join(HERE, 'sweep_promote216.json'), 'w', encoding='utf-8'), indent=1)
win = [c for c, r in results.items() if r.get('verdict') == 'WINNABLE']
print('\nWINNABLE classes: %s' % sorted(win, key=lambda c: -sites.get(c, 0)))
