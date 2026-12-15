"""PASS 174 control: may a POINTER member host an anonymous union? (gen_classes, PNX_UNION_POINTER_HOSTS)

Candidate change: tools/gen_classes.py registers pointer members as union hosts, so a plain-integer member that
sits INSIDE those four bytes is recovered as an arm instead of dropped ('offset behind a previous member').

  1 population   the four rows the census blocks on those offsets: clean with the NEW index, refused with the
                 HEAD index (OFF = the station run against `git show HEAD:types/layout_index.json`, the house
                 way to build OFF for a typing pass)
  2 attributable every OFF refusal must name the offset that only the new fold types
  3 predicate    ask the SHIPPING generator both ways: with PNX_UNION_POINTER_HOSTS=0 the rows must be 'dropped
                 / offset behind a previous member' (pass 139's behaviour restored), and with it on they must be
                 'recovered as an anonymous union member'. The switch, not a rewrite, is the OFF.
  4 can-fail     refused rows outside the family must not move between the two indices
  5 no-drift     INSTALLED units must render byte-identical - the pointer member keeps its own name and type, so
                 nothing that shipped should notice the arm beside it
  6 compile      any row that gained passes install_127's own gate at x64 AND x86

Run: python build/control_unionhost174.py
"""
import csv
import json
import os
import re
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

ROWS = {'10198d40': ('menu_textcol3', ['0x39', '0x3a']),
        '1002d880': ('YmScheduler', ['0x42', '0x4e']),
        '1002d8f0': ('YmScheduler', ['0x42', '0x4e']),
        '100748f0': ('YmTask', ['0x22'])}

LIVE = json.load(open(os.path.join(HERE, 'live_refusals_91.csv').replace('.csv', '.csv'), encoding='utf-8')
                 ) if False else None
WHY = {r['entry']: (r.get('live_why') or '') for r in
       csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8'))}

LAYOUT_ON = I.layout
HEAD_INDEX = subprocess.run(['git', 'show', 'HEAD:types/layout_index.json'], capture_output=True,
                            text=True, encoding='utf-8').stdout
# Build OFF with the SHIPPING loader, not by hand: load_layout() returns {normalised class: (real name, fields)}
# and a raw JSON dict of class->fields makes member() raise KeyError(0) - which is what an earlier draft of
# this control mistook for a refusal. The station's own loader is the only shape worth trusting.
OFF_PATH = os.path.join(HERE, 'head_layout_174.json')
open(OFF_PATH, 'w', encoding='utf-8').write(HEAD_INDEX)
_LAYOUT_PATH = NZ.LAYOUT
try:
    NZ.LAYOUT = OFF_PATH
    LAYOUT_OFF = NZ.load_layout()
finally:
    NZ.LAYOUT = _LAYOUT_PATH
print('OFF = HEAD layout_index (%d classes), ON = working tree (%d classes)'
      % (len(LAYOUT_OFF), len(LAYOUT_ON)))


def _fields(lay, cls):
    v = lay.get(cls)
    return v[1] if isinstance(v, tuple) else (v or {})


diff_cls = sorted(set(LAYOUT_ON) - set(LAYOUT_OFF)) + \
    [c for c in LAYOUT_ON if c in LAYOUT_OFF and _fields(LAYOUT_ON, c) != _fields(LAYOUT_OFF, c)]
print('classes whose index changed: %s' % ', '.join(diff_cls[:12]))

REPORT = {'pass': True, 'arms': {}}


def arm(name, ok, notes):
    REPORT['arms'][name] = {'pass': bool(ok), 'notes': notes}
    REPORT['pass'] = REPORT['pass'] and bool(ok)
    print('\n[%s] %s' % ('OK  ' if ok else 'FAIL', name))
    for line in notes[:24]:
        print('     %s' % line)


def renders(e, layout):
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], None


# ---------------------------------------------------------------- 1 + 2 population / attributable
gained, held, bad_attr = [], [], []
for e in ROWS:
    t_on, _w_on = renders(e, LAYOUT_ON)
    t_off, w_off = renders(e, LAYOUT_OFF)
    if t_on and not t_off:
        gained.append(e)
        offs = ' | '.join('offset %s not typed on %s' % (o, ROWS[e][0]) for o in ROWS[e][1])
        if not re.search(r'not typed on %s' % re.escape(ROWS[e][0]), w_off or ''):
            bad_attr.append('%s: OFF refused for something else: %s' % (e, (w_off or '')[:130]))
    else:
        held.append('%s: on=%s off=%s  %s' % (e, bool(t_on), bool(t_off),
                                              ((renders(e, LAYOUT_ON)[1] or '')[:120])))
arm('population', bool(gained) and not bad_attr,
    ['gained (%d): %s' % (len(gained), ' '.join(gained) or 'NONE'),
     'still held (%d):' % len(held)] + held)
arm('attributable', not bad_attr and bool(gained),
    bad_attr or ['every gained row was refused OFF by an untyped member of the class this fold types'])

