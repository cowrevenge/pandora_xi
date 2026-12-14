"""Pass 149: show the offending lines of the three compile-gate rows, and the
declarations the compiler is counting against."""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import install_127 as I                                          # noqa: E402

SPEC = {'100cff40': [381, 400], '100ef4c0': [26], '102d2840': [23, 28]}

for e, lines in SPEC.items():
    print('=' * 76)
    print('ROW', e)
    d = os.path.join(ROOT, 'build', 't149', e)
    f = [x for x in os.listdir(d) if x.endswith('.c')][0]
    text = open(os.path.join(d, f), encoding='utf-8').read().splitlines()
    for ln in lines:
        s = text[ln - 1]
        print('  L%d: %s' % (ln, s.strip()[:400]))
    print('  --- extern declarations in the render ---')
    for i, s in enumerate(text, 1):
        if re.match(r'\s*(extern|uint32_t|void)\b.*\(', s) and ';' in s and '=' not in s.split('(')[0]:
            print('  L%-4d %s' % (i, s.strip()[:200]))
    # the callee side: what does the target declare?
    for m in re.finditer(r'(\w+)\s*\(', '\n'.join(text[ln - 1] for ln in lines)):
        fn = m.group(1)
        if fn in ('if', 'while', 'for', 'return', 'sizeof'):
            continue
        hits = [i for i, s in enumerate(text, 1)
                if re.search(r'\b' + re.escape(fn) + r'\s*\(', s) and ';' in s and '{' not in s]
        print('  %s: %d reference line(s)' % (fn, len(hits)))
