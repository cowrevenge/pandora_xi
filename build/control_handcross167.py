"""PASS 167 control: hand_cross_model gains three admissions, each with an authority elsewhere in the file.

Candidate: build/patch_handcross167.py (arm E the region's own file-scope typedef, arm F COW_IMG as a value,
arm G a 32-bit accessor over an integer the region declares, at a constant displacement).

Seven arms, and OFF is THIS patch's own hunks reversed in memory and imported as a second module, so OFF is
the pre-pass station by construction rather than a re-scan of my notes:

  1 population   every census row that names the hand-written model, and what ON does with each
  2 attributable every OFF refusal of a gained row must be the census's own sentence
  3 shape        inspect ONLY what the rule added, and prove the model that ships has no accessor, no
                 COW_IMG, no g-> and no sp0 left in it
  4 predicate    ask the SHIPPING helpers, on text with a known answer, and require they can say NO
  5 can-fail     rows that render clean OFF must not move
  6 no-drift     installed units render byte-identical - and it pulls in the hand-written-model ones
  7 compile      the gained rows pass the install gate at x64 AND x86

Run: python build/control_handcross167.py
"""
import csv
import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

_spec = importlib.util.spec_from_file_location('patch_handcross167',
                                               os.path.join(HERE, 'patch_handcross167.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off167.py')


def load_off():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    n = 0
    for b, a, c in PATCH.HUNKS:
        assert src.count(a) == c, 'patch not applied as expected: %r' % a[:50]
        src = src.replace(a, b, c)
        n += 1
    open(OFFPATH, 'w', encoding='utf-8').write(src)
    spec = importlib.util.spec_from_file_location('nativeize_off167', OFFPATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_off167'] = mod
    spec.loader.exec_module(mod)
    print('OFF station built from the reversed hunks (%d)' % n)
    return mod


OFF = load_off()
REPORT = {'pass': True, 'arms': {}}


def arm(name, ok, notes):
    REPORT['arms'][name] = {'pass': bool(ok), 'notes': notes}
    REPORT['pass'] = REPORT['pass'] and bool(ok)
    print('\n[%s] %s' % ('OK  ' if ok else 'FAIL', name))
    for line in notes[:24]:
        print('     %s' % line)


def renders(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], None


def region_of(e):
    txt = I.vendor(e)
    i = txt.find('/* COW_ADAPTER BEGIN')
    return txt[:i] if i > 0 else None


rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
WHY = {r['entry']: (r.get('live_why') or '') for r in rows}


def is_pop(w):
    return 'hand-written model' in (w or '')


POP = [e for e in WHY if is_pop(WHY[e])]
SEVEN = ['100dc210', '101b40d0', '101b4140', '101b41a0', '101b41f0', '10306a9d', '103165a8']
POP = list(dict.fromkeys([e for e in SEVEN if e in WHY] + POP))
print('population: %d rows (%d from the priced seven)' % (len(POP), len([e for e in SEVEN if e in WHY])))

# ---------------------------------------------------------------- 1 population + 2 attributable
gained, held, bad_attr = [], [], []
for e in POP:
    t_on, w_on = renders(NZ, e)
    t_off, w_off = renders(OFF, e)
    if t_on and not t_off:
        gained.append(e)
        if not is_pop(w_off or ''):
            bad_attr.append('%s: OFF refused with something else: %s' % (e, (w_off or '')[:120]))
    elif t_on and t_off:
        held.append('%s: clean BOTH ways (the rule was not what released it)' % e)
    else:
        held.append('%s: still refused ON - %s' % (e, (w_on or '')[:120]))
arm('population', len(gained) > 0,
    ['%d rows gained: %s' % (len(gained), ' '.join(gained))] + held)
arm('attributable', not bad_attr and len(gained) > 0,
    (bad_attr or ['every gained row was refused OFF by the hand-written-model clause itself'])
    + ['ON refusals that name no clause of this family: %d' % len([h for h in held if 'clean BOTH' in h])])

# ---------------------------------------------------------------- 3 shape
shape_notes, shape_ok = [], True
TELLOK = re.compile(r'(?<![\w.])(?:rd|wr)(?:8|16|32|f32|f64|f80)\s*\(|\bCOW_IMG\b|\bg\s*->|(?<![\w])sp0(?![\w])')
FORMS = re.compile(r'xi_fr\(|xi_ld\d+\(|xi_st\d+\(|XI_PTR\(unsigned char \*,|COW_ADDR_\w+|\bPnx\w+')
# (a) a gained unit: it must carry a form THIS pass introduced, and it must be tell-free
for e in gained[:4]:
    t_on, _w = renders(NZ, e)
    tells = BD.classify(t_on or '')
    code = NZ._strip_comments107(t_on or '')
    mine = sorted({m.group(0) for m in FORMS.finditer(code)})
    shape_notes.append('%s: unit tells=%s forms-of-this-pass=%s' % (e, tells[:3] or 'none', mine[:5]))
    if tells or not mine:
        shape_ok = False
# (b) the crossing itself: where ON crosses and OFF declines, every CHANGED line must name a form of this rule
crossed_rows = 0
for e in POP:
    reg = region_of(e)
    if not reg:
        continue
    c_on, cl_on, left_on, _al = NZ.hand_cross_model(reg)
    c_off, _c2, left_off, _a2 = OFF.hand_cross_model(reg)
    if c_on is None or c_off is not None:
        continue
    crossed_rows += 1
    a = NZ._strip_comments107(reg).splitlines()
    b = NZ._strip_comments107(c_on).splitlines()
    # judge the NEW line, not the old one: the old line is by definition the text that had no form yet
    changed = [y.strip() for x, y in zip(a, b) if x.strip() != y.strip()] \
        if len(a) == len(b) else ['LINE COUNT CHANGED']
    stray = [y for y in changed if not FORMS.search(y)]
    residual = sorted({m.group(0) for m in TELLOK.finditer(NZ._strip_comments107(c_on))})
    shape_notes.append('%s: ON crosses (%d claims, OFF left=%s) changed=%d stray=%d residual=%s'
                       % (e, len(cl_on), left_off, len(changed), len(stray), residual or 'none'))
    for x in (changed[:2] + stray[:2]):
        shape_notes.append('    ~ %s' % x[:140])
    if stray or residual or not changed:
        shape_ok = False
shape_notes.insert(0, 'rows where the crossing itself changed under the rule: %d' % crossed_rows)
arm('shape', shape_ok and bool(shape_notes), shape_notes)

# ---------------------------------------------------------------- 4 predicate
pn, pok = [], True
# hand_local_typedefs: YES on a region that declares its own struct, NO on one that does not
r_yes = region_of('101b41a0')
names_yes = NZ.hand_local_typedefs(r_yes)
pn.append('hand_local_typedefs on 101b41a0 region: %s (expect the model own struct)'
          % sorted(names_yes))
if not any(n.startswith('CowIme') for n in names_yes):
    pok = False
r_no = region_of('100dc210')
names_no = NZ.hand_local_typedefs(r_no)
pn.append('hand_local_typedefs on 100dc210 region: %s (expect empty - it names a class it does not declare)'
          % sorted(names_no))
if names_no:
    pok = False
# _hand_img_value: YES on a published constant and a hex literal, NO on an unpublished name
consts = NZ.hand_constants()
sample = re.search(r'COW_IMG\(\s*(COW_ADDR_\w+)\s*\)', NZ._strip_comments107(r_yes))
if sample:
    res = NZ._hand_img_value(sample.group(1), consts)
    pn.append('_hand_img_value(%s) [published constant]: %s' % (sample.group(1), res and res[0]))
    if res is None:
        pok = False
res_lit = NZ._hand_img_value('0x10329414u', consts)
pn.append('_hand_img_value(0x10329414u): %s' % (res_lit and res_lit[0]))
if res_lit is None:
    pok = False
res_bad = NZ._hand_img_value('COW_ADDR_NOT_PUBLISHED_ANYWHERE', consts)
pn.append('_hand_img_value(unpublished COW_ADDR_*): %s (expect None)' % res_bad)
if res_bad is not None:
    pok = False
res_var = NZ._hand_img_value('hwnd', consts)
pn.append('_hand_img_value(a variable): %s (expect None)' % res_var)
if res_var is not None:
    pok = False
# _hand_local_address: YES for the IME frame read, NO for a call / a multiply / an undeclared base / a pointer
ints = NZ._hand_int_names(r_yes)
pn.append('_hand_int_names(101b41a0 region): %d names, frame_esp in them: %s'
          % (len(ints), 'frame_esp' in ints))
ok1 = NZ._hand_local_address('rd32', ['frame_esp + 4u'], {'frame_esp'})
pn.append('_hand_local_address(rd32, frame_esp + 4u) with frame_esp declared: %s' % (ok1 and ok1[0]))
if ok1 is None or 'xi_ld32(XI_PTR(unsigned char *, frame_esp)' not in ok1[0]:
    pok = False
for label, parts, op in [('a call in the address position', ['cell(histogram, c0)'], 'rd32'),
                         ('a multiply', ['box + 4u * (uint32_t)field'], 'rd32'),
                         ('an undeclared base', ['nowhere'], 'rd32'),
                         ('the wrong argument count', ['wrap'], 'wr32'),
                         ('a non-numeric displacement', ['wrap + eax'], 'rd32')]:
    bad = NZ._hand_local_address(op, parts, {'frame_esp', 'wrap'})
    pn.append('_hand_local_address(%s) [%s]: %s (expect None)' % (op, label, bad))
    if bad is not None:
        pok = False
# arm H: the twin must exist where the RULE looks it up (the header), and the lookup must be able to say NO
pn.append('xi_fr in xi_pure_helper_calls() (asked of the header, not a list): %s'
          % ('xi_fr' in NZ.xi_pure_helper_calls()))
if 'xi_fr' not in NZ.xi_pure_helper_calls():
    pok = False
pn.append('a name we do not have is absent from that set (the lookup can say NO): %s'
          % ('xi_fr_cw_of_the_moon' not in NZ.xi_pure_helper_calls()))
arm('predicate', pok, pn)

# ---------------------------------------------------------------- 5 can-fail
# Rows OUTSIDE the family must refuse exactly as before, sentence and all: a rule that silently relabels or
# regresses another class is what this arm is for. (The census is all refusals, so "clean OFF" is a thin
# population - the installed units cover that side, in no-drift.)
cf_notes, cf_ok = [], True
outside = [e for e in WHY if not is_pop(WHY[e])][:70]
for e in outside:
    _t_off, w_off = renders(OFF, e)
    _t_on, w_on = renders(NZ, e)
    if bool(_t_off) != bool(_t_on):
        cf_ok = False
        cf_notes.append('%s: clean changed OFF=%s ON=%s (%s)' % (e, bool(_t_off), bool(_t_on),
                                                                (w_on or '')[:100]))
    elif not _t_off and (w_off or '')[:120] != (w_on or '')[:120]:
        cf_ok = False
        cf_notes.append('%s: RELABELLED\n      OFF: %s\n      ON : %s'
                        % (e, (w_off or '')[:120], (w_on or '')[:120]))
cf_notes.insert(0, 'rows outside the family compared: %d (clean flag + refusal sentence)' % len(outside))
arm('can-fail', cf_ok, cf_notes)

# ---------------------------------------------------------------- 6 no-drift
def hz(mod):
    return [h[-1] if isinstance(h, (tuple, list)) else str(h) for h in mod.UNIT_HAZARDS]


reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
installed = [str(k) for k in reg.keys() if re.fullmatch(r'[0-9a-f]{8}', str(k))]
# the widened classes matter most: pull in every installed unit the station crossed through the
# hand-written-model path (its own hazard says so), then top up with plain installed units.
hand_installed = []
for e in installed:
    _t, _w = renders(NZ, e)
    if _t and any('hand-written model' in h for h in hz(NZ)):
        hand_installed.append(e)
    if len(hand_installed) >= 8:
        break
drift_pool = list(dict.fromkeys(SEVEN + hand_installed + installed[:40]))
drift_notes, drift_ok = [], True
for e in drift_pool:
    t_on, _a = renders(NZ, e)
    t_off, _b = renders(OFF, e)
    if t_on != t_off and e not in gained:
        drift_ok = False
        drift_notes.append('MOVED but not gained: %s' % e)
drift_notes.insert(0, 'compared %d units (the priced seven + %d hand-written-model installed + %d installed)'
                   % (len(drift_pool), len(hand_installed), 40))
arm('no-drift', drift_ok, drift_notes)

# ---------------------------------------------------------------- 7 compile
comp_notes, comp_ok = [], True
if not gained:
    comp_ok = False
    comp_notes.append('nothing gained to compile')
for e in gained:
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
        if not r or not r[0]:
            raise AssertionError('no native text')
        native, header, shim = r[0], r[1], (r[2] if len(r) > 2 else '')
        tells = BD.classify(native)
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
        if not m:
            raise AssertionError('no function name')
        stem = '%s_%s' % (m.group(1), e)
        # install_127's own gate shape: the header must be written under the name the unit includes
        d = os.path.join(HERE, 'c167', e)
        os.makedirs(d, exist_ok=True)
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
        cp = os.path.join(d, '%s.c' % stem)
        open(cp, 'w', encoding='utf-8').write(native)
        inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
        if tells:
            comp_ok = False
            comp_notes.append('%s: tells survived %s' % (e, tells[:3]))
        if not (inc and inc.group(1) == '%s.h' % stem):
            comp_ok = False
            comp_notes.append('%s: include does not resolve (%s)' % (e, inc and inc.group(1)))
        for arch in ('x64', 'x86'):
            state, errs, warns = BD.compile_unit(cp, arch)
            if state != 'ok':
                comp_ok = False
                comp_notes.append('%s %s: %s' % (e, arch, (errs or warns or ['?'])[:2]))
            else:
                comp_notes.append('%s %s: ok%s' % (e, arch,
                                                   ' warns=%d' % len(warns) if warns else ''))
    except Exception as ex:                                      # noqa: BLE001
        comp_ok = False
        comp_notes.append('%s: raised %r' % (e, ex))
arm('compile', comp_ok, comp_notes)

json.dump(REPORT, open(os.path.join(HERE, 'control_handcross167.json'), 'w', encoding='utf-8'),
          indent=1)
print('\nGAINED: %s' % (' '.join(gained) or 'NONE'))
print('CONTROL PASS: %s' % REPORT['pass'])
sys.exit(0 if REPORT['pass'] else 1)
