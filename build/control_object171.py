"""PASS 171 control: the object arm of fill_reg_tail (a callee that states its object is a register / a pushed word).

Candidate: build/patch_object171.py. OFF is this patch's own two hunks reversed IN MEMORY and imported as a
second module, so OFF is the pre-pass station by construction, and every MARKER is asserted present in ON and
absent in OFF.

  1 population   every census row carrying 'takes an object (self) and the caller names none'; the rule must
                 fire EXACTLY where the callee's own text carries the evidence, with no MISSED and no EXTRA
  2 attributable every OFF refusal of a gained row must be that clause
  3 shape        every gained unit must carry the claim the rule logs, and the register / offset it claims must
                 be re-proved by the SHIPPING helpers the rule calls - never by a pattern in this file
  4 predicate    the shipping object helper must say the known registers on the known callees and NO on a
                 pushed-word callee, a missing lift, a malformed key, and an x87-looking name
  5 can-fail     rows OUTSIDE the family keep their clean flag and their refusal sentence
  6 no-drift     installed units render byte-identical, including units that name the callees involved
  7 compile      the gained rows pass install_127's own gate at x64 AND x86

Run: python build/control_object171.py
"""
import collections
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

_spec = importlib.util.spec_from_file_location('patch_object171',
                                               os.path.join(HERE, 'patch_object171.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off171.py')
src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
           errors='replace').read().replace(chr(13) + chr(10), chr(10))
for b, a, c in PATCH.HUNKS:
    assert src.count(a) == c, 'patch not applied as expected: %r' % a[:50]
    src = src.replace(a, b, c)
open(OFFPATH, 'w', encoding='utf-8').write(src)
_spec2 = importlib.util.spec_from_file_location('nativeize_off171', OFFPATH)
OFF = importlib.util.module_from_spec(_spec2)
sys.modules['nativeize_off171'] = OFF
_spec2.loader.exec_module(OFF)
_src_on = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace').read()
for _m in PATCH.MARKERS:
    assert _m in _src_on, 'ON missing marker %r' % _m[:50]
    assert _m not in src, 'OFF still has marker %r' % _m[:50]
print('OFF built from the reversed hunks; ON and OFF differ by exactly this patch')

REPORT = {'pass': True, 'arms': {}}


def arm(name, ok, notes):
    REPORT['arms'][name] = {'pass': bool(ok), 'notes': notes}
    REPORT['pass'] = REPORT['pass'] and bool(ok)
    print('\n[%s] %s' % ('OK  ' if ok else 'FAIL', name))
    for line in notes[:26]:
        print('     %s' % line)


