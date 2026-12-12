"""Test `_inside_return` on the real text, with the emitted call replaced by what the lift wrote.

`return return ...` in 0x10327f76 means the tail path emitted its own `return` while the lift's `return`
was still in front of it, i.e. `_inside_return(out, s)` answered False for a span that plainly sits after
a `return`. Reproducing the exact bytes is the only way to know whether the helper or the caller is wrong:
take the shipped unit, put the ORIGINAL `cow_tailcall(...)` text back where the rule wrote its call, and
ask the helper (copied verbatim from tools/nativeize.py, so a passing test here means something) at the
offset of that call.
"""
import os
import re
import sys
import json

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

# copied VERBATIM from tools/nativeize.py (def _inside_return) - this probe exists to test that function,
# so it must not paraphrase it
SRC = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
M = re.search(r'    def _inside_return\(txt, s\):\n(?:.*\n)*?        return re\.search\(r\'\\breturn\\b\', txt\[k:s\]\) is not None\n', SRC)
if not M:
    print('could not locate _inside_return in the source; refusing to guess at it')
    sys.exit(1)
BODY = M.group(0).replace('    def _inside_return(txt, s):', 'def _inside_return(txt, s):')
# strip its docstring so the copy cannot drift from the original by editing prose
BODY = re.sub(r'        """(?:.|\n)*?"""\n', '', BODY, count=1)
print('--- the function under test, as copied ---')
print(BODY.rstrip())
ns = {'re': re}
exec(compile(BODY, '_inside_return(copy)', 'exec'), ns)          # noqa: S102
inside = ns['_inside_return']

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


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    e = sys.argv[1] if len(sys.argv) > 1 else '10327f76'
    lift = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, lift, layout, names, oracle.get(e, ''), reg)
    body = (r[0] if r else '') or ''
    orig = None
    for ln in lift.splitlines():
        if 'cow_tailcall' in ln:
            orig = ln.strip().rstrip(';')
            break
    print('\n--- the lift line: %s' % (orig or '(none)')[:140])
    m = re.search(r'return\s+\(\(uint32_t \(\*\)\([^;]*0x10269140u[^;]*;', body or '')
    if not m or not orig:
        print('could not find the emitted tail in the shipped text')
        return 1
    restored = body[:m.start()] + '    ' + orig + ';' + body[m.end():]
    s = restored.index('cow_tailcall')
    print('--- _inside_return on the restored text at the call: %s' % inside(restored, s))
    k = max(restored.rfind(';', 0, s), restored.rfind('{', 0, s), restored.rfind('}', 0, s),
            restored.rfind(':', 0, s))
    print('--- the statement it examined (k=%d..s=%d): %r' % (k, s, restored[k:s][-90:]))
    print('--- what preceded the call in the SHIPPED text: %r' % body[max(0, m.start() - 60):m.start()])
    return 0


if __name__ == '__main__':
    sys.exit(main())
