"""Pass 36: which installed unit names collide with a real C library function, and are any of them gold?

x64 produced `conflicting types for fprintf` for src/native/free/fprintf_10314d95.c: xi_native.h includes
<stdio.h>, so the translation unit has already seen the library declaration before ours. That is the pass-33
`atexit` situation exactly, and it gets the pass-33 treatment - widen CRT_NAMES only for names that MEASURE as
colliding, and quote the link/compile error as the evidence, never a hunch.

The control that makes this safe is the gold column: renaming a unit that is already judged gold moves its bytes
and costs a verdict, so a name is only added when the colliding units are not gold (or few enough to re-earn).
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
# C standard library names that xi_native.h's includes really do declare (stdio.h / stdlib.h / string.h /
# math.h / ctype.h). Only these can produce 'conflicting types'.
CLIB = """abs labs div ldiv free malloc calloc realloc exit abort getenv atof atoi strtod strtol strtoul
bsearch qsort pow fabs floor ceil sqrt sin cos tan exp log log10 fmod printf sprintf snprintf sscanf
vprintf vscanf fprintf fgets fputs fread fwrite fopen fclose freopen fflush ungetc getc putc getchar
putchar gets scanf fscanf vfscanf setvbuf fseek ftell rewind feof ferror clearerr tmpfile remove rename
memcpy memmove memset memcmp strcpy strncpy strcat strlen strcmp strcasecmp strncat strchr strrchr
strtok strdup strerror strlwr strupr isalpha isdigit isalnum isspace toupper tolower atoi64 itoa ltoa
gmtime localtime clock time difftime strftime qsort_s bsearch_s system getenv srand rand
""".split()
STEM = re.compile(r'^(?P<name>.+)_(?P<entry>[0-9a-f]{8})\.c$')


def main():
    store = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()

    def norm(k):
        return k.lstrip('0') or '0'

    gold = set(norm(k) for k, v in store.items()
               if isinstance(v, dict) and v.get('tier') == 'gold' and (v.get('verified') or k in verified))
    known = set(NZ.CRT_NAMES)
    hits = collections.Counter()
    gold_hits = collections.Counter()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = STEM.match(f)
            if not m:
                continue
            name = m.group('name').split('_')[-1].lower()
            entry = m.group('entry')
            if name in CLIB and name not in known:
                hits[name] += 1
                if entry in gold:
                    gold_hits[name] += 1
    print('installed units whose function name is a C library name NOT already in CRT_NAMES:')
    for name, n in hits.most_common(30):
        print('  %-14s %3d unit(s), %d gold' % (name, n, gold_hits.get(name, 0)))
    if not hits:
        print('  (none - so no widening is warranted)')
    print('\nalready in CRT_NAMES: %d names' % len(known))
    json.dump({k: [v, gold_hits.get(k, 0)] for k, v in hits.items()},
              open(os.path.join(ROOT, 'build', 'crt_collide_36.json'), 'w'), indent=1)
    return 0


if __name__ == '__main__':
    sys.exit(main())
