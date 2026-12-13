"""Pass 84: admit a callee's `saved_<reg>` parameter when the callee provably never reads it.

The class is the 1,065-row `callee reads/writes machine registers` refusal, which dies at
nativeize.py:1571 with 'callee parameter X is neither a register slot we model nor a call argument'. The
names it does not classify are this generator's OWN spellings, and one of them dominates: `saved_<reg>`
(234 occurrences, e.g. `uint32_t saved_esi` in the headers we wrote ourselves).

`saved_` is not a vendor name, so the name is the evidence about what it is: a value the callee pushes and
pops for itself. The call site therefore owes it nothing the callee will look at - but that is a claim, and
the file already owns the predicate that proves it: callee_param_proved_unused (used for pnx_fcw at :1521)
reads the callee's OWN generated unit and says whether the name appears anywhere but its declaration. If
not, the value cannot reach a branch, a store or a return, and 0u is not a guess.

Priced per row before writing anything (build/price_unused_param_84.py): 241 of 1,065 rows have EVERY
unknown parameter proved unused and no other cause; 232 have at least one parameter the callee really does
read and must keep refusing. That split is why this branch asks instead of blanket-admitting the shape.

Two hunks:
  A. the shape, module level (only real registers - `saved_` of anything else is not this name);
  B. the branch, immediately before the refusal, so every existing class still wins first.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak84'

HUNKS = [
    ("""def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,""",
     '''# PASS 84: the callee parameter names this mapper does not classify, in the shape it can prove. Only the
# eight real registers, because `saved_` of anything else is not the name this generator writes.
_SAVED_SHAPE = re.compile(r'^saved_(?:eax|ebx|ecx|edx|esi|edi|ebp|esp)$')


def fill_reg_tail(tail, body_text, scratch, regvals=None, ptypes=None, ptrnames=None,''',
     1),
    ("""        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn""",
     '''        # PASS 84: `saved_<reg>` is this generator's OWN spelling (it is in the callee headers we wrote,
        # e.g. `uint32_t saved_esi`), not a vendor name - so the name is evidence about what it is: a value
        # the callee saves and restores for itself. The call site owes it nothing the callee will look at,
        # and the file already owns the predicate that PROVES that (callee_param_proved_unused, used for
        # pnx_fcw at :1521): it reads the callee's own generated unit and reports whether the name appears
        # anywhere except its declaration. Where it does not, the value cannot reach a branch, a store or a
        # return, so 0u is faithful rather than invented. Priced per row first
        # (build/price_unused_param_84.py): 241 of the 1,065 rows in this class have every unknown
        # parameter proved unused and no other cause, while 232 have at least one parameter the callee
        # really reads - those keep refusing here, which is the whole reason this branch asks.
        if _SAVED_SHAPE.match(pn) and callee and callee_param_proved_unused(callee, callee_entry, pn):
            vals.append('0u')
            notes.append(
                'gives the callee its declared %s the constant 0u: the name is this generator\\'s own '
                'spelling for a value the callee saves and restores itself, and its own unit never reads '
                'it outside the declaration, so the value cannot reach a branch, a store or a return'
                % pn)
            continue
        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn''',
     1),
]
MARKERS = ['PASS 84', '_SAVED_SHAPE = re.compile(', "_SAVED_SHAPE.match(pn)",
           'a value the callee saves and restores itself']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-84 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-84 backup exists; revert it first')
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (before, _a, expected) in enumerate(HUNKS):
        found = text.count(before)
        if found != expected:
            raise SystemExit('hunk %d: BEFORE found %d, expected %d - %r'
                             % (i + 1, found, expected, before[:70]))
    out = text
    for before, after, expected in HUNKS:
        out = out.replace(before, after, expected)
    for m in MARKERS:
        if m not in out:
            raise SystemExit('MARKER %r missing from the text about to be written' % m)
    # no syntax warning may be introduced by an escape in a non-raw hunk (the pass-80 trap)
    import warnings
    with warnings.catch_warnings():
        warnings.simplefilter('error', SyntaxWarning)
        try:
            compile(out, TARGET, 'exec')
        except SyntaxWarning as exc:                                # noqa: BLE001
            raise SystemExit('SyntaxWarning introduced: %s' % exc)
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        for m in list(sys.modules):
            if m in ('nativeize', 'build'):
                del sys.modules[m]
        import nativeize as NZ                                      # noqa: F401
        # known answers on the SHIPPING shape
        assert NZ._SAVED_SHAPE.match('saved_esi')
        assert NZ._SAVED_SHAPE.match('saved_eax')
        assert NZ._SAVED_SHAPE.match('saved_esp')
        assert NZ._SAVED_SHAPE.match('saved_EAX') is None      # the generator writes lowercase
        assert NZ._SAVED_SHAPE.match('saved_eip') is None      # not a callee-saved register
        assert NZ._SAVED_SHAPE.match('in_esi') is None
        assert NZ._SAVED_SHAPE.match('out_esi') is None
        assert NZ._SAVED_SHAPE.match('saved_esix') is None
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import/self-check failed, restored: %s' % exc)
    print('applied %d hunk(s); no SyntaxWarning, py_compile clean, 8 known-answer shape checks pass'
          % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
