"""Pass 27: which shipped unit names itself after a C library symbol?

The defect that broke the build: a free function was generated as `fgets`, and xi_native.h includes
<stdio.h>, so the TU declares `char *fgets(char *, int, FILE *)` and then defines `uint32_t
fgets(uint32_t, ...)` - `conflicting types for 'fgets'` on both arches, plus a caller that passes seven
arguments to what the header says takes three. The tree already has a guard for exactly this (CRT_NAMES,
which namespace-shifts names like `strcspn`), so the fix is to complete the list.

Completing it is not free: renaming a unit changes its header and every call site, which makes an installed
GOLD unit stale and costs a re-judge. So this reports, per candidate name, how many shipped units use it and
how many of those the judge has called gold - the number that decides whether a name is safe to add.
"""
import collections
import glob
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
# the four headers xi_native.h includes; a free function named like one of these collides with the
# declaration the TU has already seen
STDIO = ('fgets fputs fread fwrite fopen fclose freopen fflush ungetc getc putc getchar putchar gets '
         'printf scanf vprintf vsprintf vscanf fscanf snprintf vsnprintf remove rename tmpfile tmpnam '
         'setvbuf setbuf fgetpos fsetpos feof ferror clearerr perror vfprintf vfscanf fmemopen'
         ).split()
STRING = ('memchr memcmp memcpy memmove memset strcpy strncpy strcat strncat strcmp strncmp strcoll '
          'strxfrm strlen strspn strcspn strtok strstr strchr strrchr strdup strerror strerror_s'
          ).split()
MATH = ('pow fabs floor ceil sqrt sin cos tan exp log log10 fmod frexp ldexp modf copysign atan atan2 '
        'asin acos sinh cosh tanh hypot trunc round rint nearbyint significand log2 logb exp2 expm1'
        ).split()
STDLIB = ('abs labs div ldiv free malloc calloc realloc exit abort getenv atof atoi atol strtod strtol '
          'strtoul strtoll rand srand qsort bsearch system atexit getenv'
          ).split()
LIBC = sorted(set(STDIO + STRING + MATH + STDLIB))
FN = re.compile(r'^(?:static\s+|extern\s+)?(?:unsigned\s+|signed\s+)?'
                r'(?:uint32_t|int|void|float|double|uint8_t|uint16_t|uint64_t|int32_t|bool|char)\s+(\w+)\s*\(',
                re.M)


def main():
    v = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    libc = set(LIBC)
    known = set(NZ.CRT_NAMES)
    hits = collections.defaultdict(lambda: {'n': 0, 'gold': 0, 'files': []})
    for p in glob.glob(os.path.join(NATIVE, '**', '*.c'), recursive=True):
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        m = FN.search(txt)
        if not m:
            continue
        name = m.group(1)
        if name not in libc:
            continue
        e = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
        e = e.group(1) if e else ''
        hits[name]['n'] += 1
        hits[name]['files'].append(os.path.relpath(p, ROOT))
        if (v.get(e) or {}).get('tier') == 'gold':
            hits[name]['gold'] += 1
    print('candidate libc names in the guard already : %d' % len(known))
    print('shipped units that collide               : %d name(s)' % len(hits))
    for name, d in sorted(hits.items(), key=lambda kv: -kv[1]['n']):
        tag = 'ALREADY GUARDED?' if name in known else 'MISSING from CRT_NAMES'
        print('   %-12s %3d unit(s)  %3d gold  [%s]' % (name, d['n'], d['gold'], tag))
        for f in d['files'][:3]:
            print('        %s' % f)
    missing = [n for n in hits if n not in known]
    gold_cost = sum(hits[n]['gold'] for n in missing)
    print('\nnames to add: %s' % (missing or 'none'))
    print('gold units that would be renamed (the real price): %d' % gold_cost)
    json.dump({'missing': missing, 'gold_cost': gold_cost},
              io.open(os.path.join(ROOT, 'build', 'crt_collide_27.json'), 'w'), indent=0)


if __name__ == '__main__':
    main()
