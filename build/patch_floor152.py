"""PASS 152 patch: drop the floor I added to the pass-150 ceiling rule.

Pass 150 admitted the callee's declared ceiling only when it did not fall BELOW what the
two counters demand:

    if _c150 is not None and _keep_n <= _c150 < len(supplied):        # pass 150 (mine)

Pass 112, the rule that authority was copied from, has no such floor - it keeps the ceiling
outright. The floor was my caution, and it is a UNITS error: `_keep_n` counts PARAMETERS
(the registry counter and the header's plain parameters), while the ceiling counts the
highest PUSHED WORD the callee could read. A callee can declare three parameters and read
only one pushed word, because the other two arrive in registers and `conv_args` names those
from the call site or refuses with its own reason. Requiring the word-count to reach the
parameter-count asks one quantity to bound the other.

Measured before shipping (build/floor_152.py, which exec's a copy of the station with the
floor removed and compares per row):
  - 8 rows released, 0 rows LOST across the whole 396-row live census
  - all 8 pass the release gate: classify-clean AND x64 ok AND x86 ok
  - the safety is unchanged and still fail-closed: no header or a fail-closed header shape
    keeps the row's existing refusal, and `conv_args` still has to name every declared
    position or decline the call with its own recorded reason.

Usage: python build/patch_floor152.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak152'

HUNKS = [
    (
        "                    if _c150 is not None and _keep_n <= _c150 < len(supplied):",
        """                    # PASS 152: the floor `_keep_n <= _c150` that pass 150 added is
                    # removed. It compared two different quantities: _keep_n counts
                    # PARAMETERS (the registry counter and the header's own plain
                    # parameters), while the ceiling counts the highest PUSHED WORD the
                    # callee could read. A callee may declare three parameters and read one
                    # pushed word, because the other two arrive in registers and conv_args
                    # names those from the call site - or refuses the call with its own
                    # reason. Pass 112, the rule this ceiling came from, never had the
                    # floor; requiring the word count to reach the parameter count was my
                    # caution, not the authority's. Measured (build/floor_152.py): 8 rows
                    # released, 0 rows lost across the 396-row live census, all 8 clean at
                    # x64 and x86. Fail-closed where it matters: no header, or a header the
                    # ceiling cannot read, still keeps the refusal this row already had.
                    if _c150 is not None and 0 <= _c150 < len(supplied):""",
        1,
    ),
]

MARKERS = [
    'PASS 152: the floor `_keep_n <= _c150` that pass 150 added is',
    'if _c150 is not None and 0 <= _c150 < len(supplied):',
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
            sys.exit('marker not written: %r' % m)
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


if __name__ == '__main__':
    main()
