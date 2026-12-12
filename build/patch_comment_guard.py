r"""Pass 26: never ship a body that declares a name only inside a comment.

Found by the x64 build, not by the judge. src/native/free/SqVtx_ClearEntries_102a9f10.c fails to compile on
BOTH arches with `use of undeclared identifier 'edi_slot'`, and the reason is visible in its own text:

    /* Emulate the original pushes so that callees / later stores can observe
       and modify the same stack locations, and so the final pops return;
    const unsigned char *edi_slot = pnx_sp0 + (-8);
    /* push esi */

The comment's closing marker is gone, so the declaration line is still inside the comment and the name is
never declared - while the code below still uses it. One rewrite consumed the terminator and the text after
it. The board called the result 'x64 7,769 ok / 1 fail', and the goal is a zero-error build, so a body the
compiler cannot read must not be able to reach disk.

WHY NOT JUST COUNT MARKERS. The obvious test - more `/*` than `*/` - fires on THREE units out of 7,770, and
only one of them fails to compile: a nested `/*` inside a comment is legal C (clang warns, it still closes
at the next `*/`). A guard with false positives silently deletes working units, which is worse than the bug
it catches. The predicate below asks the question the compiler actually fails on: a name whose ONLY
declaration sits inside a comment region and which the CODE then uses. Measured over all 7,770 shipped
units it returns exactly one name, in exactly one file: `edi_slot` in the unit that does not compile.

APPLY:  python build/patch_comment_guard.py --apply
REVERT: python build/patch_comment_guard.py --revert
CONTROL: python build/control_comment_guard.py
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak-pass26-commentguard'

BEFORE = "    return native, header, shim, '', sig"

AFTER = r'''    # LAST LINE OF DEFENCE. Refuse a body whose name is declared ONLY inside a comment and then used by
    # the code - the exact thing the compiler fails on - rather than counting comment markers, which fires
    # on legal nested /* inside a comment and would delete working units (measured: 3 units trip a marker
    # count, 1 of them is the real defect, and only 1 fails to compile). See build/patch_comment_guard.py
    # for the unit that made this necessary: a pass consumed a comment terminator and the declaration that
    # followed it, and the build lost the row to 'use of undeclared identifier'.
    def _swallowed_declarations(text):
        regions = []
        i, n = 0, len(text)
        while i < n - 1:
            if text[i] == '/' and text[i + 1] == '*':
                j = text.find('*/', i + 2)
                regions.append((i + 2, n if j < 0 else j))
                i = (j + 2) if j >= 0 else n
            else:
                i += 1
        code = text
        for a, b in regions:
            code = code[:a] + ' ' * (b - a) + code[b:]
        bad = []
        for a, b in regions:
            for m in re.finditer(r'(?m)^\s{2,}(?:const\s+)?[A-Za-z_][\w\s\*]*\b(\w+)\s*=\s*[^;]*;\s*$',
                                 text[a:b]):
                if re.search(r'(?<![\w.])%s\b' % re.escape(m.group(1)), code):
                    bad.append(m.group(1))
        return sorted(set(bad))

    _swallowed = _swallowed_declarations(native)
    if _swallowed:
        hazards_frame.append('declares %s only inside a comment but uses it in code: a pass consumed a '
                             'comment terminator and the declaration that followed it, so the unit would '
                             'not compile' % ', '.join(_swallowed))
        return None, None, None, ('the rewritten body declares %s only inside a comment and uses it in '
                                  'code (a pass consumed a comment marker and the text after it)'
                                  % ', '.join(_swallowed))
    return native, header, shim, '', sig'''

HUNKS = [(BEFORE, AFTER)]


def main():
    revert = '--revert' in sys.argv[1:]
    src = io.open(TARGET, encoding='utf-8').read()
    if revert:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        io.open(TARGET, 'w', encoding='utf-8', newline='').write(
            io.open(BAK, encoding='utf-8').read())
        print('reverted nativeize.py from %s' % os.path.basename(BAK))
        return 0
    for before, after in HUNKS:
        n = src.count(before)
        if n != 1:
            print('ANCHOR found %d times (must be exactly 1), nothing written:\n%s' % (n, before[:90]))
            return 1
    if 'LAST LINE OF DEFENCE' in src and '_swallowed_declarations' in src:
        print('already applied')
        return 0
    for before, after in HUNKS:
        src = src.replace(before, after, 1)
    try:
        compile(src, TARGET, 'exec')
    except SyntaxError as exc:
        print('PATCHED SOURCE DOES NOT COMPILE: %s (nothing written)' % exc)
        return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(
        io.open(TARGET, encoding='utf-8').read())
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(src)
    print('patched nativeize.py (%d hunk(s), py_compile clean)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
