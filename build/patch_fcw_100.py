"""Pass 100 rule: a callee that declares in_fcw / out_fcw gets the CALLER'S OWN control word.

Three callees (fpu_set_truncate x2 and control87) gate 37 live rows by declaring the x87 control word as an
input and an output. fill_reg_tail already knows pnx_st / pnx_top / pnx_fcw, and it already knows that a
value coming IN has to be proved unused (Mat4_PreMultiply reads pnx_fcw 28 times and keeps refusing). The
in_/out_ spellings of the same two slots were never wired to that decision.

Why this is not a guess, measured (build/fcw_owners_100.py): the callees DO read in_fcw, so a constant is
out; but 36 of the 37 callers read `g->fcw` in their own lift, and 1,590 already-shipped units carry
`uint32_t pnx_fcw` - the parameter the x87 rule gives a unit that touches the stack, seeded by the shim from
`g->fcw`. So the honest value exists in the caller, in scope, under a name we control.

The shape has to be right in both directions:
  in_fcw  is a uint32_t VALUE -> `pnx_fcw`
  out_fcw is declared `uint32_t *` (the callee writes the new control word) -> `&pnx_fcw`, so the callee's
          write lands in the very word this unit then uses. That is what the machine does - the fcw is
          caller-visible state - and it is the pass-61 principle: sharing one word beats guessing a value.

THREE HUNKS, because the first version asked `body_text` for pnx_fcw and found nothing: the word is a
SIGNATURE parameter, added only when x87_state is true (nativeize.py:3494 decides it, :4746/:4807 add the
parameters), and the body does not necessarily name it. So the caller tells the helper whether it has one,
from the same flag that decides the signature - not from a guess about the text. No x87_state, no handoff:
the rule declines and the row keeps the refusal it has today.

Note on this script: the emitted block is written with NO possessive apostrophes inside its string literals,
because a non-raw triple-quoted block turns an escaped quote back into a bare one and the target file then
fails to parse. The script compiles itself before it writes anything.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak100'

# --- hunk 1: the helper takes the claim from the caller -------------------------------------------
H1_BEFORE = """                  pushed=None, tail_outs=None, tail_frame=False, frame=None):
"""
H1_AFTER = """                  pushed=None, tail_outs=None, tail_frame=False, frame=None, caller_fcw=False):
"""

# --- hunk 2: the call site supplies it from the flag that decides the signature --------------------
H2_BEFORE = """                                        frame=(frame_span, frame_used))
"""
H2_AFTER = """                                        frame=(frame_span, frame_used),
                                        # the control word this unit may hand over: the SAME flag that
                                        # decides whether pnx_fcw is in its signature (nativeize.py:3494),
                                        # not a guess about what the body happens to mention
                                        caller_fcw=bool(x87_state))
"""

# --- hunk 3: the rule -----------------------------------------------------------------------------
H3_BEFORE = "        if pn in ('pnx_st', 'pnx_top', 'pnx_fcw'):\n"
H3_AFTER = """        # PASS 100: the x87 control word spelled the way a callee spells its own parameters. The three
        # callees that gate 37 rows (fpu_set_truncate x2, control87) declare in_fcw / out_fcw, and they
        # really do READ in_fcw, so a constant would be a guess - but 36 of the 37 callers read g->fcw in
        # their own lift and the x87 rule already gives such a unit `uint32_t pnx_fcw`, seeded by the shim
        # from g->fcw (1,590 shipped units carry it). So hand over the control word of the caller: the value
        # for the input, the ADDRESS for the output, because the callee writes the new control word and the
        # machine keeps it in caller-visible state - sharing one word beats inventing one (pass 61). Gated on
        # caller_fcw, which is the same x87_state flag that decides whether that parameter exists.
        if pn in ('in_fcw', 'out_fcw') and caller_fcw:
            _ty100 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''
            if not _ty100 and callee:
                _all100 = callee_param_types(callee.get('header'), callee.get('name')) or []
                _nms100 = callee_params(callee.get('header'), callee.get('name')) or []
                if pn in _nms100 and _nms100.index(pn) < len(_all100):
                    _ty100 = _all100[_nms100.index(pn)] or ''
            _ty100 = _ty100.strip()
            if pn == 'out_fcw':
                if not _ty100.endswith('*'):
                    return None, ('callee parameter out_fcw is declared %r, not a pointer, so the caller '
                                  'cannot hand it its own control word' % _ty100)
                vals.append('&pnx_fcw')
                notes.append(
                    'lets the callee write the control word of this unit through &pnx_fcw: it declares %s, '
                    'the fcw is caller-visible state in the machine, and sharing the word the shim already '
                    'seeded from g->fcw beats guessing the value the callee will store' % _ty100)
                continue
            if _ty100.endswith('*'):
                return None, ('callee parameter in_fcw is declared %r (a pointer), so the uint32_t control '
                              'word of the caller is not what it asked for' % _ty100)
            vals.append('pnx_fcw')
            notes.append(
                'gives the callee its in_fcw from the own pnx_fcw of this unit: the caller reads g->fcw in '
                'its own lift and the x87 rule already carries that word in, seeded by the shim from g->fcw, '
                'so the callee sees the control word its caller had')
            continue

""" + H3_BEFORE

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1), (H3_BEFORE, H3_AFTER, 1)]
MARKERS = ('PASS 100: the x87 control word spelled the way a callee spells its own parameters',
           "'&pnx_fcw'", "vals.append('pnx_fcw')", 'caller_fcw=False', 'caller_fcw=bool(x87_state)')


def apply():
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    compile(new, TARGET, 'exec')
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 100 rule to %s' % os.path.relpath(TARGET, ROOT))
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text = open(TARGET, encoding='utf-8', newline='').read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
