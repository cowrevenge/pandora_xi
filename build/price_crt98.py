"""How many rows are blocked by a C-library NAME collision, across the whole universe?

Pass 36/48 grew CRT_NAMES one anecdote at a time (fprintf, swscanf, fputc, fgetc) with the rule that
a name joins only when a real generated unit fails because of it. Pass 96 hit the next two (fseek,
ftell) by accident at the release gate. This measures the class instead of the anecdote:

  arm 1  every NOT-installed vendor entry whose name-table name is a standard C library identifier and
         is not already in CRT_NAMES - the candidates that would collide;
  arm 2  of those, the ones the shipping transpiler actually emits, compiled at x64 - the ones that
         really do fail with 'conflicting types' for that name (the candidate list alone is a guess,
         a name can be unused or survive because the header never saw the prototype);
  arm 3  the same rows compiled with the candidate names added, to show the rename is the cause;
  arm 4  whether any of them is judged gold (a rename moves its bytes and the verdict must be re-earned).

Read only: writes scratch under build/crt98p, touches nothing in src/native.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

OUT = os.path.join(ROOT, 'build', 'crt98p')
os.makedirs(OUT, exist_ok=True)

C_LIB_NAMES = """abs labs div ldiv lldiv free malloc calloc realloc exit abort atexit getenv atof
atoi atol atoll strtod strtol strtoul strtoll rand srand qsort bsearch pow fabs floor ceil round
trunc sqrt sin cos tan asin acos atan atan2 exp log log2 log10 fmod ldexp frexp modf hypot
printf sprintf snprintf vsprintf vsnprintf vprintf fprintf fscanf sscanf scanf vfscanf vsscanf
vfprintf puts putchar fgets fputs fputc fgetc fread fwrite fopen fclose freopen fflush ungetc getc putc
getchar gets tmpfile tmpnam setvbuf setbuf remove rename perror fgetpos fsetpos feof
ferror clearerr memchr memcmp memcpy memmove memset strcpy strncpy strcat strcasecmp strchr
strrchr strstr strerror strlen strspn strcspn strtok strcoll strdup wcslen wcscpy wcsncmp wmemcpy
swprintf swscanf vwscanf fwscanf wscanf fwide mbrtowc wcstombs mbstowcs fseek ftell rewind
fread setvbuf feof ferror""".split()


def load_ctx():
    layout = NZ.load_layout()
    names = {}
    with open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
              encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '')] = (row['name'], row['confidence'])
            except KeyError:
                pass
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'),
                     encoding='utf-8'):
        line = line.strip()
        if line:
            o = json.loads(line)
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '')] = o['class']
    return layout, names, oracle, NZ.load_registry()


def installed():
    reg = os.path.join(ROOT, 'notes', 'native_registry.json')
    d = json.load(open(reg, encoding='utf-8')) if os.path.exists(reg) else {}
    return set(str(k).lower().replace('0x', '') for k in (d.keys() if isinstance(d, dict) else []))


def gold_entries():
    store = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    out = set()
    if not os.path.exists(store):
        return out
    d = json.load(open(store, encoding='utf-8'))
    rows = d.get('rows', d) if isinstance(d, dict) else d
    items = rows.items() if isinstance(rows, dict) else [(r.get('entry'), r) for r in rows]
    for k, v in items:
        if isinstance(v, dict) and str(v.get('tier', '')).lower() == 'gold':
            out.add(str(k).lower().replace('0x', ''))
    return out


def emit(e, fname_guess, layout, names, oracle, registry, tag):
    path = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(path):
        return None, 'no vendor lift'
    txt = open(path, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), registry)
    except Exception as exc:                                   # noqa: BLE001
        return None, 'RAISED %s' % str(exc)[:80]
    if not res or not res[0]:
        return None, 'refused: %s' % ((res[3] if res and len(res) > 3 else '?') or '')[:80]
    native, header = res[0], res[1]
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        return None, 'no definition found'
    fname = m.group(1)
    d = os.path.join(OUT, '%s_%s' % (tag, e))
    os.makedirs(d, exist_ok=True)
    stem = '%s_%s' % (fname, e)
    if header:
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8', newline='\n').write(header)
    for inc in set(re.findall(r'#include\s+"([^"]+)"', native)):
        dst = os.path.join(d, os.path.basename(inc))
        if os.path.exists(dst):
            continue
        src = NZ._header_index().get(os.path.basename(inc))
        if src and os.path.exists(src):
            open(dst, 'w', encoding='utf-8', newline='\n').write(
                open(src, encoding='utf-8', errors='replace').read())
    p = os.path.join(d, '%s_%s.c' % (tag, e))
    open(p, 'w', encoding='utf-8', newline='\n').write(native)
    return (fname, p), ''


def main():
    layout, names, oracle, registry = load_ctx()
    inst = installed()
    gold = gold_entries()
    print('installed entries: %d ; judged gold known: %d' % (len(inst), len(gold)))

    # ---- arm 1: candidates among NOT-installed entries -------------------------------
    cands = []
    seen = set()
    for fn in sorted(os.listdir(NZ.LIFTED)):
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
        if not m:
            continue
        e = m.group(1)
        if e in inst or e in seen:
            continue
        nm = (names.get(e, ('', ''))[0] or '').strip()
        clean = re.sub(r'[^0-9a-zA-Z_]', '', nm)
        if clean in C_LIB_NAMES and clean not in NZ.CRT_NAMES:
            seen.add(e)
            cands.append((e, clean))
    by_name = {}
    for e, n in cands:
        by_name.setdefault(n, []).append(e)
    print()
    print('== ARM 1: not-installed entries whose table name is a C library name the list lacks ==')
    for n in sorted(by_name):
        print('  %-12s %d row(s): %s' % (n, len(by_name[n]), ', '.join(by_name[n][:6])))
    print('  total candidates: %d' % len(cands))

    # ---- arm 2: which of them ACTUALLY collide (compile the emitted text) -------------
    print()
    print('== ARM 2: compiled as emitted - which really fail with conflicting types ==')
    real = []
    never_emitted = []
    for e, n in cands[:int(os.environ.get('CLIMIT', '200'))]:
        got, why = emit(e, n, layout, names, oracle, registry, 'before')
        if not got:
            # the candidate never reached the compiler, so this row is NOT evidence about its name;
            # saying so is what keeps 'a name joins only when a real unit fails because of it' honest
            never_emitted.append((e, n, why))
            print('  no unit emitted  %s  name=%s  %s' % (e, n, why))
            continue
        fname, p = got
        try:
            st, errs, _w = BD.compile_unit(p, 'x64')
        except Exception as exc:                               # noqa: BLE001
            print('  %s compile blew up: %s' % (e, str(exc)[:90]))
            continue
        blob = ' | '.join(errs or [])
        if st != 'ok' and 'conflicting types' in blob and re.search(r"'%s'" % re.escape(fname), blob):
            real.append((e, fname))
            print('  COLLIDES  %s  name=%s  %s' % (e, fname, (errs or [''])[0][:150]))
    print('  real collisions among the sample: %d' % len(real))

    # ---- arm 3: with the names added, do they compile? --------------------------------
    print()
    print('== ARM 3: the same rows with the colliding names added to CRT_NAMES ==')
    add = sorted({n for _e, n in real})
    print('  adding: %s' % (', '.join(add) or 'nothing'))
    NZ.CRT_NAMES = frozenset(set(NZ.CRT_NAMES) | set(add))
    fixed = still = 0
    for e, n in real:
        got, _why = emit(e, n, layout, names, oracle, registry, 'after')
        if not got:
            still += 1
            continue
        _fname, p = got
        st, errs, _w = BD.compile_unit(p, 'x64')
        if st == 'ok':
            fixed += 1
        else:
            still += 1
            print('  still failing %s: %s' % (e, str(errs)[:160]))
    print('  fixed by the rename: %d ; still failing for another reason: %d' % (fixed, still))

    # ---- arm 4: verdicts at stake -----------------------------------------------------
    print()
    print('== ARM 4: judged gold among the colliding rows ==')
    g = [e for e, _n in real if e in gold]
    print('  %s' % (', '.join(g) or 'none - the rename moves no proven verdict'))
    json.dump({'candidates': cands, 'real': real, 'added': add, 'gold': g},
              open(os.path.join(ROOT, 'build', 'crt98_price.json'), 'w', encoding='utf-8'), indent=1)
    print('  wrote build/crt98_price.json')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
