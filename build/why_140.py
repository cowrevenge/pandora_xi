"""PASS 140: show the offending source line next to each compiler error, for the four withdrawn units.

The first cut printed the error and a declaration census whose regex required `;` immediately after the name,
so it missed every declaration WITH AN INITIALIZER and reported "none" for the very case the pass-135 note
suspects (101a1580, where the vendor declares `dest` twice in two brace scopes). Both are fixed here: the
census allows an initializer, and each error line is printed with the source line it names.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                                # noqa: E402

OUT = os.path.join(ROOT, 'build', 't140')
FOUR = ['10074380', '100ef4c0', '101a1580', '102d2840']
DECL = re.compile(r'^\s*(?:const\s+)?(?:uint32_t|u32|int|unsigned\s+int|float|double|uint8_t|uint16_t|'
                  r'char|void\s*\*|(?:struct\s+)?[A-Z]\w*\s*\*?)\s+(\w+)\s*(?:=[^;]*)?;', re.M)

want = [a for a in sys.argv[1:] if re.fullmatch(r'[0-9a-f]{8}', a)] or FOUR
for e in want:
    p = os.path.join(OUT, '%s.json' % e)
    if not os.path.exists(p):
        print('%s: no render yet (run build/withdrawn_140.py)' % e)
        continue
    d = json.load(open(p, encoding='utf-8'))
    native, vendor_path = d['native'], None
    print('\n########## %s ##########' % e)
    # which line does the compiler name, and what is on it?
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import nativeize as NZ
    body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    stem = None
    for f in os.listdir(OUT):
        if f.endswith('.c') and f.endswith('_%s.c' % e):
            stem = f
    cp = os.path.join(OUT, stem) if stem else None
    if not cp:
        print('  no .c on disk')
        continue
    lines = open(cp, encoding='utf-8').read().splitlines()
    st, errs, _w = BD.compile_unit(cp, 'x64')
    seen = set()
    for line in (errs if isinstance(errs, list) else (errs or '').splitlines()):
        s = str(line).strip()
        m = re.search(r':(\d+):(\d+): error: (.*?)$', s)
        if not m:
            continue
        ln, col, msg = int(m.group(1)), m.group(2), m.group(3)
        if (ln, msg) in seen:
            continue
        seen.add((ln, msg))
        print('  x64 error  L%-4d col %s : %s' % (ln, col, msg[:150]))
        for k in range(max(0, ln - 3), min(len(lines), ln + 2)):
            print('        %s%4d| %s' % ('>>' if k == ln - 1 else '  ', k + 1, lines[k][:150]))
    # the declaration census, WITH initializers allowed this time
    def census(text, label):
        hits = {}
        for mm in DECL.finditer(text):
            hits.setdefault(mm.group(1), []).append(text[:mm.start()].count('\n') + 1)
        dup = {k: v for k, v in hits.items() if len(v) > 1}
        print('  %-8s names declared more than once: %s' % (label, dup or 'none'))
        return dup
    dr = census(native, 'RENDER')
    dv = census(body, 'VENDOR')
    lost = {k: v for k, v in dv.items() if k not in dr}
    if lost:
        print('  => declared in the VENDOR %s but the RENDER has it %s - a declaration was lost'
              % ({k: len(v) for k, v in lost.items()}, {k: len(dr.get(k, [])) for k in lost}))
    # brace-scope evidence for the suspect
    for k in (lost or {}):
        occ = [i + 1 for i, l in enumerate(body.splitlines())
               if re.search(r'\b\w[\w\s\*]*\b%s\s*(=|;)' % re.escape(k), l)]
        depth = 0
        marks = []
        for i, l in enumerate(body.splitlines()):
            depth += l.count('{') - l.count('}')
            if re.search(r'\b%s\s*(=|;)' % re.escape(k), l) and ' ' + k in l:
                marks.append((i + 1, depth, l.strip()[:90]))
        print('  scope trace for `%s` in the vendor (line, brace depth):' % k)
        for m in marks[:8]:
            print('        %s' % (m,))
        if len({d0 for _l, d0, _t in marks}) > 1:
            print('      => the two declarations sit at DIFFERENT brace depths: they are in separate scopes,')
            print('         and a rule that keeps a name "already declared" across scopes drops the second one')
