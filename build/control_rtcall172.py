"""PASS 172 control: the rt_call_indirect spelling of an indirect call.

Candidate: build/patch_rtcall172.py. OFF is this patch's own four hunks reversed IN MEMORY and imported as a
second module, so OFF is the pre-pass station by construction; every MARKER is asserted present in ON and absent
in OFF.

  1 population   every census row waiting on rt_call_indirect. MISSED = the rule should have released it and
                 did not; EXTRA (the safety question) = a row shipped whose sites the SHIPPING predicate would
                 not have admitted.
  2 attributable every OFF refusal of a gained row must name rt_call_indirect
  3 shape        a gained unit must contain NO rt_call_indirect, must carry the pass-82 hazard that says what
                 did not travel, and must render the target as a call through a function pointer
  4 predicate    ask the shipping call_site_indirect_plan with known answers: YES on a name the body declares,
                 NO on a name it does not, NO on a third argument, NO on a literal, NO on a plumbing target
  5 can-fail     rows outside the family keep their clean flag and their refusal sentence
  6 no-drift     installed units render byte-identical
  7 compile      the gained rows pass install_127's own gate at x64 AND x86

Run: python build/control_rtcall172.py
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

_spec = importlib.util.spec_from_file_location('patch_rtcall172',
                                               os.path.join(HERE, 'patch_rtcall172.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off172.py')
src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
           errors='replace').read().replace(chr(13) + chr(10), chr(10))
for b, a, c in PATCH.HUNKS:
    assert src.count(a) == c, 'patch not applied as expected: %r' % a[:50]
    src = src.replace(a, b, c)
open(OFFPATH, 'w', encoding='utf-8').write(src)
_spec2 = importlib.util.spec_from_file_location('nativeize_off172', OFFPATH)
OFF = importlib.util.module_from_spec(_spec2)
sys.modules['nativeize_off172'] = OFF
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


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', ' ', t or '', flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


CLAUSE = 'rt_call_indirect'
rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
WHY = {r['entry']: (r.get('live_why') or '') for r in rows}
POP = [e for e in WHY if CLAUSE in WHY[e]]
print('population: %d rows wait on the helper' % len(POP))


def sites_of(e):
    """The rt_call_indirect targets in the callers own lift (raw text, before any rewrite)."""
    txt = I.vendor(e)
    out = []
    for m in re.finditer(r'\brt_call_indirect\s*\(', txt):
        i = m.end() - 1
        depth, j = 0, i
        while j < len(txt):
            if txt[j] == '(':
                depth += 1
            elif txt[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        if j >= len(txt):
            continue
        out.append(NZ.split_args(txt[i + 1:j]))
    return out


def has_evidence(e):
    """Would the SHIPPING rule admit EVERY indirect site in this unit? Asked of the shipping function."""
    ss = sites_of(e)
    if not ss:
        return False
    body = I.vendor(e)
    for a in ss:
        if NZ.call_site_indirect_plan('rt_call_indirect', a, body) is None:
            return False
    return True


def n_sites(e):
    """How many indirect-call sites the unit's OWN lift carries."""
    return len(sites_of(e))


def claims_of(e):
    """How many admissions the rule recorded, counted from the hazard it is obliged to write per site."""
    renders(NZ, e)
    return len([h for h in hz(NZ) if 'indirect rt_call_indirect to a COMPUTED target' in h])


def proof(e):
    """The safety question for a SHIPPED row, asked in the direction that cannot be fooled: EVERY function-pointer
    call the unit now contains must be covered by a hazard claim naming its target, and no tell may remain.

    Counting the VENDOR sites instead (an earlier draft) lied twice over: by the time the rule sees a site another
    pass has already rewritten `rd32(COW_IMG(0x..))` to `XI_GLOBAL(...)` so the raw-text plumbing test calls it
    unprovable, and a second site can be owned by a different pass entirely (0x102d8f9b is a `jmp [0x103cc4ec]`
    thunk whose other block the tail-jump machinery renders away). What must never happen is an emitted call with
    no claim behind it - so the test is per emitted call.
    """
    t, _w, _r = renders(NZ, e)
    if not t:
        return False
    plain = strip_comments(t)
    if re.findall(r'\brt_call_indirect\s*\(', plain):
        return False
    fps = [ln for ln in plain.splitlines() if '(uintptr_t)(' in ln and 'uint32_t (*)(' in ln]
    claims = [h for h in hz(NZ) if 'indirect rt_call_indirect to a COMPUTED target' in h]
    if not fps or len(claims) < len(fps):
        return False
    for ln in fps:
        m = re.search(r'\)\(uintptr_t\)\((.*)\)\)\s*\(', ln)
        tgt = re.sub(r'\s+', '', m.group(1)) if m else ''
        if not tgt or not any(re.sub(r'\s+', '', c).find(tgt) >= 0 for c in claims):
            return False
    return True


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
EXPECT = [e for e in POP if has_evidence(e)]
missed = [e for e in EXPECT if e not in gained]
no_proof = [e for e in gained if not proof(e)]
arm('population', bool(gained) and not missed and not no_proof,
    ['gained (%d): %s' % (len(gained), ' '.join(gained)),
     'the predicate admits every site in the raw text for (%d): %s' % (len(EXPECT), ' '.join(EXPECT)),
     'MISSED (admitted by the predicate, row did not ship): %s' % (' '.join(missed) or 'none'),
     'EXTRA / shipped without one hazard claim per site, or with a tell left: %s' % (' '.join(no_proof) or 'none'),
     'still held (%d):' % len(held)] + held[:10])