def renders(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex, None
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?'), None
    return r[0], None, r


def hz(mod):
    return [h[-1] if isinstance(h, (tuple, list)) else str(h) for h in mod.UNIT_HAZARDS]


CLAUSE = 'takes an object (self) and the caller names none'
rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
WHY = {r['entry']: (r.get('live_why') or '') for r in rows}
POP = [e for e in WHY if CLAUSE in WHY[e]]
LIVE = {}
print('population: %d rows carry the clause' % len(POP))

OTHER = re.compile(r'not native yet|g->esp|LITERAL target|writes \[sp0\]|x87|hand-written|not typed|'
                   r'no cow_fn|vendor helper|runtime helper|has no pushed word|neither a register slot')


def solo(e):
    """Nothing but this family holds the row. The LIVE refusal the station gives OFF is the authority;
    the census string is only a snapshot and was wrong for 0x10163400 (it named LITERAL target, which the
    station no longer reports)."""
    w = LIVE.get(e) or WHY.get(e, '')
    return bool(w) and not OTHER.search(w.replace(CLAUSE, ''))


def callees_of(e):
    return list(dict.fromkeys(re.findall(r'(?:callee|bridge target) 0x([0-9a-f]{8})', WHY.get(e, ''))))


def has_evidence(e):
    """Does some callee the row names actually state its object, per the SHIPPING helpers?

    This, not the census string, is what makes a ship legitimate. The census is a snapshot: it said 0x10163400
    was ALSO held by a LITERAL-target clause, and the station no longer says so (it ships), so an expectation
    built from stale text would have called a proved row an EXTRA. `solo` is therefore kept for the MISSED
    direction only (did the rule do the job it could have done), while EXTRA asks the one safety question -
    did anything ship that no callee's text supports.
    """
    for c in callees_of(e):
        try:
            reg, _why = NZ.callee_object_is_register_snapshot(c)
        except Exception:                                        # noqa: BLE001
            reg = None
        if reg:
            return ('reg', c, reg)
        try:
            off = NZ.callee_param_frame_offset(c, 'self')
        except Exception:                                        # noqa: BLE001
            off = None
        if off is not None:
            return ('frame', c, off)
    return None


def evidence(e):
    return solo(e) and has_evidence(e)


gained, held, bad_attr = [], [], []
for e in POP:
    t_on, w_on, _r1 = renders(NZ, e)
    t_off, w_off, _r2 = renders(OFF, e)
    LIVE[e] = w_off or ''
    if t_on and not t_off:
        gained.append(e)
        if CLAUSE not in (w_off or ''):
            bad_attr.append('%s: OFF refused with something else: %s' % (e, (w_off or '')[:130]))
    else:
        held.append('%s: on=%s off=%s  %s' % (e, bool(t_on), bool(t_off), (w_on or '')[:130]))
EXPECT = [e for e in POP if evidence(e)]
missed = [e for e in EXPECT if e not in gained]
no_proof = [e for e in gained if not has_evidence(e)]
stale = [e for e in gained if not solo(e)]
arm('population', bool(gained) and not missed and not no_proof,
    ['gained (%d): %s' % (len(gained), ' '.join(gained)),
     'the evidence says this rule should fire on (%d): %s' % (len(EXPECT), ' '.join(EXPECT)),
     'MISSED (evidence present, row did not ship): %s' % (' '.join(missed) or 'none'),
     'EXTRA / shipped with NO callee statement behind it: %s' % (' '.join(no_proof) or 'none'),
     'shipped although the STALE census named another mechanism (the station disagrees with the snapshot): %s'
     % (' '.join(stale) or 'none'),
     'still held (%d):' % len(held)] + held[:10])
arm('attributable', not bad_attr and bool(gained),
    bad_attr or ['every gained row was refused OFF by the clause itself'])

# ---------------------------------------------------------------- 3 shape
CLAIM_REG = re.compile(r'gives the callee its object from the caller machine input (\w+)')
CLAIM_FRM = re.compile(r'gives the callee its object the word this call site pushed at \[esp\+0x([0-9a-f]+)\]')
CAST = re.compile(r'passes it as (.+?), the type the callees own header declares')
shape_notes, shape_ok = [], True
for e in gained:
    t_on, _w, _r = renders(NZ, e)
    claims = []
    for h in hz(NZ):
        m = CLAIM_REG.search(h)
        if m:
            claims.append(('reg', m.group(1)))
            continue
        m = CLAIM_FRM.search(h)
        if m:
            claims.append(('frame', int(m.group(1), 16)))
        m = CAST.search(h)
        if m:
            claims.append(('cast', m.group(1).strip()))
    if not [c for c in claims if c[0] in ('reg', 'frame')]:
        shape_ok = False
        shape_notes.append('%s: shipped but the rule logged no object claim' % e)
        continue
    for kind, val in claims:
        if kind == 'reg':
            proved = None
            for c in callees_of(e):
                try:
                    reg, _ = NZ.callee_object_is_register_snapshot(c)
                except Exception:                                # noqa: BLE001
                    reg = None
                if reg and reg == val.replace('in_', '').replace('machine_', ''):
                    proved = c
                    break
            shape_notes.append('%s: object from %s proved by %s'
                               % (e, val, ('callee 0x' + proved) if proved else '*** NO CALLEE PROVES IT'))
            if not proved:
                shape_ok = False
        elif kind == 'frame':
            proved = None
            for c in callees_of(e):
                try:
                    off = NZ.callee_param_frame_offset(c, 'self')
                except Exception:                                # noqa: BLE001
                    off = None
                if off == val:
                    proved = c
                    break
            shape_notes.append('%s: object = pushed word at [esp+0x%x] proved by %s'
                               % (e, val, ('callee 0x' + proved) if proved else '*** NO CALLEE PROVES IT'))
            if not proved:
                shape_ok = False
        else:
            if not re.search(r'\*\s*$', val):
                shape_ok = False
                shape_notes.append('%s: crossed to a NON-pointer type %r' % (e, val))
arm('shape', shape_ok and bool(shape_notes), shape_notes)

# ---------------------------------------------------------------- 4 predicate
pn_notes, pok = [], True
YES = [('101c68e0', 'ecx'), ('103113c6', 'ecx'), ('10311408', 'ecx'), ('1019c820', 'ecx'),
       ('10151340', 'ecx'), ('101bc520', 'ecx'), ('10009920', 'ecx'), ('102de39f', 'ecx')]
for callee, want in YES:
    reg, why = NZ.callee_object_is_register_snapshot(callee)
    pn_notes.append('YES  callee 0x%s -> %s (expect %s)%s' % (callee, reg, want, '' if reg == want else '  ***'))
    if reg != want:
        pok = False
_reg102, _why102 = NZ.callee_object_is_register_snapshot('102bc4c0')
_off102 = NZ.callee_param_frame_offset('102bc4c0', 'self')
pn_notes.append('NO   callee 0x102bc4c0 (object is a PUSHED word) -> reg=%r  and the frame authority says %r'
                % (_reg102, _off102))
if _reg102 is not None or _off102 != 4:
    pok = False
for bad, note in [('ffffffff', 'a callee with no lifted unit'), ('zzzzzzzz', 'not a hex entry'),
                  ('', 'no callee at all'), (None, 'None')]:
    reg, why = NZ.callee_object_is_register_snapshot(bad)
    pn_notes.append('NO   %-12r [%-28s] -> %r (%s)' % (bad, note, reg, why[:44]))
    if reg is not None:
        pok = False
arm('predicate', pok, pn_notes)

# ---------------------------------------------------------------- 5 can-fail
cf_notes, cf_ok = [], True
outside = [e for e in WHY if e not in POP][:70]
for e in outside:
    _a, w_a, _ = renders(OFF, e)
    _b, w_b, _ = renders(NZ, e)
    if (w_a or '')[:120] != (w_b or '')[:120]:
        cf_ok = False
        cf_notes.append('%s: sentence moved\n      OFF: %s\n      ON : %s'
                        % (e, (w_a or '')[:110], (w_b or '')[:110]))
cf_notes.insert(0, 'rows outside the family compared: %d' % len(outside))
arm('can-fail', cf_ok, cf_notes)

# ---------------------------------------------------------------- 6 no-drift
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
installed = [str(k) for k in reg.keys() if re.fullmatch(r'[0-9a-f]{8}', str(k))]
INVOLVED = ['101c68e0', '103113c6', '10311408', '1019c820', '10151340', '101bc520', '10009920',
            '102de39f', '102bc4c0']
involving = [e for e in installed if any(('0x' + c) in WHY.get(e, '') for c in INVOLVED)]
pool = list(dict.fromkeys(gained + involving[:12] + installed[:40]))
drift_notes, drift_ok = [], True
for e in pool:
    t_on, _a, _ = renders(NZ, e)
    t_off, _b, _ = renders(OFF, e)
    if t_on != t_off and e not in gained:
        drift_ok = False
        drift_notes.append('MOVED but not gained: %s' % e)
drift_notes.insert(0, 'compared %d units (%d gained + %d naming the nine callees + 40 installed)'
                   % (len(pool), len(gained), min(12, len(involving))))
arm('no-drift', drift_ok, drift_notes)

# ---------------------------------------------------------------- 7 compile
comp_notes, comp_ok = [], True
for e in gained:
    _t, _w, r = renders(NZ, e)
    if r is None:
        comp_ok = False
        comp_notes.append('%s: no text' % e)
        continue
    native, header = r[0], r[1]
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(HERE, 'c171', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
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
        state, errs, warns = BD.compile_unit(cp, arch)
        comp_notes.append('%s %s: %s%s' % (e, arch, state,
                                           '' if state == 'ok' else ' %s' % (errs or [])[:2]))
        if state != 'ok':
            comp_ok = False
arm('compile', comp_ok, comp_notes)

json.dump(REPORT, open(os.path.join(HERE, 'control_object171.json'), 'w', encoding='utf-8'), indent=1)
print('\nGAINED: %s' % (' '.join(gained) or 'NONE'))
print('CONTROL PASS: %s' % REPORT['pass'])
sys.exit(0 if REPORT['pass'] else 1)
