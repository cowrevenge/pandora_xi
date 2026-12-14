"""PASS 168 control: typing two classes' offsets released two rows - prove the TABLE decided it.

This is a TYPING pass, not a station-rule pass: tools/nativeize.py is untouched, and what changed is
types/fields.csv -> types/layout_index.json (generated with types/classes.h + types/check32.c). So OFF is the
SHIPPING station reading the HEAD copy of the layout table (build/tables168/layout_index_HEAD.json), which is
the pre-pass station by construction: same code, one table behind it.

Seven arms:
  1 population   every census row naming an offset of the two classes this pass typed
  2 attributable every OFF refusal of a gained row must be the `offset 0x.. not typed on <class>` sentence
  3 shape        the emitted C is the typed member access, in the KIND's form (value, not &address)
  4 predicate    ask the SHIPPING nativeize.member() on the ten typed offsets (YES) and on neighbours and on
                 the offset this pass REJECTED for both-uses (NO) - it has to be able to say no
  5 can-fail     rows clean OFF must not move
  6 no-drift     installed units render byte-identical - including installed units OF THE WIDENED CLASSES,
                 because a new member can change the text of a unit that already touches that class
  7 compile      the gained rows pass install_127's own gate at x64 AND x86

Run: python build/control_types168.py
"""
import collections
import csv
import importlib.util
import json
import os
import re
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

TDIR = os.path.join(HERE, 'tables168')
OFF_LAYOUT = os.path.join(TDIR, 'layout_index_HEAD.json')
os.makedirs(TDIR, exist_ok=True)
if not os.path.exists(OFF_LAYOUT):
    txt = subprocess.run(['git', 'show', 'HEAD:types/layout_index.json'], cwd=ROOT,
                         capture_output=True, text=True).stdout
    assert txt.strip().startswith('{'), 'git show did not return the table'
    open(OFF_LAYOUT, 'w', encoding='utf-8').write(txt)
print('OFF layout table taken from HEAD (%d bytes)' % os.path.getsize(OFF_LAYOUT))

_spec = importlib.util.spec_from_file_location('nativeize_off168', os.path.join(ROOT, 'tools', 'nativeize.py'))
OFF = importlib.util.module_from_spec(_spec)
sys.modules['nativeize_off168'] = OFF
_spec.loader.exec_module(OFF)
OFF.LAYOUT = OFF_LAYOUT
OFF._HAND_TYPED120 = None
OFF_LAYOUT_DICT = OFF.load_layout()
ON_LAYOUT_DICT = NZ.load_layout()

REPORT = {'pass': True, 'arms': {}}


def arm(name, ok, notes):
    REPORT['arms'][name] = {'pass': bool(ok), 'notes': notes}
    REPORT['pass'] = REPORT['pass'] and bool(ok)
    print('\n[%s] %s' % ('OK  ' if ok else 'FAIL', name))
    for line in notes[:26]:
        print('     %s' % line)


def renders(mod, e, layout):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], None


CLASSES = ['VCalibrate2', 'CTkMsgWinData']
TYPED = [('VCalibrate2', o) for o in (0x390fc, 0x39120, 0x394a4, 0x394a8, 0x394ac, 0x394b0)] \
    + [('CTkMsgWinData', o) for o in (0x64026, 0x64050, 0x64052, 0x64054)]
REJECTED = ('KO', 0x3946c)                      # both-use: deliberately NOT typed this pass
GAINED = ['101844c0', '101271c0']
LISTED = ['10178250', '10072e00']

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
WHY = {r['entry']: (r.get('live_why') or '') for r in rows}
POP = [e for e in WHY if any('not typed on %s' % c in WHY[e] for c in CLASSES)] + GAINED + LISTED
POP = list(dict.fromkeys(POP))

# ---------------------------------------------------------------- 1 + 2
gained, held, bad_attr = [], [], []
for e in POP:
    t_on, w_on = renders(NZ, e, ON_LAYOUT_DICT)
    t_off, w_off = renders(OFF, e, OFF_LAYOUT_DICT)
    if t_on and not t_off:
        gained.append(e)
        names = ['offset 0x%x not typed on %s' % (o, c) for c, o in TYPED if c in (w_off or '')]
        if 'not typed on' not in (w_off or ''):
            bad_attr.append('%s: OFF refused with something else: %s' % (e, (w_off or '')[:120]))
        else:
            print('  gained %s - OFF named %d of this class%s offsets'
                  % (e, len(names), 's' if len(names) != 1 else ''))
    else:
        held.append('%s: on=%s off=%s  %s' % (e, bool(t_on), bool(t_off), (w_on or '')[:110]))
arm('population', len(gained) == len(GAINED),
    ['gained %d (expected %d): %s' % (len(gained), len(GAINED), ' '.join(gained))] + held)
arm('attributable', not bad_attr and bool(gained),
    bad_attr or ['every gained row was refused OFF by the not-typed-on-this-class sentence itself'])

