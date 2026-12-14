"""PASS 150 patch: on the HELPER path, let the callee's own declaration settle a surplus
that is bigger than OVERSUPPLY_MAX - the pass-112 move, never before given to this family.

Where it goes, and why there and not inside oversupply_split:

    _hdr    = callee_params(ent.get('header'), ent.get('name'))      # pass 52 fetched this
    _keep_n = declared if _hdr_n is None else max(declared, _hdr_n)
    _osplit = oversupply_split(helper, _keep_n, supplied)             # the cap refuses here

`oversupply_split` is a pure function whose answer is described by the hazard written two
lines below it, and that sentence prints the number it believes was kept. Trimming inside
the function would leave the hazard naming a count we no longer pass. So the rule sits at
the call site, adopts the ceiling, and RESETS `_keep_n` to it: one authority, one number,
and the existing hazard stays true without being edited.

What the ceiling is: bridge_surplus_ceiling reads the highest pushed word the callee could
possibly read, from the parameter names this generator itself writes (`arg_0xN` means
pushed[N/4 - 1]). Nothing above it can be an argument of that callee, so a surplus above it
is words the guest pushed and this callee does not read - a reading of the callee, not a
licence to trim. Pass 112 uses exactly this argument for a bridge; the positional helper
family has only ever had the cap.

Guards, all fail-closed to the refusal the row already has:
  - reached only where the cap refused (so nothing that ships today changes its text)
  - over-supply direction only (an under-supplied site owes values; pass 91's delegation
    decides those, untouched)
  - the header must speak: no header, or a fail-closed shape, keeps the old refusal
  - the kept count is bounded by the ceiling and the drop comes off the END
  - `_ceil150` is initialised outside the branch: a name first read in a branch that did
    not run is an UnboundLocalError (pass 134 taught this file that lesson)

Usage: python build/patch_ceil150.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak150b'

HUNKS = [
    # 1. initialise the flag where the cap is about to be overruled
    (
        """        if _drop_object:
            supplied = supplied[1:]
        if declared != len(supplied):""",
        """        if _drop_object:
            supplied = supplied[1:]
        # PASS 150: set only inside the branch below, so initialised here - a name first
        # read in a branch that did not run is an UnboundLocalError (pass 134).
        _ceil150 = None
        if declared != len(supplied):""",
        1,
    ),
    # 2. the rule, at the call site, beside the header it reads
    (
        "                _osplit = oversupply_split(helper, _keep_n, supplied)",
        """                _osplit = oversupply_split(helper, _keep_n, supplied)
                # PASS 150: the cap guards a MIS-PARSED site, and pass 112 established
                # that the callee's OWN declaration answers that question better than a
                # number does. bridge_surplus_ceiling reads the highest pushed word the
                # callee could possibly read, from the parameter names this generator
                # itself writes (`arg_0xN` means pushed[N/4 - 1]); nothing above it can be
                # an argument of that callee, so a surplus above it is words the guest
                # pushed and this callee does not read - a reading of the callee, not a
                # licence to trim. Only where the cap refused, only in the over-supply
                # direction (an under-supplied site owes values, and pass 91's delegation
                # decides those untouched), only when the header speaks. `_keep_n` is reset
                # to the ceiling so the hazard below names the count actually passed.
                if (_osplit is None and _hdr is not None
                        and helper in OVERSUPPLY_HELPERS
                        and len(supplied) - _keep_n > OVERSUPPLY_MAX):
                    _c150, _why150 = bridge_surplus_ceiling(_hdr)
                    if _c150 is not None and _keep_n <= _c150 < len(supplied):
                        _ceil150 = _c150
                        _keep_n = _c150
                        _osplit = (list(supplied[:_c150]), list(supplied[_c150:]))""",
        1,
    ),
    # 3. say so, where the call is known to have been emitted
    (
        """        if _conv is None:
            for _k57 in [k for k in in_regs if k not in _inreg_snapshot]:
                del in_regs[_k57]""",
        """        if _ceil150 is not None:
            hazards.append(
                '0x%x: the call site carries %d value(s) and the over-supply cap (%d) refused, but %s\\'s '
                'own header says it reads no pushed word above %d, so the native call passes the leading %d '
                'and drops the trailing %d (%s). The proof is the declaration, not a cap: this generator '
                'names a callee stack argument arg_0xN, resolved to pushed[N/4 - 1], so nothing above the '
                'ceiling can be one of its parameters. Pass 112 accepts that argument for a bridge; this '
                'passes it for the positional helper family, where the same left-to-right list applies '
                '(vendor layout/cow_call.h). Who pops the dropped words is the C compiler, as it already '
                'is for cow_call_regs'
                % (tgt, len(supplied) + len(_odrop), OVERSUPPLY_MAX,
                   ent.get('name') or ('0x%08x' % tgt), _ceil150, _ceil150, len(_odrop),
                   ', '.join(v[:24] for v in _odrop)[:150]))
        if _conv is None:
            for _k57 in [k for k in in_regs if k not in _inreg_snapshot]:
                del in_regs[_k57]""",
        1,
    ),
]

MARKERS = [
    'PASS 150: the cap guards a MIS-PARSED site',
    '_c150, _why150 = bridge_surplus_ceiling(_hdr)',
    'if _ceil150 is not None:',
    'and len(supplied) - _keep_n > OVERSUPPLY_MAX',
    'and helper in OVERSUPPLY_HELPERS',
    '_ceil150 = None',
]



def _read():
    # CRLF is this repository's working-copy style, and git re-materialises the file that
    # way after a checkout, so an anchor written with chr(10) silently fails to match.
    # Normalise for matching and put the original back on the write.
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
                sys.exit('revert: %r found %d, expected %d' % (a[:50], t.count(a), c))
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
        sys.exit('partially applied (%d/%d) - refusing to guess' % (applied, len(HUNKS)))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if t.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, t.count(b), c))
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m)
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))

if __name__ == '__main__':
    main()