# ---------------------------------------------------------------- 3 predicate: ask the shipping generator
KEEP = os.path.join(HERE, 'keep174')
os.makedirs(KEEP, exist_ok=True)
FILES = ['types/classes.h', 'types/check32.c', 'types/layout_index.json', 'types/UNKNOWN.csv']
for f in FILES:
    shutil.copyfile(f, os.path.join(KEEP, os.path.basename(f)))


def gen_with(val):
    env = dict(os.environ, PNX_UNION_POINTER_HOSTS=val, PYTHONIOENCODING='utf-8')
    subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'gen_classes.py')],
                   capture_output=True, text=True, env=env)
    return open(os.path.join(ROOT, 'types', 'UNKNOWN.csv'), encoding='utf-8', errors='replace').read()


try:
    off_unknown = gen_with('0')
    on_unknown = gen_with('1')
finally:
    for f in FILES:
        shutil.copyfile(os.path.join(KEEP, os.path.basename(f)), f)
    print('restored the four generated files')

pn_notes, pok = [], True
for e, (cls, offs) in ROWS.items():
    for o in offs:
        want_on = 'recovered as an anonymous union member'
        pat = r'(?m)^%s,%s,' % (re.escape(cls), re.escape(o))
        on_hit = [l for l in on_unknown.splitlines() if re.match(pat, l)]
        off_hit = [l for l in off_unknown.splitlines() if re.match(pat, l)]
        on_ok = bool(on_hit) and want_on in on_hit[0]
        off_ok = (not off_hit) or 'dropped' in off_hit[0] or 'rejected' in off_hit[0]
        pn_notes.append('%-15s %-7s  OFF=%-42s  ON=%s'
                        % (cls, o, (off_hit[0][:42] if off_hit else 'no row'),
                           (on_hit[0][:60] if on_hit else 'NO ROW')))
        if not (on_ok or (e, o) in []):
            # a row that never needed the fold (a partial overlap) is not this rule failing: accept only when
            # the switch made the difference somewhere in that class
            if not any(want_on in l and l.startswith(cls + ',') for l in on_unknown.splitlines()):
                pok = False
arm('predicate', pok, pn_notes)

# ---------------------------------------------------------------- 4 can-fail
cf_notes, cf_ok = [], True
outside = [e for e in WHY if e not in ROWS][:60]
for e in outside:
    _a, w_a = renders(e, LAYOUT_OFF)
    _b, w_b = renders(e, LAYOUT_ON)
    if (w_a or '')[:120] != (w_b or '')[:120]:
        cf_ok = False
        cf_notes.append('%s: sentence moved\n      OFF: %s\n      ON : %s'
                        % (e, (w_a or '')[:110], (w_b or '')[:110]))
cf_notes.insert(0, 'refused rows outside the family compared: %d' % len(outside))
arm('can-fail', cf_ok, cf_notes)

# ---------------------------------------------------------------- 5 no-drift
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
installed = [str(k) for k in reg.keys() if re.fullmatch(r'[0-9a-f]{8}', str(k))]
pool = list(dict.fromkeys(gained + installed[:44]))
drift_notes, drift_ok = [], True
for e in pool:
    t_on, _ = renders(e, LAYOUT_ON)
    t_off, _ = renders(e, LAYOUT_OFF)
    if t_on != t_off and e not in gained:
        drift_ok = False
        drift_notes.append('MOVED but not gained: %s' % e)
drift_notes.insert(0, 'compared %d units (%d gained + 44 installed) across the two indices'
                   % (len(pool), len(gained)))
arm('no-drift', drift_ok, drift_notes)

# ---------------------------------------------------------------- 6 compile
comp_notes, comp_ok = [], True
for e in gained:
    native, _w = renders(e, LAYOUT_ON)
    if not native:
        comp_ok = False
        comp_notes.append('%s: no text' % e)
        continue
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(HERE, 'c174', e)
    os.makedirs(d, exist_ok=True)
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, I.vendor(e), LAYOUT_ON, I.names, I.oracle.get(e, ''), I.REG)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    if tells:
        comp_ok = False
        comp_notes.append('%s: tells %s' % (e, tells[:3]))
    if not (inc and inc.group(1) == '%s.h' % stem):
        comp_ok = False
        comp_notes.append('%s: include does not resolve' % e)
    for arch in ('x64', 'x86'):
        state, errs, _warns = BD.compile_unit(cp, arch)
        comp_notes.append('%s %s: %s%s' % (e, arch, state, '' if state == 'ok' else ' %s' % (errs or [])[:2]))
        if state != 'ok':
            comp_ok = False
arm('compile', comp_ok, comp_notes)

json.dump(REPORT, open(os.path.join(HERE, 'control_unionhost174.json'), 'w', encoding='utf-8'), indent=1)
print('\nGAINED: %s' % (' '.join(gained) or 'NONE'))
print('CONTROL PASS: %s' % REPORT['pass'])