arm('attributable', not bad_attr and bool(gained),
    bad_attr or ['every gained row was refused OFF by the helper itself'])

# ---------------------------------------------------------------- 3 shape
shape_notes, shape_ok = [], True
for e in gained:
    t_on, _w, _r = renders(NZ, e)
    plain = strip_comments(t_on)
    left = re.findall(r'\brt_call_indirect\s*\(', plain)
    fp = [ln for ln in plain.splitlines()
          if '(uintptr_t)(' in ln and 'uint32_t (*)(' in ln]
    if not fp:
        shape_notes.append('      %s: no function-pointer line found; lines naming uintptr_t: %s'
                           % (e, [l.strip()[:120] for l in plain.splitlines()
                                  if 'uintptr_t' in l][:2]))
    claims = [h for h in hz(NZ) if 'became a call through a function pointer' in h]
    ok = (not left) and bool(fp) and bool(claims)
    shape_notes.append('%s: tell left (comments stripped)=%d  function-pointer calls=%d  hazard claims=%d %s'
                       % (e, len(left), len(fp), len(claims), '' if ok else '***'))
    if not ok:
        shape_ok = False
        for ln in plain.splitlines():
            if 'rt_call_indirect' in ln:
                shape_notes.append('      LEFT: %s' % ln.strip()[:150])
arm('shape', shape_ok and bool(shape_notes), shape_notes)

# ---------------------------------------------------------------- 4 predicate
pn_notes, pok = [], True
BODY_YES = I.vendor('1006cc40')
m = re.search(r'uint32_t\s+target\s*=', BODY_YES)
if not m:
    m = re.search(r'\btarget\s*=', BODY_YES)
YES = [('1006cc40', ['g', 'target'], 'a name the body declares')]
for e, args, why in YES:
    got = NZ.call_site_indirect_plan('rt_call_indirect', args, I.vendor(e))
    pn_notes.append('YES  0x%s %-22s [%-30s] -> %r' % (e, args, why, got))
    if got is None:
        pok = False
_BODY_SCAFFOLD = I.vendor('1006cc40') + '\nREGS_DECL;\n'
NO = [('1006cc40', ['g', 'never_declared_anywhere'], 'a name the body does NOT declare'),
      ('1006cc40', ['g', 'target', '1u'], 'a third argument: not the shape'),
      ('1006cc40', ['g', '0x10001234'], 'a literal: the literal path owns constants'),
      ('1006cc40', ['g', 'rd32(g->eax)'], 'guest plumbing the crossing cannot prove'),
      ('1006cc40', ['g'], 'no target at all'),
      ('1006cc40', ['g', ''], 'an empty target')]
for e, args, why in NO:
    got = NZ.call_site_indirect_plan('rt_call_indirect', args, I.vendor(e))
    pn_notes.append('NO   0x%s %-34s [%-40s] -> %s'
                    % (e, args, why, 'ADMITS ***' if got is not None else 'refused (good)'))
    if got is not None:
        pok = False
_got172 = NZ.call_site_indirect_plan('rt_call_indirect', ['g', 'target'], _BODY_SCAFFOLD)
pn_notes.append('NO   0x1006cc40 %-34s [%-40s] -> %s'
                % ("['g', 'target']", 'the vendor REGS_ scaffold this file cannot render',
                   'ADMITS ***' if _got172 is not None else 'refused (good)'))
if _got172 is not None:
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
pool = list(dict.fromkeys(gained + installed[:44]))
drift_notes, drift_ok = [], True
for e in pool:
    t_on, _a, _ = renders(NZ, e)
    t_off, _b, _ = renders(OFF, e)
    if t_on != t_off and e not in gained:
        drift_ok = False
        drift_notes.append('MOVED but not gained: %s' % e)
drift_notes.insert(0, 'compared %d units (%d gained + 44 installed)' % (len(pool), len(gained)))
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
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    stem = '%s_%s' % (m2.group(1), e)
    d = os.path.join(HERE, 'c172', e)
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

json.dump(REPORT, open(os.path.join(HERE, 'control_rtcall172.json'), 'w', encoding='utf-8'), indent=1)
print('\nGAINED: %s' % (' '.join(gained) or 'NONE'))
print('CONTROL PASS: %s' % REPORT['pass'])
sys.exit(0 if REPORT['pass'] else 1)
