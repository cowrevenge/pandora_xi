"""Pass 98 rule: the two C library names this tree has PROVEN it collides with.

Pass 96 withdrew two rows at the release gate: 10313d30 and 10313de9 generate as free functions named
`fseek` and `ftell`, and src/native/include/xi_native.h includes <stdio.h>, so the translation unit has
already seen the real prototypes and our own generated header's declaration is 'conflicting types' - at
BOTH widths.

This patch adds exactly those two names and nothing else, keeping the rule pass 36 wrote for this list:
a name joins only when a real generated unit fails because of it. build/price_crt98.py measured the whole
universe for candidates (not-installed entries whose name-table name is a standard C library identifier the
list lacks): FOUR rows - acos, fseek, ftell, ldexp. Of those, fseek and ftell are the only two that ever
reach a compiler; `acos` is refused upstream by the x87 80-bit rule and `ldexp` by an unrun callee, so
neither is evidence about its name and both stay out.

HUNKS are (before, after, expected_count), asserted against the text BEFORE any backup; --revert first;
py_compile gate before writing; restore on failure.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak98'

ANCHOR = """    'fgets', 'fputs', 'fread', 'fwrite', 'fopen', 'fclose', 'freopen', 'fflush', 'ungetc', 'getc',
"""

ADDED = """    # EVIDENCE (pass 96, re-measured by build/price_crt98.py and build/crt98_probe.py over the WHOLE
    # universe, not this anecdote): 10313d30 and 10313de9 generate as free functions named fseek and
    # ftell, and xi_native.h includes <stdio.h>, so the TU has seen char *fgets-style prototypes for
    # them already - clang fails BOTH widths with "fseek_10313d30.h:5:6: error: conflicting types for
    # 'fseek'" (and the ftell twin). Adding the two names renames them to fn_<entry>, which is how the
    # list already treats every prior collision (fprintf -> fn_10314d95, swscanf -> fn_10312c57,
    # fputc -> fn_10317079, fgetc -> fn_10313f6c). Neither row is judged gold, so no verdict moves, and
    # no INSTALLED unit carries either name (build/crt98_probe.py arm 4 walks src/native and finds none).
    # The universe has exactly two more candidates - acos (1031383d) and ldexp (1031f3d8) - and both are
    # refused BEFORE the compiler by the x87 80-bit rule and an unrun callee, so neither is evidence
    # about its name and pass 36's rule keeps them off the list until a real unit fails because of it.
    'fseek', 'ftell',
"""

HUNKS = [(ANCHOR, ANCHOR + ADDED, 1)]
MARKERS = ("'fseek', 'ftell',", 'build/price_crt98.py')


def apply():
    text = open(TARGET, encoding='utf-8', newline='').read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    # markers must be sentences THIS patch writes, and are checked only after the LAST hunk
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    compile(new, TARGET, 'exec')                               # the gate that has caught bad patches
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 98 rule to %s' % os.path.relpath(TARGET, ROOT))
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
        raise SystemExit(0)
    raise SystemExit(apply())
