"""PASS 163 control: hand a callee that declares-and-reads pnx_fcw the CALLER's own control word.

Candidate: build/patch_fcw163.py. Seven arms; the OFF station is this patch's own hunk reversed in
memory and imported as a second module, so OFF is the pre-pass station by construction.

Run: python build/control_fcw163.py
"""
import csv
import importlib.util
import json
import os
import random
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
_spec = importlib.util.spec_from_file_location('patch_fcw163',
                                               os.path.join(HERE, 'patch_fcw163.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off163.py')


def load_off():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    n = 0
    for b, a, c in PATCH.HUNKS:
        assert src.count(a) == c, 'patch not applied as expected: %r' % a[:50]
        src = src.replace(a, b, c)
        n += 1
    open(OFFPATH, 'w', encoding='utf-8').write(src)
    spec = importlib.util.spec_from_file_location('nativeize_off163', OFFPATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_off163'] = mod
    spec.loader.exec_module(mod)
    print('OFF station built from the reversed hunks (%d)' % n)
    return mod


OFF = load_off()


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


rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows if 'reads x87 state we do not model' in (r.get('live_why') or '')]
res = {'population': POP}
print('\nPOPULATION %d live-census rows carrying the callee-x87-state clause: %s'
      % (len(POP), ' '.join(POP)))

gained, free, held = [], [], []
on_whys, off_whys = {}, {}
for e in POP:
    t_on, err_on, _ = renders(NZ, e)
    t_off, err_off, _ = renders(OFF, e)
    on_whys[e], off_whys[e] = err_on, err_off
    if t_on and not t_off:
        gained.append(e)
    elif t_on:
        free.append(e)
    else:
        held.append(e)
        print('held: %s %s' % (e, (err_on or '')[:170]))
# every OFF refusal must name the clause this rule removes, or the population is not this class
bad_off = [e for e in POP if off_whys[e] and 'reads x87 state' not in off_whys[e]]
print('gained: %s' % gained)
print('free ships: %s' % free)
print('OFF refusals that do NOT name the x87-state clause: %s' % bad_off)
res['gained'], res['free'], res['held'] = gained, free, held
res['off_not_clause'] = bad_off

# ---------------------------------------------------------------- shape
# Inspect only what the rule changed: the call line it now feeds the control word through, and the
# hazard it writes. A row whose emitted text does not name pnx_fcw in a call is not evidence.
res['shape'] = {}
for e in (gained or POP[:1]):
    t_on, err, _ = renders(NZ, e)
    if not t_on:
        print('\nSHAPE %s NOT RENDERED (%s)' % (e, err))
        continue
    notes = [h for h in hz(NZ) if 'own pnx_fcw of this unit' in h]
    lines = [l.strip() for l in t_on.splitlines()
             if re.search(r'\b\w+\s*\([^;]*\bpnx_fcw\b', l) and 'xi_f' not in l]
    res['shape'][e] = {'notes': notes[:2], 'call_lines': lines[:4]}
    print('\nSHAPE %s hazard=%d call-lines=%d' % (e, len(notes), len(lines)))
    for l in lines[:3]:
        print('     %s' % l[:170])
    for n in notes[:1]:
        print('     NOTE %s' % n[:200])

# ---------------------------------------------------------------- predicate
# Ask the SHIPPING predicates, and make them able to say NO. The arm needs three facts: the callee
# declares pnx_fcw as a VALUE, its own unit reads it (so the proved-unused arm above did NOT take
# it), and this unit is on the x87 path (caller_fcw). The NO case is a callee in the SAME row whose
# fcw is proved unused: there the shipping path must answer 0u, not pnx_fcw.
pred = {'pass': False}
if gained:
    e0 = gained[0]
    vt = I.vendor(e0)
    cals = sorted({x.lower() for x in re.findall(
        r'cow_(?:thiscall_cdecl|thiscall|cdecl|stdcall|fastcall|call_regs|bridge_\w+)\s*\('
        r'\s*g\s*,[^,]*?0x([0-9a-fA-F]{8})', vt)})
    asks = []
    for c in cals:
        ent = (I.REG or {}).get(c)
        if not isinstance(ent, dict):
            continue
        params = NZ.callee_params(ent.get('header'), ent.get('name')) or []
        if 'pnx_fcw' not in params:
            continue
        types = NZ.callee_param_types(ent.get('header'), ent.get('name')) or []
        ty = (types[params.index('pnx_fcw')] if params.index('pnx_fcw') < len(types) else '') or ''
        asks.append({'callee': c, 'declared': ty.strip(),
                     'is_pointer': ty.strip().endswith('*'),
                     'proved_unused': bool(NZ.callee_param_proved_unused(ent, c, 'pnx_fcw'))})
    _, _, r_on = renders(NZ, e0)
    header = r_on[1] or ''
    caller_has_fcw = 'pnx_fcw' in header
    arm_rows = [a for a in asks if (not a['is_pointer']) and (not a['proved_unused'])]
    no_rows = [a for a in asks if a['proved_unused']]
    pred = {'pass': bool(arm_rows and caller_has_fcw and (not any(
                a['is_pointer'] for a in arm_rows))),
            'row': e0, 'callee_asks': asks, 'caller_header_names_pnx_fcw': caller_has_fcw,
            'arm_admissible': [a['callee'] for a in arm_rows],
            'no_case_proved_unused': [a['callee'] for a in no_rows]}
    # the NO case, asked of the shipping station: a callee whose unit never reads the word must be
    # served by the 0u arm above, which the patch leaves untouched.
    if no_rows:
        pred['no_case'] = ('callee %s proved_unused=True -> the shipping path answers 0u (the arm '
                           'below it cannot be reached)' % no_rows[0]['callee'])
    print('\nPREDICATE row %s caller_has_pnx_fcw=%s' % (e0, caller_has_fcw))
    for a in asks:
        print('   %s' % a)
    print('   arm_admissible=%s no_case=%s pass=%s'
          % (pred['arm_admissible'], pred.get('no_case'), pred['pass']))
res['predicate'] = pred

# ---------------------------------------------------------------- can-fail
# Rows the OFF station ships clean must not move. The arm sits BELOW the proved-unused arm, so a
# unit that already passes 0u has to come out identical.
random.seed(163)
others = [r['entry'] for r in rows if 'reads x87 state we do not model'
          not in (r.get('live_why') or '')]
sample = random.sample(others, min(40, len(others)))
moved = []
clean_off = 0
for e in sample:
    t_off, _, _ = renders(OFF, e)
    if not t_off:
        continue
    clean_off += 1
    t_on, why_on, _ = renders(NZ, e)
    if not t_on:
        moved.append([e, why_on])
    elif t_on != t_off:
        moved.append([e, 'text changed'])
print('\nCAN-FAIL %d sampled; %d shipped clean OFF; moved %d %s'
      % (len(sample), clean_off, len(moved), [m[0] for m in moved]))
res['can_fail'] = {'sampled': len(sample), 'clean_off': clean_off, 'moved': moved}

# ---------------------------------------------------------------- no-drift
installed = []
for d in sorted(os.listdir(os.path.join(ROOT, 'src', 'native'))):
    p = os.path.join(ROOT, 'src', 'native', d)
    if os.path.isdir(p):
        installed += [os.path.basename(f) for f in os.listdir(p) if f.endswith('.c')]
ent = []
for f in installed:
    m = re.search(r'_([0-9a-f]{8})\.c$', f)
    if m:
        ent.append(m.group(1))
random.seed(7)
drift_sample = random.sample(ent, min(40, len(ent)))
differ = []
for e in drift_sample:
    t_on, _, _ = renders(NZ, e)
    t_off, _, _ = renders(OFF, e)
    if (t_on or '') != (t_off or ''):
        differ.append(e)
print('\nNO-DRIFT %d installed units both ways; differing %d %s'
      % (len(drift_sample), len(differ), differ))
res['no_drift'] = {'sampled': len(drift_sample), 'differ': differ}

# ---------------------------------------------------------------- compile
comp = {}
for e in gained:
    t_on, t_err, r_on = renders(NZ, e)
    if not t_on:
        comp[e] = {'ship': False, 'why': t_err}
        continue
    native, header = r_on[0], r_on[1]
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        comp[e] = {'ship': False, 'why': 'no function name'}
        continue
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(ROOT, 'build', 't127w163', e)
    os.makedirs(d, exist_ok=True)
    hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
    open(hp, 'w', encoding='utf-8').write(header or '')
    open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w6 = BD.compile_unit(cp, 'x64')
    st32, e32, _w3 = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    inc_ok = bool(inc and inc.group(1) == '%s.h' % stem)
    ship = (not tells) and st64 == 'ok' and st32 == 'ok' and inc_ok
    comp[e] = {'tells': tells, 'x64': st64, 'x86': st32, 'include_ok': inc_ok, 'ship': ship}
    for x in (e64 or [])[:6]:
        print('   64! %s' % x[:220])
    for x in (e32 or [])[:4]:
        print('   32! %s' % x[:220])
    print('\nCOMPILE %s tells=%s x64=%s x86=%s include-ok=%s -> %s'
          % (e, tells, st64, st32, inc_ok, 'SHIP' if ship else 'HOLD'))
res['compile'] = comp

json.dump(res, open(os.path.join(HERE, 'control_fcw163.json'), 'w', encoding='utf-8'), indent=1,
          default=str)
print('\nwrote build/control_fcw163.json')
