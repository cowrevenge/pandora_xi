r"""Pass 27: the CRT name guard did not know the stdio family.

The tree already namespaces a free function whose vendor name is a C library symbol (CRT_NAMES -> the name
is dropped and `fn_<entry>` is coined instead), because xi_native.h includes <string.h>, <stdlib.h>,
<math.h> and <stdio.h> and the TU cannot declare `uint32_t fgets(uint32_t, ...)` after seeing
`char *fgets(char *, int, FILE *)`. The list had printf/sprintf/snprintf/sscanf but NO fgets, fputs, fread,
fwrite, fopen... so one unit was generated as `fgets` and broke the build on BOTH arches:

    error: conflicting types for 'fgets'
    error: too many arguments to function call, expected 3, have 7      (a CALLER of it)

Measured before widening (build/crt_collide_27.py): exactly one shipped unit collides and it is not gold, so
the widening renames nothing that is proven - which is the price that matters, because renaming a gold unit
makes its verdict stale and costs a re-judge.

APPLY:  python build/patch_crt_stdio_27.py --apply
REVERT: python build/patch_crt_stdio_27.py --revert
CONTROL: python build/control_crt_stdio_27.py
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak-pass27-crtstdio'

BEFORE = """    'printf', 'sprintf', 'snprintf', 'sscanf', 'vprintf',
))"""

AFTER = """    'printf', 'sprintf', 'snprintf', 'sscanf', 'vprintf',
    # the stdio family, which the list lacked. EVIDENCE that these collide: src/native/include/
    # xi_native.h includes <stdio.h>, so the TU has seen char *fgets(char *, int, FILE *) before our own
    # definition, and one free function generated as `fgets` broke the build on both arches with
    # 'conflicting types for fgets' plus a caller that passes seven arguments to what the header says takes
    # three. Measured with build/crt_collide_27.py before widening: one shipped unit collides, and it is not
    # gold, so this renames nothing that is already proven.
    'fgets', 'fputs', 'fread', 'fwrite', 'fopen', 'fclose', 'freopen', 'fflush', 'ungetc', 'getc',
    'putc', 'getchar', 'putchar', 'gets', 'scanf', 'vscanf', 'fscanf', 'vfprintf', 'vfscanf',
    'tmpfile', 'tmpnam', 'setvbuf', 'setbuf', 'remove', 'rename', 'perror', 'fgetpos', 'fsetpos',
    'feof', 'ferror', 'clearerr', 'fmemopen',
    # string.h / math.h names the list was also missing
    'memchr', 'strdup', 'strerror', 'strlwr', 'strupr', 'atoi64', 'itoa', '_itoa', 'ltoa',
))"""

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
            print('ANCHOR found %d times (must be exactly 1), nothing written:\n%s' % (n, before[:80]))
            return 1
    if "'fgets', 'fputs', 'fread'" in src:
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
