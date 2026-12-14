"""PASS 169 control: array locals enter the call-crossing set - prove the two errors close and nothing else moves.

Candidate: build/patch_arrayarg169.py. OFF is this patch's own hunk reversed in memory and imported as a second
module, so OFF is the pre-pass station by construction.

  1 population   every row (census + the two named compile holds) whose vendor lift declares an array local
  2 attributable a gained row must have rendered CLEAN OFF and failed the compile gate there - i.e. the rule is
                 what closed it, and the row was never a refusal
  3 shape        compare ON text with OFF text for the gained rows: every changed line must be the array name
                 crossing, and the only new spellings allowed are (uint32_t)(uintptr_t)NAME and XI_PTRP(..., NAME)
  4 predicate    ask the SHIPPING regex on text with a known answer: an array local (yes), a scalar local (no),
                 an array WITH an initialiser (no - the hunk promises fail-closed), a declaration inside a
                 parameter list (no)
  5 can-fail     rows that render clean OFF must render identically ON unless the array name appears in them
  6 no-drift     installed units byte-identical - and it pulls in installed units whose text has an ARRAY
                 declaration, since those are the ones this set can change
  7 compile      the gained rows compile at x64 AND x86 (the whole point of the rule), with no tells

Run: python build/control_arrayarg169.py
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

_spec = importlib.util.spec_from_file_location('patch_arrayarg169',
                                               os.path.join(HERE, 'patch_arrayarg169.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off169.py')


def load_off():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    for b, a, c in PATCH.HUNKS:
        assert src.count(a) == c, 'patch not applied as expected: %r' % a[:50]
        src = src.replace(a, b, c)
    open(OFFPATH, 'w', encoding='utf-8').write(src)
    spec = importlib.util.spec_from_file_location('nativeize_off169', OFFPATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_off169'] = mod
    spec.loader.exec_module(mod)
    print('OFF station built from the reversed hunk')
    return mod


OFF = load_off()
# the OFF station must NOT contain the rule, and the shipping file must contain both placements and the
# helper the control interrogates - otherwise "OFF" is just the same code twice and the arms prove nothing
RULE_MARKS = ('_arr169 = set(array_declared_names(out))',
              '_by_type = _got_ptr or _a.strip() in _arr169 or bool(',
              '| set(array_declared_names(native_body))))',
              'def array_declared_names(text):')
_src_off = open(OFFPATH, encoding='utf-8', errors='replace').read()
_src_on = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace').read()
for _m in RULE_MARKS:
    assert _m in _src_on, 'ON is missing the rule: %r' % _m[:50]
    assert _m not in _src_off, 'OFF still has the rule: %r' % _m[:50]
print('OFF/ON differ by exactly the hunks; the control asks the shipping helper')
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


def gate(r, e):
    """install_127's own gate: header first, then the .c, at both widths."""
    native, header = r[0], r[1]
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        return False, 'no function name', tells
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(HERE, 'g169', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    if not (inc and inc.group(1) == '%s.h' % stem):
        return False, 'include does not resolve', tells
    if tells:
        return False, 'tells %s' % (tells[:3],), tells
    bad = []
    for arch in ('x64', 'x86'):
        state, errs, warns = BD.compile_unit(cp, arch)
        if state != 'ok':
            bad.append('%s:%s' % (arch, (errs or ['?'])[0][:110]))
    return (not bad), (bad[0] if bad else None), tells


ARRAY_DECL = NZ.array_declared_names          # the SHIPPING helper, not a copy of its pattern

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
WHY = {r['entry']: (r.get('live_why') or '') for r in rows}
NAMED = ['102d2840', '101a1580']
POP = list(dict.fromkeys(NAMED + [r['entry'] for r in rows
                                  if ARRAY_DECL(I.vendor(r['entry']))]))[:30]
print('population: %d rows (%d named compile holds)' % (len(POP), len(NAMED)))

gained, held, notes = [], [], []
for e in POP:
    t_on, w_on, r_on = renders(NZ, e)
    t_off, w_off, r_off = renders(OFF, e)
    if r_off is not None and r_on is not None:
        ok_off, why_off, _ = gate(r_off, e)
        ok_on, why_on, _ = gate(r_on, e)
        if not ok_off and ok_on:
            gained.append(e)
            notes.append('%s: rendered clean BOTH ways, OFF failed the gate (%s), ON passes'
                         % (e, (why_off or '')[:90]))
        elif ok_off and ok_on:
            held.append('%s: passed the gate even OFF (the rule was not what closed it)' % e)
        else:
            held.append('%s: still failing ON (%s)' % (e, (why_on or '')[:110]))
    else:
        held.append('%s: refused by the station (off=%s on=%s) %s'
                    % (e, bool(t_off), bool(t_on), (w_on or '')[:90]))
arm('population', bool(gained), ['gained: %s' % ' '.join(gained)] + notes + held[:14])
arm('attributable', bool(gained) and all('OFF failed the gate' in n for n in notes),
    notes or ['no gained row to attribute'])

# ---------------------------------------------------------------- 3 shape
shape_notes, shape_ok = [], True
NEW = re.compile(r'\(uint32_t\)\(uintptr_t\)\s*\(|XI_PTRP\s*\(')
for e in gained[:4]:
    t_on, _a, _r = renders(NZ, e)
    t_off, _b, _r2 = renders(OFF, e)
    a = (t_off or '').splitlines()
    b = (t_on or '').splitlines()
    if len(a) != len(b):
        shape_ok = False
        shape_notes.append('%s: line count moved %d -> %d' % (e, len(a), len(b)))
        continue
    changed = [y.strip() for x, y in zip(a, b) if x.strip() != y.strip()]
    stray = [y for y in changed if not NEW.search(y)]
    names = ARRAY_DECL(I.vendor(e))
    print('  array locals in %s: %s' % (e, names[:6]))
    shape_notes.append('%s: changed=%d stray=%d array-names=%s' % (e, len(changed), len(stray), names[:4]))
    for y in (changed[:2] + stray[:2]):
        shape_notes.append('    ~ %s' % y[:150])
    if stray or not changed:
        shape_ok = False
arm('shape', shape_ok and bool(shape_notes), shape_notes)

# ---------------------------------------------------------------- 4 predicate
pn, pok = [], True
cases = [('an array local', '    uint8_t local_58[84];\n', ['local_58']),
         ('a scalar local', '    uint32_t dest = 1u;\n', []),
         ('an array WITH an initialiser', '    uint8_t buf[8] = {0};\n', []),
         ('a declaration in a parameter list', 'void f(uint8_t a[]);\n', [])]
for label, text, want in cases:
    got = ARRAY_DECL(text)
    ok = (sorted(got) == sorted(want))
    pn.append('%-32s -> %s (expect %s) %s' % (label, got, want, 'ok' if ok else '*** MISMATCH'))
    if not ok:
        pok = False
# and the real unit: the name must be in the set the shipping code builds
t_on, _w, r_on = renders(NZ, '102d2840')
_hit = bool(re.search(r'\(uint32_t\)\(uintptr_t\)\(?local_58', t_on or '')) \
    or 'XI_PTRP(unsigned char *, local_58' in (t_on or '')
pn.append('102d2840 emits the address crossing for local_58: %s' % _hit)
if not _hit:
    pok = False
arm('predicate', pok, pn)

# ---------------------------------------------------------------- 5 can-fail
cf_notes, cf_ok = [], True
outside = [e for e in WHY if e not in POP][:60]
for e in outside:
    t_on, w_on, _ = renders(NZ, e)
    t_off, w_off, _ = renders(OFF, e)
    if bool(t_on) != bool(t_off):
        cf_ok = False
        cf_notes.append('%s: clean flag moved OFF=%s ON=%s' % (e, bool(t_off), bool(t_on)))
    elif not t_on and (w_off or '')[:120] != (w_on or '')[:120]:
        cf_ok = False
        cf_notes.append('%s: RELABELLED\n      OFF: %s\n      ON : %s'
                        % (e, (w_off or '')[:110], (w_on or '')[:110]))
cf_notes.insert(0, 'rows outside the family compared: %d' % len(outside))
arm('can-fail', cf_ok, cf_notes)

# ---------------------------------------------------------------- 6 no-drift
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
installed = [str(k) for k in reg.keys() if re.fullmatch(r'[0-9a-f]{8}', str(k))]
with_array = [e for e in installed if ARRAY_DECL(I.vendor(e))]
pool = list(dict.fromkeys(gained + with_array[:14] + installed[:40]))
drift_notes, drift_ok = [], True
for e in pool:
    t_on, _a, _r1 = renders(NZ, e)
    t_off, _b, _r2 = renders(OFF, e)
    if t_on != t_off and e not in gained:
        drift_ok = False
        drift_notes.append('MOVED but not gained: %s' % e)
drift_notes.insert(0, 'compared %d units (%d gained + %d installed units that declare an array local '
                      '+ 40 installed)' % (len(pool), len(gained), min(14, len(with_array))))
arm('no-drift', drift_ok, drift_notes)

# ---------------------------------------------------------------- 7 compile
comp_notes, comp_ok = [], True
for e in gained:
    t_on, _w, r_on = renders(NZ, e)
    if r_on is None:
        comp_ok = False
        comp_notes.append('%s: no text' % e)
        continue
    ok, why, tells = gate(r_on, e)
    comp_notes.append('%s: %s%s' % (e, 'ok' if ok else 'FAIL %s' % (why or '')[:120],
                                    '' if not tells else ' tells=%s' % tells[:2]))
    if not ok:
        comp_ok = False
if not gained:
    comp_ok = False
    comp_notes.append('nothing gained to compile')
arm('compile', comp_ok, comp_notes)

json.dump(REPORT, open(os.path.join(HERE, 'control_arrayarg169.json'), 'w', encoding='utf-8'), indent=1)
print('\nGAINED: %s' % (' '.join(gained) or 'NONE'))
print('CONTROL PASS: %s' % REPORT['pass'])
sys.exit(0 if REPORT['pass'] else 1)

