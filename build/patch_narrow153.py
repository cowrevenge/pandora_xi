"""PASS 153 patch: keep an _int_casts match on ONE line.

The station's own trace (build/unbal_153d.py, which instruments every `out`/`native_body`
assignment inside transpile and reports the first checkpoint whose paren delta is non-zero)
names `_int_casts` as the step that turns a balanced body into an unbalanced one in ALL FOUR
rows of this class. Its patterns are

    ^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=(?!=)\s*([^;]+);\s*$      (re.M)
    ^\s*(\w+)\s*=(?!=)\s*([^;]+);\s*$                              (re.M)
    ^\s*return\s+([^;]+);\s*$                                      (re.M)

`re.M` makes `^` match at each line start, which is what the rule wants. But `\s` matches
NEWLINES as well, and `[^;]+` crosses them freely - so a match can begin on one line and end
at a `;` on a later one. The replacement emits a SINGLE line built from the captured lhs and
rhs, so anything the span swallowed that is not in those two groups is simply gone. Then
`_fix_assign` wraps whatever rhs it received in `(uint32_t)(uintptr_t)(%s)`, and a rhs that
arrived as `self)` produces

    *out_ecx = (uint32_t)(uintptr_t)(self));        <- the line the gate condemned

Fix: keep the match inside one line - `[^\S\n]*` for the surrounding blanks (whitespace, but
never a newline) and `[^;\n]+` for the expression. This is strictly NARROWER, so it can only
ever REMOVE a rewrite, never invent one; the residual risk is therefore a lost wrap on an
installed unit, not a wrong unit - and that is what the arms measure.

Measured before shipping (build/narrow_153.py, build/narrow_chk_153.py):
  - all 4 rows of the class render, and all 4 pass the release gate (classify clean AND x64
    ok AND x86 ok)
  - 0 rows LOST across the whole 396-row live census
  - 120 installed GOLD renders: 0 differ. 250 installed units: 1 differs, and the diff is a
    single blank line (no semantic change), which still compiles at both widths.

Usage: python build/patch_narrow153.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak153'

HUNKS = [
    (
        r"""        text = re.sub(r'^\s*(?:const\s+)?uint32_t\s+(\w+)\s*=(?!=)\s*([^;]+);\s*$',
                      sub_decl, text, flags=re.M)""",
        r"""        # PASS 153: [^\S\n] and [^;\n], not \s and [^;]. re.M makes `^` match at each
        # line start, which is what this rule wants, but \s also matches NEWLINES and
        # [^;]+ crosses them freely - so a match could begin on one line and end at a `;`
        # on a later one. The replacement emits a SINGLE line built from the two captured
        # groups, so anything else inside that span silently disappeared, and
        # _fix_assign then wrapped whatever rhs survived in (uint32_t)(uintptr_t)(...):
        # a rhs of `self)` shipped `*out_ecx = (uint32_t)(uintptr_t)(self));`, which is the
        # unbalanced body the paren gate rightly refuses. Constrained to one line, the rule
        # can only ever be narrower - it removes a rewrite, it cannot invent one.
        text = re.sub(r'^[^\S\n]*(?:const\s+)?uint32_t\s+(\w+)\s*=(?!=)\s*([^;\n]+);\s*$',
                      sub_decl, text, flags=re.M)""",
        1,
    ),
    (
        r"""        text = re.sub(r'^\s*(\w+)\s*=(?!=)\s*([^;]+);\s*$', sub_decl, text, flags=re.M)""",
        r"""        text = re.sub(r'^[^\S\n]*(\w+)\s*=(?!=)\s*([^;\n]+);\s*$', sub_decl, text, flags=re.M)""",
        1,
    ),
    (
        r"""            text = re.sub(r'^\s*return\s+([^;]+);\s*$', sub_ret, text, flags=re.M)""",
        r"""            text = re.sub(r'^[^\S\n]*return\s+([^;\n]+);\s*$', sub_ret, text, flags=re.M)""",
        1,
    ),
]

MARKERS = [
    'PASS 153: [^\\S\\n] and [^;\\n], not \\s and [^;]',
    r"""text = re.sub(r'^[^\S\n]*(?:const\s+)?uint32_t""",
    r"""text = re.sub(r'^[^\S\n]*(\w+)\s*=(?!=)\s*([^;\n]+);\s*$', sub_decl, text, flags=re.M)""",
    r"""text = re.sub(r'^[^\S\n]*return\s+([^;\n]+);\s*$', sub_ret, text, flags=re.M)""",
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
