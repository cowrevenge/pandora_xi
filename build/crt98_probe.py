"""Reproduce, precisely, why pass 96's two withdrawn rows do not compile.

10313d30 and 10313de9 generate as free functions named `fseek` and `ftell`. xi_native.h includes
<stdio.h>, so the translation unit has already seen the real prototypes, and our own generated header's
declaration is 'conflicting types'. That is the claim; this reads the actual clang output at BOTH widths
for the generated text as the shipping transpiler produces it, and then re-compiles the same text with
the two names added to NZ.CRT_NAMES to show the rename is what fixes it (not an unrelated edit).

Read only: writes scratch into build/crt98 and never touches src/native.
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

ENTRIES = ('10313d30', '10313de9')
OUT = os.path.join(ROOT, 'build', 'crt98')
os.makedirs(OUT, exist_ok=True)


def load():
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


def emit(e, layout, names, oracle, registry, tag):
    path = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    txt = open(path, encoding='utf-8', errors='replace').read()
    res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), registry)
    if not res or not res[0]:
        print('  [%s] %s refused: %s' % (tag, e, (res[3] if res and len(res) > 3 else '?')))
        return None
    native, header = res[0], res[1]
    fname = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native).group(1)
    d = os.path.join(OUT, '%s_%s' % (tag, e))
    os.makedirs(d, exist_ok=True)
    stem = '%s_%s' % (fname, e)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header)
    p = os.path.join(d, '%s.c' % stem)
    open(p, 'w', encoding='utf-8').write(native)
    # any sibling quoted include the unit asks for must sit next to it (the pass-91 compile-arm lesson)
    for inc in re.findall(r'#include\s+"([^"]+)"', native):
        for cand in (os.path.join(NZ.NATIVE, 'include', inc),
                     os.path.join(ROOT, 'types', inc),
                     os.path.join(d, inc)):
            if os.path.exists(cand) and not os.path.exists(os.path.join(d, inc)):
                open(os.path.join(d, inc), 'w', encoding='utf-8').write(
                    open(cand, encoding='utf-8').read())
                break
    return fname, p


def compile_both(p):
    out = []
    for arch in ('x64', 'x86'):
        st, errs, warns = BD.compile_unit(p, arch)
        out.append((arch, st, (errs or [])[:3], (warns or [])[:2]))
    return out


def main():
    layout, names, oracle, registry = load()
    print('== ARM 1: the text as the shipping transpiler produces it (should fail) ==')
    produced = {}
    for e in ENTRIES:
        got = emit(e, layout, names, oracle, registry, 'before')
        if not got:
            continue
        fname, p = got
        produced[e] = (fname, p)
        print('  %s -> function name %r' % (e, fname))
        for arch, st, errs, warns in compile_both(p):
            print('    %-4s %s' % (arch, st))
            for x in errs:
                print('        E %s' % x[:220])
            for x in warns:
                print('        W %s' % x[:200])
    print()
    print('== ARM 2: the SAME generator with the two names added to CRT_NAMES (should pass) ==')
    added = [n for n in ('fseek', 'ftell') if n not in NZ.CRT_NAMES]
    print('  would add: %s' % ', '.join(added))
    NZ.CRT_NAMES = frozenset(set(NZ.CRT_NAMES) | set(added))
    for e in ENTRIES:
        got = emit(e, layout, names, oracle, registry, 'after')
        if not got:
            continue
        fname, p = got
        print('  %s -> function name %r' % (e, fname))
        for arch, st, errs, warns in compile_both(p):
            print('    %-4s %s' % (arch, st))
            for x in errs[:2]:
                print('        E %s' % x[:220])
    print()
    print('== ARM 3: does the rename move a judged verdict? ==')
    store = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    gold = set()
    if os.path.exists(store):
        d = json.load(open(store, encoding='utf-8'))
        rows = d.get('rows', d) if isinstance(d, dict) else d
        items = rows.items() if isinstance(rows, dict) else [(r.get('entry'), r) for r in rows]
        for k, v in items:
            if isinstance(v, dict) and str(v.get('tier', '')).lower() == 'gold':
                gold.add(str(k).lower().replace('0x', ''))
    for e in ENTRIES:
        print('  %s judged gold: %s' % (e, 'YES - verdict must be re-earned'
                                        if e in gold else 'no'))
    print()
    print('== ARM 4: how many units in src/native already carry one of these two names? ==')
    for dirpath, _d, files in os.walk(NZ.NATIVE):
        for fn in files:
            m = re.match(r'^(fseek|ftell)_(?:fn_)?([0-9a-f]{6,8})\.c$', fn)
            if m:
                print('  %s' % os.path.relpath(os.path.join(dirpath, fn), ROOT))
    print('  (nothing printed above means no installed unit is renamed by this change)')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
