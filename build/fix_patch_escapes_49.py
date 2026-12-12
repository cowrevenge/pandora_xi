"""Fix the escaping in build/patch_vtable_49.py's FUNCS block, and prove it.

The patch script embeds the new generator code in a triple-quoted Python string. The original version of
that block doubled every regex backslash (`'\\\\b%s\\\\s*\\\\('`) because the container string is NOT raw. When
the rule was widened, the new regexes were written with single backslashes - and in a non-raw string
`'\\b'` is not "backslash-b", it is a literal BACKSPACE character (0x08). Python even warns
(`SyntaxWarning: invalid escape sequence '\\('`), but py_compile does not fail, so the patch applied, the
generator compiled, and the rule silently matched nothing: the control reported 0 calls written and the
'local' fixture returned None.

This script makes the container raw (`FUNCS = r'''`) and collapses the doubled backslashes inside it, then
PROVES the result the only way that matters: it imports the patch module, compiles the block standalone,
and asks the resulting functions the same questions the control asks. A patch script whose embedded code is
wrong is worse than no patch, because everything downstream reads green.
"""
import os
import py_compile
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PATCH = os.path.join(ROOT, 'build', 'patch_vtable_49.py')
BAK = PATCH + '.bakesc'


def main():
    text = open(PATCH, encoding='utf-8').read()
    if '--revert' in sys.argv and os.path.exists(BAK):
        shutil_move(BAK, PATCH)
        print('reverted %s' % os.path.basename(PATCH))
        return 0

    m = re.search(r"(?ms)^FUNCS = (r?)'''(.*?)'''", text)
    if not m:
        print('REFUSING: could not find the FUNCS block')
        return 1
    raw, body = m.group(1), m.group(2)
    if not raw:
        # collapse the doubled backslashes the non-raw container needed, then make the container raw
        new_body = body.replace('\\\\', '\\')
        new_block = "FUNCS = r'''" + new_body + "'''"
        trial = text[:m.start()] + new_block + text[m.end():]
    else:
        new_body = body
        trial = text

    open(PATCH + '.new', 'w', encoding='utf-8').write(trial)
    try:
        py_compile.compile(PATCH + '.new', doraise=True)
    except py_compile.PyCompileError as exc:
        os.remove(PATCH + '.new')
        print('py_compile FAILED on the rewritten patch script:\n%s' % exc)
        return 1

    # PROVE it: import the rewritten module and ask the embedded functions the control's questions
    os.replace(PATCH + '.new', PATCH)
    if os.path.exists(os.path.join(ROOT, 'build', '__pycache__')):
        for f in os.listdir(os.path.join(ROOT, 'build', '__pycache__')):
            if f.startswith('patch_vtable_49'):
                os.remove(os.path.join(ROOT, 'build', '__pycache__', f))
    sys.path.insert(0, os.path.join(ROOT, 'build'))
    for mod in [k for k in list(sys.modules) if k.startswith('patch_vtable_49')]:
        del sys.modules[mod]
    import patch_vtable_49 as PR                                   # noqa: E402

    ns = dict(globals(),
              re=re, const_int=lambda s: int(s, 0)
              if re.match(r'^(0[xX])?[0-9a-fA-F]+u?$', (s or '').strip()) else None,
              split_args=lambda s: [],
              _PLUMB=re.compile(r'\bg\s*->|\bsp0\b|COW_IMG|\bcow_'))
    try:
        # ONE dict as globals: with a separate locals dict the module-level assignments land in locals
        # while the function bodies resolve names against globals, and every probe dies with NameError
        exec(compile(PR.FUNCS, 'FUNCS(probe)', 'exec'), ns)
    except Exception as exc:                                        # noqa: BLE001
        print('the embedded block does not even exec: %s' % exc)
        return 1
    checks = [
        ("vtable_target('xi_ld32(XI_PTR(unsigned char *, t1) + (0))')",
         ns['vtable_target']('xi_ld32(XI_PTR(unsigned char *, t1) + (0))'), 0),
        ("call_through_target('eax', 'void f(){ uint32_t eax = 0u; }')",
         ns['call_through_target']('eax', 'void f(){ uint32_t eax = 0u; }'), ('local', 'eax')),
        ("call_through_target('(XI_GLOBAL(uint32_t, 0x1032922cu))', '')",
         ns['call_through_target']('(XI_GLOBAL(uint32_t, 0x1032922cu))', ''), ('global', 0x1032922c)),
        ("call_through_target('COW_IMG(0x102858b0u)', 'uint32_t x;')",
         ns['call_through_target']('COW_IMG(0x102858b0u)', 'uint32_t x;'), None),
    ]
    bad = []
    for label, got, want in checks:
        if got != want:
            bad.append('%s -> %r want %r' % (label, got, want))
    # the killer: no literal control characters may have crept into the embedded regexes
    ctrl = [hex(ord(c)) for c in set(PR.FUNCS) if ord(c) < 32 and c not in '\n\t']
    if ctrl:
        bad.append('FUNCS still contains control characters: %s' % ctrl)
    if bad:
        print('STILL WRONG:\n  ' + '\n  '.join(bad))
        return 1
    print('FUNCS is raw, has no control characters, execs, and the four probe questions agree')
    return 0


def shutil_move(a, b):
    import shutil
    shutil.move(a, b)


if __name__ == '__main__':
    sys.exit(main())
