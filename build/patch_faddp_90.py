"""Pass 90: rewrite the vendor's pure popping-add helper to the native one we just transcribed.

28 census rows are refused for one surviving token: `xi_fr(pnx_fcw, cow_faddp(a, b))`. The chain is already
native - the rounding is xi_fr, the stores are xi_stf32 - but `cow_faddp` is the vendor's helper in
layout/x87.h, which the native include path cannot see (tools/build.py gives the native world only types/,
src/native and src/native/include). The gate is right to refuse it: as written the unit cannot even compile.

The vendor definition is PURE - two doubles in, one double out, no Guest, no memory:

    if (dest != dest && src != src) return cow_x87_quiet(dest);
    return dest + src;

so the honest move is pass 75's move: transcribe it into xi_native.h (done: xi_x87_quiet + xi_faddp, with
the vendor's measured evidence quoted there) and rewrite the NAME here. One hunk; nothing else changes.

Why rename rather than whitelist the vendor name: `cow_` is the prefix this tree reserves for guest-facing
helpers, and the classifier's x87 label keys on it. Admitting `cow_faddp` to the gate would make the label
lie about every other cow_ x87 helper still waiting for the float model; naming ours `xi_` keeps the bucket
truthful, which is what 'take the class blocking the most' depends on.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak90'
HEADER = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')

HUNKS = [
    ("""    _scan = re.sub(r'/\\*.*?\\*/', ' ', out, flags=re.S)
    _scan = re.sub(r'//[^\\n]*', ' ', _scan)""",
     """    # PASS 90: the popping x87 add. The vendor's cow_faddp (layout/x87.h) is pure arithmetic on two
    # doubles, and the native world now provides it (xi_native.h defines xi_x87_quiet and xi_faddp,
    # transcribed with the vendor's measured NaN evidence quoted in place). Rewrite the name so the unit
    # compiles against the native include path and the x87 label stops counting a helper we ship as guest
    # plumbing. Runs after every call path and before _scan, so the classifier sees what ships.
    out = re.sub(r'\\bcow_faddp\\s*\\(', 'xi_faddp(', out)
    _scan = re.sub(r'/\\*.*?\\*/', ' ', out, flags=re.S)
    _scan = re.sub(r'//[^\\n]*', ' ', _scan)""",
     1),
]
MARKERS = ['PASS 90', "re.sub(r'\\bcow_faddp\\s*\\(', 'xi_faddp(', out)"]


def main():
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no pass-90 backup to revert')
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
        os.remove(BAK)
        print('reverted tools/nativeize.py')
        return 0
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-90 backup exists; revert it first')
    # EVIDENCE MUST EXIST BEFORE THE RENAME: rewriting to a name the native header does not define would
    # turn a refused unit into one that fails to link, which is worse - the classifier would call it clean.
    try:
        h = open(HEADER, encoding='utf-8').read()
    except OSError:
        raise SystemExit('no xi_native.h to check')
    for need in ('xi_faddp', 'xi_x87_quiet'):
        if need not in h:
            raise SystemExit('xi_native.h does not define %s yet - the rename would ship an undefined '
                             'call' % need)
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
    except Exception as exc:                                        # noqa: BLE001
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        os.remove(BAK)
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunk(s); header defines xi_faddp and xi_x87_quiet; py_compile clean' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
