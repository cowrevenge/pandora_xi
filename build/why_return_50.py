"""Why did `_inside_return` say False for a site that is plainly `return cow_tailcall(...)`?

The shipped line for 0x10327f76 is

    return return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10269140u)(...);

which is exactly the mistake `_inside_return` exists to prevent (its own docstring: "a rule that emits its
own `return` there produces `return return f(x);` - which is what cost two x64 errors"). So either the
helper is wrong for this shape, or the tail path never called it with the right text. Measure both: run the
generator WITHOUT pass 50b (so the tail is still there), find the span, and evaluate the helper's own
expression on that span - printing the statement it looked at. Then fix whichever one is wrong.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import patch_tail_raw_50b as PR2                                # noqa: E402
import patch_tailcall_50 as PR                                  # noqa: E402
import patch_tail_void_50c as PR3                               # noqa: E402

LIFTED = NZ.LIFTED


def ctx():
    import csv
    import io
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def without(patch_mods):
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    hunks = []
    for m in patch_mods:
        hunks += list(m.HUNKS)
    n = 0
    for before, after, _c in reversed(hunks):
        if after in src:
            src = src.replace(after, before)
            n += 1
    print('   reversed %d/%d hunks' % (n, len(hunks)))
    ns = {'__name__': 'nz_probe', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(probe)', 'exec'), ns)        # noqa: S102
    return ns


def inside_return(txt, s):
    k = max(txt.rfind(';', 0, s), txt.rfind('{', 0, s), txt.rfind('}', 0, s), txt.rfind(':', 0, s))
    return (re.search(r'\breturn\b', txt[k:s]) is not None), k, txt[max(0, k):s][-70:]


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    for e in (sys.argv[1:] or ['10327f76']):
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        ns = without([PR3, PR2, PR])
        body = ns['transpile'](e, txt, layout, names, oracle.get(e, ''), reg)
        b = (body[0] if body else '') or ''
        print('=== 0x%s  shipped without the tail rules: %s' % (e, bool(b)))
        for m in re.finditer(r'\bcow_tailcall\s*\(', b or ''):
            ok, k, stmt = inside_return(b, m.start())
            print('   site at %d: _inside_return=%s' % (m.start(), ok))
            print('      statement text it examined: ...%s' % stmt)
        if not b:
            print('   reason: %s' % ((body[3] if body and len(body) > 3 else '') or '')[:200])
    return 0


if __name__ == '__main__':
    sys.exit(main())
