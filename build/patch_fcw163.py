"""PASS 163 patch: the callee declares the control word BY VALUE and reads it - hand it the
caller's own pnx_fcw, the way pass 101 already does for the in_fcw spelling.

The refusal 'callee reads x87 state we do not model (pnx_fcw declared uint32_t, and it reads it)' is
15 live-census rows (build/fcwclass_163.py). It comes from ONE place, nativeize.py:2267, and the
branch that raises it is narrower than the file's own sibling rule:

  * :2115  (the `in_fcw` spelling) already does exactly this - `if reg == 'fcw' and caller_fcw:` it
    passes the literal text `pnx_fcw`, gated on the type the callee DECLARES, with the reasoning
    written out ("the control word the CALLER had ... x87_state says this unit carries one, seeded
    by the shim from g->fcw").
  * :2262  (the `pnx_fcw` spelling) offers only `0u`, and only when the callees own unit PROVES it
    never reads the word. If it reads it, the row is refused at :2267.

So the same question is answered with the caller's real control word in one spelling and with a
constant or a refusal in the other. build/fcwclass_163.py measured the fifteen rows: every one of
them calls `0x10311c6c` (which declares pnx_st, pnx_top, pnx_fcw, out_edx and reads pnx_fcw), and all
fifteen callers are ALREADY on the x87 path (X87_USE fires on their own body), so `caller_fcw` is
true and the unit has a pnx_fcw parameter seeded from g->fcw to hand down.

The rule adds the missing arm, and keeps every guard that is already there:
  * after the proved-unused arm, so a callee that does not read the word keeps its existing `0u`
    text (no installed unit moves);
  * only when the callee's own header declares the slot as a VALUE (`_ty` known and not a pointer) -
    a pointer means the callee WRITES it, which is the question the scratch-local arm above answers;
  * only when `caller_fcw` says this unit carries the word; anything else keeps refusing.

Usage: python build/patch_fcw163.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak163'

BEFORE = r"""            if pn == 'pnx_fcw' and callee_param_proved_unused(callee, callee_entry, 'pnx_fcw'):
                vals.append('0u')
                notes.append('gives the callee 0u for pnx_fcw: its own unit never reads it outside the '
                             'declaration, so the value cannot reach a branch, a store or a return')
                continue
            return None, ('callee reads x87 state we do not model (%s declared %s%s)'"""

AFTER = r"""            if pn == 'pnx_fcw' and callee_param_proved_unused(callee, callee_entry, 'pnx_fcw'):
                vals.append('0u')
                notes.append('gives the callee 0u for pnx_fcw: its own unit never reads it outside the '
                             'declaration, so the value cannot reach a branch, a store or a return')
                continue
            # PASS 163: the pnx_ spelling of the fact pass 101 already acts on for in_fcw (:2115).
            # The callee declares the control word BY VALUE and its own unit reads it, so 0u would be
            # a guess - but if this unit is on the x87 path (caller_fcw) then its own signature
            # carries pnx_fcw, seeded by the shim from g->fcw, and THAT is what to hand down: the
            # machine has one control word, so the callee sees the control word its caller had. The
            # arm sits AFTER the proved-unused arm so a callee that never reads the word keeps the
            # 0u text it ships with today, and it requires the callee's header to declare the slot as
            # a value: a pointer means the callee WRITES it, which is the scratch-local question
            # above. Anything else still refuses.
            if (pn == 'pnx_fcw' and caller_fcw and _ty.strip()
                    and not _ty.rstrip().endswith('*')):
                vals.append('pnx_fcw')
                notes.append(
                    'gives the callee its %s from the own pnx_fcw of this unit: it declares the control '
                    'word by value (%s) and reads it, and this unit is on the x87 path, so the word '
                    'passed is the one the shim seeded from g->fcw (the machine has one control word, so '
                    'the callee sees the control word its caller had)' % (pn, _ty.strip()))
                continue
            return None, ('callee reads x87 state we do not model (%s declared %s%s)'"""

HUNKS = [(BEFORE, AFTER, 1)]

MARKERS = [
    'PASS 163: the pnx_ spelling of the fact pass 101 already acts on for in_fcw',
    "if (pn == 'pnx_fcw' and caller_fcw and _ty.strip()",
    "gives the callee its %s from the own pnx_fcw of this unit: it declares the control ",
    "callee reads x87 state we do not model (%s declared %s%s)",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    globals()['_NL'] = chr(13) + chr(10) if chr(13) + chr(10) in raw else chr(10)
    return raw.replace(chr(13) + chr(10), chr(10))


def _write(t):
    nl = globals().get('_NL', chr(10))
    out = t.replace(chr(10), nl) if nl == chr(13) + chr(10) else t
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for _b, a, _c in HUNKS:
            if a not in text:
                sys.exit('revert: not present: %r' % a[:60])
        import shutil
        shutil.copyfile(TARGET, BAK)
        t = text
        for b, a, c in HUNKS:
            if t.count(a) != c:
                sys.exit('revert: found %d expected %d' % (t.count(a), c))
            t = t.replace(a, b, c)
        _write(t)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %d hunk(s); py_compile clean' % len(HUNKS))
        return
    if '--show' in sys.argv:
        for b, a, _c in HUNKS:
            print('--- BEFORE ---\n%s\n--- AFTER ---\n%s\n' % (b, a))
        return
    applied = sum(1 for _b, a, _c in HUNKS if a in text)
    if applied == len(HUNKS):
        print('already applied')
        return
    if applied:
        sys.exit('partially applied (%d/%d)' % (applied, len(HUNKS)))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if t.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, t.count(b), c))
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m[:70])
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


if __name__ == '__main__':
    main()
