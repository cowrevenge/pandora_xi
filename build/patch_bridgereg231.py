r"""Pass 231 rule: a bridge call must hand the callee the register values the bridge site names.

THE DEFECT (measured, not assumed). The generated bridge carries the machine's ecx/edx/eax alongside the words it
pushes, and the station reads them two screens above the place this patch goes ("the register slots it forwards -
ecx, edx, eax in that order - are where MSVC puts the LEADING ones", nativeize.py:8072). But the one line that
builds the call - the only conv_args caller that never passed `regvals` - drops them:

    _conv = conv_args(ent, supplied, tgt, 'bridge',
                      pushed=([] if is_tail else list(values)), tail_frame=bool(is_tail),
                      reg_fallback=_machine_reg_input)          # <-- no regvals; the direct path at :7462 has them

So a callee that DECLARES `in_eax, in_ecx, in_edx` is filled from whatever else the filler could find, usually a
literal typed zero. For 0x10029390 the vendor site is

    cow_bridge_10028c70(g, COW_IMG(COW_ADDR_LIFT_1002939B), 1u, (const CowU32[]){ g->esi }, g->ecx, g->edx, g->eax, 0u)

and the callee's published header is `void YmMcb_fn_10028c70(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx,
uint32_t in_edx)`. Our unit emits `(YmMcb_fn_10028c70(in_esi, 0u, 0u, 0u), 0u)` - three registers the guest handed,
thrown away. The harness line on the rows behind it is the signature of exactly that:

    10 mismatch(es), first at state 1 (fault) fault 0/-1073741819 @00000000 ... esp=0fbc37d4/0fbc37d0

side B enters the callee with zeros, and a register the callee uses as a pointer or a target becomes a call through
NULL. This is the pnx_frame cell's first divergence: the store filed these rows as `callee-saved register`, and the
unmasked line says `fault @00000000` with side B's esp one word low.

POPULATION, measured before shipping (build/regzero231.py, which asks the shipping find_bridge_sites and
callee_params): 2,071 installed units call an installed native callee with 0u in a position the callee declares and
the site names; 0 of them are gold on the counted 32-bit judge and 3 on the x64 prover; 206 are judged `fail` and
1,856 have never been judged. The direct call path already does this and has since pass 91 (cow_call_regs /
fastcall / cow_tailcall each build regvals from their own slots), so this is wiring the bridge path never got -
the same defect class the file itself records twice before (pass 85: "the bridge path was the ONLY conv_args
caller not handed the machine-input hook"; pass 96: "a CALL bridge has the pushed words in hand and never handed
them over").

GUARDS. A slot the site itself writes as 0u is left to the filler (same value either way, so nothing moves); for a
method the ecx slot IS the object and was already handed, so it is not also passed as a register input; a callee
that declares no in_<reg> parameter sees no change because the filler never consults regvals for it. Switch
PNX_BRIDGEREGS231=0 restores today's behaviour word for word.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak231'


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        t = fh.read()
    return t.replace('\r\n', '\n')


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(t)


CONST_OLD = "VOIDRET230 = (os.environ.get('PNX_VOIDRET230') or '1').strip().lower() in ('1', 'on', 'yes', 'true')"
CONST_NEW = r'''VOIDRET230 = (os.environ.get('PNX_VOIDRET230') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
# PASS 231: a bridge call hands the callee the register values the bridge site names. The bridge carries ecx/edx/eax
# and this file already reads them for the POSITIONAL parameters (:8072); the filler that supplies the callee's
# declared `in_<reg>` parameters was never given them, so those positions fell back to a typed zero. The direct call
# path has always passed regvals (:7462). See build/patch_bridgereg231.py for the measurement.
BRIDGEREGS231 = (os.environ.get('PNX_BRIDGEREGS231') or '1').strip().lower() in ('1', 'on', 'yes', 'true')'''

CALL_OLD = r'''        _conv = conv_args(ent, supplied, tgt, 'bridge',
                          pushed=([] if is_tail else list(values)), tail_frame=bool(is_tail),
                          reg_fallback=_machine_reg_input)'''
CALL_NEW = r'''        # PASS 231: hand the filler the register slots this bridge carries. `regs` is the site's own
        # (ecx, edx, eax) - the same three values the arithmetic above spends on positional parameters - and
        # fill_reg_tail names a callee's declared in_<reg> from regvals, which until now it could only do for
        # the direct helpers. A slot the site itself writes as 0u is left alone (the filler would put 0u there
        # anyway, so the text does not move and the row cannot change for the wrong reason), and for a method
        # the ecx slot IS the object that was already handed above, so it must not also be passed as an input.
        _rv231 = {}
        if BRIDGEREGS231:
            for _k231, _v231 in zip(('ecx', 'edx', 'eax'), [r.strip() for r in (regs or [])]):
                if _v231 and _v231 not in ('0u', '0'):
                    _rv231[_k231] = _v231
            if ent.get('self'):
                _rv231.pop('ecx', None)
        if _rv231:
            hazards.append(
                'bridge target 0x%x: %d of the register slot(s) this bridge carries (%s) are handed to the '
                'parameters the callee DECLARES as register inputs (%s), because that is what the guest put in '
                'those registers here; until now they reached the callee as the filler\'s typed zero'
                % (tgt, len(_rv231), ', '.join(sorted(_rv231)),
                   ', '.join('in_' + k for k in sorted(_rv231))))
        _conv = conv_args(ent, supplied, tgt, 'bridge',
                          pushed=([] if is_tail else list(values)), tail_frame=bool(is_tail),
                          reg_fallback=_machine_reg_input, regvals=(_rv231 or None))'''

HUNKS = [(CONST_OLD, CONST_NEW, 1), (CALL_OLD, CALL_NEW, 1)]
# MARKERS must be CONTIGUOUS text as it appears in the file: this hazard is written as two adjacent
# string literals, so a phrase that straddles the break would never be found (and the check runs before
# the write, so the station is still pristine when it fires)
MARKERS = ['BRIDGEREGS231 = (os.environ.get(',
           "reg_fallback=_machine_reg_input, regvals=(_rv231 or None))",
           'parameters the callee DECLARES as register inputs',
           "zip(('ecx', 'edx', 'eax')"]

if '--revert' in sys.argv:
    if not os.path.isfile(BAK):
        raise SystemExit('no backup at %s - nothing to revert' % BAK)
    shutil.copyfile(BAK, TARGET)
    print('reverted %s from %s' % (TARGET, BAK))
    raise SystemExit(0)

text = _read(TARGET)
for m in MARKERS:
    if m in text:
        raise SystemExit('already applied (%r) - revert first' % m)
for (before, after, count) in HUNKS:
    n = text.count(before)
    if n != count:
        raise SystemExit('anchor appears %d times, expected %d: %r' % (n, count, before[:70]))
for (before, after, _c) in HUNKS:
    text = text.replace(before, after, 1)
for m in MARKERS:
    if m not in text:
        raise SystemExit('marker not written: %r' % m[:60])

shutil.copyfile(TARGET, BAK)
_write(TARGET, text)
py_compile.compile(TARGET, doraise=True)
print('applied %d hunks; py_compile clean; backup at %s' % (len(HUNKS), BAK))

# --- the gate: import the MODULE ON DISK and print the known answer, restore on failure -------------
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import importlib                                                  # noqa: E402
import nativeize as NZ                                            # noqa: E402
importlib.reload(NZ)
if not hasattr(NZ, 'BRIDGEREGS231'):
    _write(TARGET, _read(BAK))
    raise SystemExit('the switch did not reach the module on disk')
import price_callees_52 as P52                                    # noqa: E402
import build as BD                                                # noqa: E402
LAYOUT, NAMES, ORACLE = P52.ctx()
import json                                                        # noqa: E402
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                     r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                      'src', 'lifted')


def body_of(entry, on):
    vp = os.path.join(VENDOR, 'cow_%s.c' % entry)
    txt = open(vp, encoding='utf-8', errors='replace').read()
    NZ.BRIDGEREGS231 = on
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(entry, txt, LAYOUT, NAMES, ORACLE.get(entry, ''), REG)
    return ((r or [None])[0] or '')


try:
    for (entry, must_contain, must_not) in [
            ('10029390', ['YmMcb_fn_10028c70(in_esi, in_eax, in_ecx, in_edx)'],
             ['YmMcb_fn_10028c70(in_esi, 0u, 0u, 0u)']),
            ('10029390_off', [], ['in_eax, in_ecx, in_edx'])]:
        e = entry.replace('_off', '')
        on = not entry.endswith('_off')
        b = body_of(e, on)
        assert b, 'station refused %s (switch %s)' % (e, on)
        for s in must_contain:
            assert s in b, '%s with switch=%s lacks the known answer %r' % (e, on, s)
        for s in must_not:
            assert s not in b, '%s with switch=%s still carries %r' % (e, on, s)
        print('  known answer ok: %s switch=%s' % (e, on))
    # the switch must be able to say NO: with it off, the shipped text is what ships today
    off = body_of('10029390', False)
    assert '(YmMcb_fn_10028c70(in_esi, 0u, 0u, 0u), 0u);' in off, 'switch-off did not restore the old text'
    onb = body_of('10029390', True)
    assert BD.classify(onb) == [], 'the rule made the unit non-native: %s' % BD.classify(onb)
    assert onb != off, 'the rule is inert on the row that motivated it'
    print('  switch off == the shipped text; on == the site\'s own registers; classify clean')
except Exception as ex:                                            # noqa: BLE001
    _write(TARGET, _read(BAK))
    print('RESTORED from backup: %r' % ex)
    raise SystemExit(1)
print('PASS: the station on disk renders the known answers')