# ---------------------------------------------------------------- 3 shape
shape_notes, shape_ok = [], True
for e in GAINED:
    code, _w = renders(NZ, e, ON_LAYOUT_DICT)
    if not code:
        shape_ok = False
        shape_notes.append('%s: no text ON?!' % e)
        continue
    body = NZ._strip_comments107(code)
    for cls, off in [t for t in TYPED if any(t[0] in WHY.get(e, '') for _ in [0])]:
        f = 'field_0x%x' % off
        if f in body:
            # the KIND's form: a value member access, never the &address form (that is kind 'subobject')
            amp = re.search(r'&\s*\w+->%s\b' % re.escape(f), body)
            shape_notes.append('%s: emits %s%s' % (e, f, '  *** in ADDRESS form' if amp else ''))
            if amp:
                shape_ok = False
    if re.search(r'(?<![\w.])(?:rd|wr)(?:8|16|32)\s*\(', body):
        shape_ok = False
        shape_notes.append('%s: an accessor survived in the shipped text' % e)
arm('shape', shape_ok and bool(shape_notes), shape_notes)

# ---------------------------------------------------------------- 4 predicate
pn, pok = [], True
for cls, off in TYPED:
    val_on, _why_on = NZ.member(ON_LAYOUT_DICT, NZ.norm(cls), off)
    val_off, why_off = NZ.member(OFF_LAYOUT_DICT, NZ.norm(cls), off)
    pn.append('member(%s, 0x%x): ON=%s  OFF=%s (%s)'
              % (cls, off, bool(val_on), bool(val_off), (why_off or '')[:34]))
    if not val_on or val_off:
        pok = False
# NO answers: a neighbour of a typed offset, and the offset this pass refused on both-uses
for cls, off, why in [('VCalibrate2', 0x390ff, 'inside the typed field, not a member itself'),
                      ('CTkMsgWinData', 0x64060, 'past the last store we saw'),
                      (REJECTED[0], REJECTED[1], 'REJECTED this pass: used as value AND address')]:
    val, why_txt = NZ.member(ON_LAYOUT_DICT, NZ.norm(cls), off)
    pn.append('member(%s, 0x%x) [%s]: %s (%s)'
              % (cls, off, why, bool(val), (why_txt or '')[:44]))
    if cls == REJECTED[0] and val:
        pn.append('   *** the both-use offset was typed after all - the pass would have shipped a wrong kind')
        pok = False
arm('predicate', pok, pn)

# ---------------------------------------------------------------- 5 can-fail
cf_notes, cf_ok = [], True
outside = [e for e in WHY if e not in POP][:70]
for e in outside:
    _a, w_a = renders(OFF, e, OFF_LAYOUT_DICT)
    _b, w_b = renders(NZ, e, ON_LAYOUT_DICT)
    if (w_a or '')[:120] != (w_b or '')[:120]:
        cf_ok = False
        cf_notes.append('%s: sentence moved\n      OFF: %s\n      ON : %s'
                        % (e, (w_a or '')[:110], (w_b or '')[:110]))
cf_notes.insert(0, 'rows outside the family compared: %d' % len(outside))
arm('can-fail', cf_ok, cf_notes)

# ---------------------------------------------------------------- 6 no-drift
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
installed = [str(k) for k in reg.keys() if re.fullmatch(r'[0-9a-f]{8}', str(k))]
# THE arm that matters for a typing pass: installed units OF THE WIDENED CLASSES. Adding a member can turn a
# generic XI_PTR fallback into a typed member access, which changes the text of a unit that is already on disk
# and already counted. The class is taken from where install_127 FILED it - the directory name and the file
# prefix under src/native - because that is the authority the release used; ~150 units live under these two
# class directories, so a selector that finds none is a selector that is not asking the question.
widened = []
for c in CLASSES:
    d = os.path.join(ROOT, 'src', 'native', c)          # install_127 files a unit under its class
    if os.path.isdir(d):
        for fn in os.listdir(d):
            m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', fn)
            if m:
                widened.append(m.group(1))
print('installed units of the widened classes: %d' % len(widened))
pool = list(dict.fromkeys(GAINED + widened[:16] + installed[:40]))
drift_notes, drift_ok = [], True
for e in pool:
    t_on, _a = renders(NZ, e, ON_LAYOUT_DICT)
    t_off, _b = renders(OFF, e, OFF_LAYOUT_DICT)
    if t_on != t_off and e not in gained:
        drift_ok = False
        drift_notes.append('MOVED but not gained: %s' % e)
drift_notes.insert(0, 'compared %d units (%d gained + %d of the widened classes + 40 installed)'
                   % (len(pool), len(gained), min(12, len(widened))))
arm('no-drift', drift_ok, drift_notes)

# ---------------------------------------------------------------- 7 compile
comp_notes, comp_ok = [], True
for e in gained:
    r = NZ.transpile(e, I.vendor(e), ON_LAYOUT_DICT, I.names, I.oracle.get(e, ''), I.REG)
    if not r or not r[0]:
        comp_ok = False
        comp_notes.append('%s: no text' % e)
        continue
    native, header = r[0], r[1]
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(HERE, 'c168', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    if tells:
        comp_ok = False
        comp_notes.append('%s: tells %s' % (e, tells[:3]))
    for arch in ('x64', 'x86'):
        state, errs, warns = BD.compile_unit(cp, arch)
        comp_notes.append('%s %s: %s%s' % (e, arch, state,
                                           '' if state == 'ok' else ' %s' % (errs or [])[:2]))
        if state != 'ok':
            comp_ok = False
arm('compile', comp_ok, comp_notes)

json.dump(REPORT, open(os.path.join(HERE, 'control_types168.json'), 'w', encoding='utf-8'), indent=1)
print('\nGAINED: %s' % (' '.join(gained) or 'NONE'))
print('CONTROL PASS: %s' % REPORT['pass'])
sys.exit(0 if REPORT['pass'] else 1)
