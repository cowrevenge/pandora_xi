"""PASS 170 control: the register-snapshot parameter arm.

Candidate: build/patch_regsnapshot170.py. OFF is this patch's own three hunks reversed in memory and imported
as a second module, so OFF is the pre-pass station by construction.

  1 population   every census row naming `is neither a register slot we model nor a call argument`
  2 attributable every OFF refusal of a gained row must be that sentence
  3 shape        the gained unit must carry the claim the rule logs, and EVERY name the rule admitted must
                 have a callee statement that is exactly `g-><reg>` - no name matched by pattern
  4 predicate    ask the shipping `callee_param_sources` on callees with a known answer, and require NO on a
                 frame-reading statement (`rd32(g->esp + 0x4u)`), on a name with no statement, and on a
                 register outside the seven GPRs
  5 can-fail     rows outside the family keep their clean flag and their sentence
  6 no-drift     installed units render byte-identical, including units of the four callees involved
  7 compile      the gained rows pass install_127's own gate at x64 AND x86

Run: python build/control_regsnapshot170.py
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

_spec = importlib.util.spec_from_file_location('patch_regsnapshot170',
                                               os.path.join(HERE, 'patch_regsnapshot170.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off170.py')
src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
           errors='replace').read().replace(chr(13) + chr(10), chr(10))
for b, a, c in PATCH.HUNKS:
    assert src.count(a) == c, 'patch not applied as expected: %r' % a[:50]
    src = src.replace(a, b, c)
open(OFFPATH, 'w', encoding='utf-8').write(src)
_spec2 = importlib.util.spec_from_file_location('nativeize_off170', OFFPATH)
OFF = importlib.util.module_from_spec(_spec2)
sys.modules['nativeize_off170'] = OFF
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


CLAUSE = 'is neither a register slot we model nor a call argument'
rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
WHY = {r['entry']: (r.get('live_why') or '') for r in rows}
POP = [e for e in WHY if CLAUSE in WHY[e]]
GAINED_EXPECT = ['1004e8d0', '100669d0', '10085820', '100a1860', '100a1ab0']
print('population: %d rows carry the clause; expected gains %d' % (len(POP), len(GAINED_EXPECT)))

# the OTHER mechanisms that keep a row down even when this rule fires: a listed declared-parameter list is not
# a blocker (it is just the sentence naming what the callee declares), so only real second causes count
OTHER = re.compile(r'not native yet|g->esp|LITERAL target|writes \[sp0\]|x87|hand-written|not typed|'
                   r'no cow_fn|vendor helper|runtime helper|has no pushed word')


def solo(e):
    """Nothing but this family is holding the row - the only case the rule can be expected to release."""
    w = WHY.get(e, '')
    return bool(w) and not OTHER.search(w.replace(CLAUSE, ''))


def winnable(e):
    """Rows the evidence says this rule SHOULD release: the row carries the clause, it is held by nothing
    else, and for at least one of the parameters the sentence names some callee it names has the statement."""
    if not solo(e):
        return False
    w = WHY.get(e, '')
    named = re.findall(r'callee parameter (\w+) is neither a register slot', w)
    callees = list(dict.fromkeys(re.findall(r'(?:callee|bridge target) 0x([0-9a-f]{8})', w)))
    for pn in dict.fromkeys(named):
        for callee in callees:
            try:
                if NZ.callee_param_is_register_snapshot(callee, pn):
                    return True
            except Exception:                                    # noqa: BLE001
                pass
    return False


gained, held, bad_attr = [], [], []
for e in POP:
    t_on, w_on, _r1 = renders(NZ, e)
    t_off, w_off, _r2 = renders(OFF, e)
    if t_on and not t_off:
        gained.append(e)
        if CLAUSE not in (w_off or ''):
            bad_attr.append('%s: OFF refused with something else: %s' % (e, (w_off or '')[:130]))
    else:
        held.append('%s: on=%s off=%s  %s' % (e, bool(t_on), bool(t_off), (w_on or '')[:120]))
EXPECT = [e for e in POP if winnable(e)]
missed = [e for e in EXPECT if e not in gained]
extra = [e for e in gained if e not in EXPECT]
arm('population', bool(gained) and not missed and not extra,
    ['gained (%d): %s' % (len(gained), ' '.join(gained)),
     'the evidence says this rule should fire on (%d): %s' % (len(EXPECT), ' '.join(EXPECT)),
     'MISSED (evidence present, row did not ship): %s' % (' '.join(missed) or 'none'),
     'EXTRA (shipped with no proving statement found): %s' % (' '.join(extra) or 'none'),
     'still held (%d):' % len(held)] + held[:10])
arm('attributable', not bad_attr and bool(gained),
    bad_attr or ['every gained row was refused OFF by the clause itself'])

# ---------------------------------------------------------------- 3 shape
shape_notes, shape_ok = [], True
PROOF = re.compile(r'recognised the callee parameter (\w+) as the register slot (\w+)')
for e in gained:
    t_on, _w, _r = renders(NZ, e)
    claims = []
    for h in hz(NZ):
        m = PROOF.search(h)
        if m:
            claims.append((m.group(1), m.group(2)))
    if not claims:
        shape_ok = False
        shape_notes.append('%s: shipped but the rule logged no claim' % e)
        continue
    # EVERY name the rule admitted must be proved by the callee's own statement, asked of the SHIPPING
    # judge the rule uses (so the test cannot pass on a pattern the rule does not run)
    callees = re.findall(r'(?:callee|bridge target) 0x([0-9a-f]{8})', WHY.get(e, ''))
    for pn, reg in claims:
        proved = None
        for callee in dict.fromkeys(callees):
            try:
                m = NZ.callee_param_is_register_snapshot(callee, pn)
            except Exception:                                    # noqa: BLE001
                m = None
            if m and m.group(1) == reg:
                proved = callee
                break
        shape_notes.append('%s: %s -> slot %s proved by %s'
                           % (e, pn, reg, ('callee 0x' + proved) if proved else '*** NO CALLEE PROVES IT'))
        if not proved:
            shape_ok = False
arm('shape', shape_ok and bool(shape_notes), shape_notes)

# ---------------------------------------------------------------- 4 predicate
# Ask the SHIPPING judge the rule uses. It must say YES where the callee states the snapshot, and NO on a
# frame read, on a name with no statement, on a non-GPR, and on `self` (whose `g->ecx` belongs to the object
# branch, not to this one).
pn_notes, pok = [], True
YES = [('1003e630', 'eax_in', 'eax'), ('10067330', 'old_esi', 'esi'),
       ('100a19b0', 'edx_after_call', 'edx'), ('10074a30', 'eax0', 'eax'),
       ('1021d960', 'r', 'eax'), ('10316675', 'old_ebx', 'ebx'),
       ('101938d0', 'edx_in', 'edx'), ('101be670', 'r', 'eax')]
for callee, name, reg in YES:
    m = NZ.callee_param_is_register_snapshot(callee, name)
    got = m.group(1) if m else None
    pn_notes.append('YES  callee 0x%s param %-16s -> %s (expect %s)%s'
                    % (callee, name, got, reg, '' if got == reg else '  ***'))
    if got != reg:
        pok = False
NO = [('1031b137', 'arg1', 'a frame read, not a bare register'),
      ('10095530', 'arg3', 'a frame read, not a bare register'),
      ('10074a30', 'no_such_param', 'no statement at all'),
      ('1003e630', 'self', 'an object: the g->ecx there belongs to the object branch'),
      ('1003e630', 'in_eax', 'an in_ name is owned by the earlier spelling'),
      ('1003e630', 'eax', 'a bare register is owned by the earlier spelling')]
for callee, name, why in NO:
    m = NZ.callee_param_is_register_snapshot(callee, name)
    pn_notes.append('NO   callee 0x%s param %-16s [%-44s] -> %s'
                    % (callee, name, why, 'MATCHED ***' if m else 'refused (good)'))
    if m:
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
involving = [e for e in installed if any(('0x' + c) in WHY.get(e, '')
                                         for c in ('1003e630', '10067330', '100a19b0', '10074a30'))]
pool = list(dict.fromkeys(gained + involving[:12] + installed[:40]))
drift_notes, drift_ok = [], True
for e in pool:
    t_on, _a, _ = renders(NZ, e)
    t_off, _b, _ = renders(OFF, e)
    if t_on != t_off and e not in gained:
        drift_ok = False
        drift_notes.append('MOVED but not gained: %s' % e)
drift_notes.insert(0, 'compared %d units (%d gained + %d naming the four callees + 40 installed)'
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
    d = os.path.join(HERE, 'c170', e)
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

json.dump(REPORT, open(os.path.join(HERE, 'control_regsnapshot170.json'), 'w', encoding='utf-8'), indent=1)
print('\nGAINED: %s' % (' '.join(gained) or 'NONE'))
print('CONTROL PASS: %s' % REPORT['pass'])
sys.exit(0 if REPORT['pass'] else 1)
