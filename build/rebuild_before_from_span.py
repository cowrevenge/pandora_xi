"""Make patch_clause_lens before-text the SAME span as its after-text, in its pre-patch form.

The hunks were written by hand, so `before` covered fewer lines than the re-recorded `after`; replacing
after with before removed the opening of a statement and left the sabotaged module unparenthesised. The
pre-change text of a span is that span with the added comment lines removed and the widened caps put
back - so build it from the span instead of trusting a hand-typed copy.
"""
import ast
import importlib
import io
import os
import py_compile
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))
NAME = sys.argv[1] if len(sys.argv) > 1 else 'patch_clause_len'

mod = importlib.import_module(NAME)
hunks = [list(h) for h in mod.HUNKS]
CAPS = [('[:1600]', '[:70]'), ('[:3600]', '[:150]')]

for i, (b, a) in enumerate(hunks):
    lines = a.split('\n')
    # drop the comment lines the patch added, keeping the code that was already there
    while lines and lines[0].lstrip().startswith('#'):
        lines.pop(0)
    before = '\n'.join(lines)
    for new, old in CAPS:
        before = before.replace(new, old)
    if before.rstrip() == a.rstrip():
        print('hunk %d: before would equal after, skipping' % (i + 1))
        continue
    hunks[i] = [before, a]
    print('hunk %d: before rebuilt from the span (%d chars), caps reverted: %s'
          % (i + 1, len(before), any(o in before for _n, o in CAPS)))

p = os.path.join(ROOT, 'build', NAME + '.py')
src = io.open(p, encoding='utf-8').read()
tree = ast.parse(src)
node = next(n for n in ast.walk(tree)
            if isinstance(n, ast.Assign)
            and any(isinstance(t, ast.Name) and t.id == 'HUNKS' for t in n.targets))
lines_all = src.split('\n')
if 'HUNKS' not in lines_all[node.lineno - 1][:12]:
    print('unexpected HUNKS line: %r' % lines_all[node.lineno - 1][:60])
    sys.exit(1)
seg_start = sum(len(l) + 1 for l in lines_all[:node.lineno - 1])
seg_end = sum(len(l) + 1 for l in lines_all[:node.end_lineno])
src = src[:seg_start] + 'HUNKS = ' + repr([tuple(h) for h in hunks]) + '\n' + src[seg_end:]
with io.open(p, 'w', encoding='utf-8', newline='') as fh:
    fh.write(src)
py_compile.compile(p, doraise=True)
importlib.reload(mod)
gen = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
sab = gen
for b, a in reversed(mod.HUNKS):
    if a in sab:
        sab = sab.replace(a, b)
try:
    compile(sab, 'nativeize.py', 'exec')
    print('sabotaged source COMPILES')
except SyntaxError as exc:
    print('sabotaged source still broken: %s at line %s' % (exc.msg, exc.lineno))
    sys.exit(1)
