"""Which generated unit names ACTUALLY collide with the CRT at file scope?

Pass 36 established the rule (measured, not guessed): a lifted function genuinely named after a C
library routine gets namespaced, because src/native/include/xi_native.h includes <stdio.h>,
<string.h>, <math.h> and <stdlib.h>, so the translation unit has already seen the real prototype and
our generated header's own declaration of the same name is 'conflicting types'. It also recorded that
`time`, `rand`, `clock`, `memmove` were TRIED and compiled CLEAN, so they were left out -- a name only
belongs in CRT_NAMES when a real generated unit fails to compile because of it.

This is that measurement, widened to the whole tree instead of one anecdote: every stem in src/native
whose name part is a standard C library identifier is compiled as it stands, and the ones that produce
'conflicting types' are the ones that must be added. It also reports whether any of them is judged
gold, because renaming a gold unit's function moves its bytes and that verdict has to be re-earned.

Read only: compiles into build/scratch and changes nothing.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ          # noqa: E402
import build as B               # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')

# Standard C (C89/C99) library names, the ones the four headers above can declare. This is the
# candidate set only: nothing here is added anywhere unless it fails to compile in arm 1.
C_LIB_NAMES = """abs labs div ldiv lldiv free malloc calloc realloc exit abort atexit getenv atof
atoi atol atoll strtod strtol strtoul strtoll rand srand qsort bsearch pow fabs floor ceil round
trunc sqrt sin cos tan asin acos atan atan2 exp log log2 log10 fmod ldexp frexp modf hypot
printf sprintf snprintf vsprintf vsnprintf vprintf fprintf fscanf sscanf scanf vfscanf vsscanf
vfprintf puts putchar fgets fputs fputc fgetc fread fwrite fopen fclose freopen fflush ungetc getc putc
getchar puts gets tmpfile tmpnam setvbuf setbuf remove rename perror fgetpos fsetpos feof
ferror clearerr memchr memcmp memcpy memmove memset strcpy strncpy strcat strcasecmp strchr
strrchr strstr strerror strlen strspn strcspn strtok strcoll strdup wcslen wcscpy wcsncmp wmemcpy
swprintf swscanf vwscanf fwscanf wscanf fwide mbrtowc wcstombs mbstowcs""".split()

ALREADY = set(NZ.CRT_NAMES)


def unit_stems():
    """(name, entry, path) for every generated .c in src/native whose stem is <name>_<entry>."""
    out = []
    for dirpath, _dirs, files in os.walk(NATIVE):
        for fn in files:
            if not fn.endswith('.c'):
                continue
            stem = fn[:-2]
            m = re.match(r'^(.*)_(?:fn_)?([0-9a-f]{6,8})$', stem)
            if not m:
                continue
            out.append((m.group(1), m.group(2), os.path.join(dirpath, fn)))
    return out


def gold_entries():
    try:
        store = json.load(open(STORE, encoding='utf-8'))
    except Exception:
        return set(), {}
    rows = store.get('rows', store) if isinstance(store, dict) else store
    gold = set()
    info = {}
    try:
        items = rows.items() if isinstance(rows, dict) else [(r.get('entry'), r) for r in rows]
    except Exception:
        items = []
    for e, r in items:
        if not isinstance(r, dict):
            continue
        if str(r.get('tier', '')).lower() == 'gold':
            gold.add(str(e).lower().replace('0x', ''))
            info[str(e).lower().replace('0x', '')] = (r.get('src'), r.get('verified'))
    return gold, info


def main():
    gold, ginfo = gold_entries()
    stems = unit_stems()
    print('units in src/native: %d' % len(stems))
    colliding = {}
    clean = {}
    for name, entry, path in stems:
        if name not in C_LIB_NAMES or name in ALREADY:
            continue
        # Compile the file as it stands. Any 'conflicting types' mentioning this name is the
        # collision we care about; other errors are this unit's own business and do not qualify it.
        try:
            ok, errors, warnings = B.compile_unit(path, 'x64')
        except Exception as exc:
            print('  compile blew up on %s: %s' % (stem_path_short(path), exc))
            continue
        blob = ' | '.join(errors or [])
        if 'conflicting types' in blob and re.search(r"'%s'" % re.escape(name), blob):
            colliding.setdefault(name, []).append((entry, path, errors[0] if errors else ''))
        else:
            clean.setdefault(name, []).append((entry, path, ok))
    print()
    print('ARM 1 - generated units whose name collides with the CRT (these justify a rename):')
    for name in sorted(colliding):
        for entry, path, first in colliding[name]:
            tag = 'GOLD - renaming it must be re-earned' if entry in gold else 'not judged/gold'
            print('  %-12s 0x%s  %-8s  %s' % (name, entry, tag, os.path.relpath(path, ROOT)))
            print('        %s' % (first or '')[:180])
    if not colliding:
        print('  (none)')
    print()
    print('ARM 2 - candidate names present in the tree that compiled WITHOUT colliding (deliberately NOT added):')
    for name in sorted(clean):
        print('  %-12s %d unit(s)' % (name, len(clean[name])))
    if not clean:
        print('  (none)')
    print()
    gold_rename = [n for n in colliding if any(e in gold for e, _p, _f in colliding[n])]
    print('gold units that a rename would move: %s' % (gold_rename or 'none'))


def stem_path_short(p):
    return os.path.relpath(p, ROOT)


if __name__ == '__main__':
    main()
