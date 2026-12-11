"""Re-record patch_clause_len hunks against the shipped generator (pass 21, second widening).

The recorded after-text ends with the caps build/patch_clause_len2.py later changed (400 -> 1600,
1200 -> 3600), so its own last line is no longer in the file and the generic re-anchoring refuses.
Take each block from its comment start to a stable end anchor instead, and keep the recorded before-text
as the sabotage.
"""
import importlib
import io
import os
import py_compile
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))
gen = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()

SPEC = [
    ('patch_clause_len', 0,
     '                # the names ARE the diagnostic.',
     '                return None\n'),
    ('patch_clause_len', 1,
     '        # the census IS the diagnostic: clipping the joined reasons',
     "        return None, None, None, '; '.join(uniq)[:3600]\n"),
]

for name, idx, start, end in SPEC:
    mod = importlib.import_module(name)
    hunks = [list(h) for h in mod.HUNKS]
    if gen.count(start) != 1:
        print('%s hunk %d: start anchor x%d, skipping' % (name, idx + 1, gen.count(start)))
        continue
    i0 = gen.index(start)
    j0 = gen.find(end, i0)
    if j0 < 0:
        print('%s hunk %d: end anchor not found after the start' % (name, idx + 1))
        continue
    new_after = gen[i0:j0 + len(end)]
    before = hunks[idx][0]
    if not before.endswith('\n'):
        before += '\n'
    hunks[idx] = [before, new_after]
    p = os.path.join(ROOT, 'build', name + '.py')
    src = io.open(p, encoding='utf-8').read()
    m = (re.search(r'(?m)^HUNKS = \[.*?^\]\n', src, re.S) or re.search(r'(?m)^HUNKS = \[.*\]\n', src))
    src = src[:m.start()] + 'HUNKS = ' + repr([tuple(h) for h in hunks]) + '\n' + src[m.end():]
    with io.open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(src)
    py_compile.compile(p, doraise=True)
    print('%s hunk %d: re-recorded (%d chars)' % (name, idx + 1, len(new_after)))
