"""Why does the pass-104 repair not fire on 100091b0 when a direct call fixes it?

Reproduce the row through the shipping transpiler, then re-run the two things the shipped hunk does at that
point - the guard regex and the class detection - against the exact text the hunk would have seen. The helper
is already proven (build/probe_castlhs_104b.py fixed 3 lines by direct call), so the only possibilities are
that the guard does not match, that the class it picks is not the one fields.csv has rows for, or that the
hunk runs before the rewrite that creates the cast.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

ctx = P52.ctx()
layout, names, oracle = ctx
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

for e in (sys.argv[1:] or ['100091b0']):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                     layout, names, oracle.get(e, ''), REG)
    print('== %s' % e)
    if not r or not r[0]:
        print('   REFUSED: %s' % (r[3] if r and len(r) > 3 else 'no result'))
        continue
    native = r[0]
    bad = re.findall(r'^[ \t]*\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(?:->|\.)field_0x[0-9a-fA-F]+.*$',
                     native, flags=re.M)
    print('   bad lines in shipped text: %d' % len(bad))
    for b in bad[:3]:
        print('      %s' % b.strip()[:150])
    # what the hunk's own guard + class detection see
    guard = re.search(r'^[ \t]*\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(?:->|\.)field_0x', native, flags=re.M)
    print('   hunk guard matches: %s' % bool(guard))
    m = re.search(r'(?:uint32_t|void|int)\s+\w+\s*\([^)]*?struct\s+([A-Za-z_]\w*)\s*\*', native)
    cls_a = m.group(1) if m else None
    m2 = re.search(r'\bstruct\s+([A-Za-z_]\w*)\s*\*\s*self\b', native)
    cls_b = m2.group(1) if m2 else None
    print('   class from signature regex: %r   from self decl: %r' % (cls_a, cls_b))
    offs = sorted({int(x, 16) for x in re.findall(
        r'\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(?:->|\.)field_0x([0-9a-fA-F]+)', native)})
    for cls in [c for c in (cls_a, cls_b) if c]:
        kinds = NZ.class_field_kinds(cls)
        print('   class %s -> %d field kinds; looked-up offsets:' % (cls, len(kinds)))
        for o in offs:
            print('      0x%x -> %r' % (o, kinds.get(o)))
    # does the helper, called directly on the shipped text, change anything?
    out, n, hz = NZ.fix_cast_lvalue(native, cls_a or cls_b)
    print('   direct call fixed %d; hazards=%s' % (n, hz))
    still = len(re.findall(r'^[ \t]*\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(?:->|\.)field_0x',
                           out, flags=re.M))
    print('   still-bad after direct call: %d' % still)
