"""Pass 85: wire the machine-input hook into the BRIDGE call path, and stop the census lying about it.

Verified by instrumenting the running generator (build/diagnose_hook_85.py), not by reading 6,000 lines:
on a bridge row, fill_reg_tail is called with strict_inputs=True and reg_fallback=None (calls=1,
with_fallback=0, strict=1), while the direct-call path passes the hook (calls=9, with_fallback=9). So the
268 census rows refusing sole-cause with `bridge target ... reads/writes machine registers` never get the
one lookup that can name the value: _machine_reg_input (nativeize.py:3714) hands back the caller's own
in_<reg>/machine_<reg> parameter when the caller neither declares nor assigns that register.

Hunk B is the other half of the honesty: the refusal at :1462 prints `getattr(reg_fallback, 'why', '')`,
and when no hook was passed it has never been called, so 631 of 631 rows in this class printed 'no reason
recorded'. A refusal with no cause is a defect on its own (the rule this repo already states), so the two
cases are separated: no hook on this path, versus a hook that declined and said why.

Placement is the safety argument, unchanged from pass 57A: the hook is consulted ONLY under strict_inputs
and ONLY after the caller's own declared/assigned register lookup failed, so every path that ships today
keeps its exact text and no judged gold row can move.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak85'

HUNKS = [
    # A. the bridge path consults the same hook the direct path does
    ("""        _conv = conv_args(ent, supplied, tgt, 'bridge',
                          pushed=([] if is_tail else None), tail_frame=bool(is_tail))""",
     """        # PASS 85: the bridge path was the ONLY conv_args caller not handed the machine-input hook, so a
        # bridge whose callee declares in_<reg> refused even when this unit already holds that register as
        # its own in_/machine_ parameter (build/diagnose_hook_85.py measured calls=1 with_fallback=0 here
        # against calls=9 with_fallback=9 on the direct path). Same hook, same safety: it is consulted only
        # under strict_inputs and only after the caller's declared/assigned lookup failed, so nothing that
        # ships today changes its text.
        _conv = conv_args(ent, supplied, tgt, 'bridge',
                          pushed=([] if is_tail else None), tail_frame=bool(is_tail),
                          reg_fallback=_machine_reg_input)""",
     1),
    # B. a refusal must name its cause; 'no reason recorded' is itself the bug
    ("""                    return None, ('callee register input %s has no value the caller can name '
                                          '(%s), and this call was enabled by aligning the block-entry '
                                          'selector, so 0u would be invented state rather than '
                                          'preserved behaviour'
                                          % (pn, getattr(reg_fallback, 'why', '')
                                             or 'no reason recorded'))""",
     """                    # PASS 85: separate the two causes. `getattr(reg_fallback, 'why', '')` is empty
                    # when no hook was passed at all, which made 631 of 631 rows in this class report 'no
                    # reason recorded' and hid the fact that the bridge path simply never consulted it. A
                    # refusal with no cause is a defect on its own, so say which of the two it was.
                    if reg_fallback is None:
                        _why85 = ('this call path passes no machine-input hook, so the caller\\'s own '
                                  'in_/machine_ parameter for it was never considered')
                    else:
                        _why85 = (getattr(reg_fallback, 'why', '')
                                  or 'the hook was called and recorded no reason (a defect in the hook)')
                    return None, ('callee register input %s has no value the caller can name '
                                          '(%s), and this call was enabled by aligning the block-entry '
                                          'selector, so 0u would be invented state rather than '
                                          'preserved behaviour'
                                          % (pn, _why85))""",
     1),
]
MARKERS = ['PASS 85', 'reg_fallback=_machine_reg_input)',
           'this call path passes no machine-input hook',
           'the hook was called and recorded no reason']


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-85 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-85 backup exists; revert it first')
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
    # the pass-80 trap: an escape in a non-raw hunk compiles and silently matches nothing
    import warnings
    with warnings.catch_warnings():
        warnings.simplefilter('error', SyntaxWarning)
        try:
            compile(out, TARGET, 'exec')
        except SyntaxWarning as exc:                                # noqa: BLE001
            raise SystemExit('SyntaxWarning introduced: %s' % exc)
    # SCOPE: _machine_reg_input is a closure - if the bridge site is not inside the function that defines
    # it, this patch would raise NameError at the first bridge. Prove it before writing, by counting that
    # both live in the same enclosing def.
    import re as _re
    _i_hook = out.index('    def _machine_reg_input(reg):')
    _i_bridge = out.index("reg_fallback=_machine_reg_input)")
    _defs = [(m.start(), m.group(1)) for m in
             _re.finditer(r'^def (\w+)\(', out[:_i_bridge + 200], _re.M)]
    if not _defs or _defs[-1][0] > _i_hook:
        raise SystemExit('scope check: the bridge site is not inside the function that defines the hook')
    print('scope ok: both the hook and the bridge site are inside %s()' % _defs[-1][1])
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
        assert hasattr(NZ, 'fill_reg_tail'), 'the mapper must stay module level for the control'
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile/import failed, restored: %s' % exc)
    print('applied %d hunk(s); no SyntaxWarning, scope proven, py_compile clean' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
