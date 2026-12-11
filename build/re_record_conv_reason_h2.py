"""Re-record patch_conv_reason hunk 2 against the shipped generator.

Two patches of this class record the same region (build/patch_conv_reason.py and
build/patch_clause_len.py both cover the `if vals is None:` block), and when one re-records to the
shipped text the other stops matching - which the controls nesting tolerance cannot rescue because
NEITHER side of the pair is in the file any more. Take the span from the shipped file on its own stable
first/last lines; the recorded before-text stays, because that is the sabotage.
"""
import ast
import importlib
import io
import os
import py_compile
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))
NAME, IDX = 'patch_conv_reason', 1
START = '            if vals is None:'
END = '            _out.extend(vals)'

gen = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
if gen.count(START) != 1:
    print('start anchor x%d' % gen.count(START))
    sys.exit(1)
i0 = gen.index(START)
j0 = gen.find(END, i0)
if j0 < 0:
    print('end anchor not found')
    sys.exit(1)
new_after = gen[i0:j0 + len(END) + 1]

p = os.path.join(ROOT, 'build', NAME + '.py')
src = io.open(p, encoding='utf-8').read()
tree = ast.parse(src)
node = next(n for n in ast.walk(tree)
            if isinstance(n, ast.Assign)
            and any(isinstance(t, ast.Name) and t.id == 'HUNKS' for t in n.targets))
mod = importlib.import_module(NAME)
hunks = [list(h) for h in mod.HUNKS]
hunks[IDX][1] = new_after
if not hunks[IDX][0].endswith('\n'):
    hunks[IDX][0] += '\n'
lines = src.split('\n')
assert 'HUNKS' in lines[node.lineno - 1][:12], lines[node.lineno - 1][:60]
seg_start = sum(len(l) + 1 for l in lines[:node.lineno - 1])
seg_end = sum(len(l) + 1 for l in lines[:node.end_lineno])
src = src[:seg_start] + 'HUNKS = ' + repr([tuple(h) for h in hunks]) + '\n' + src[seg_end:]
with io.open(p, 'w', encoding='utf-8', newline='') as fh:
    fh.write(src)
py_compile.compile(p, doraise=True)
importlib.reload(mod)
print('re-recorded %s hunk %d (%d chars); after in shipped: %s'
      % (NAME, IDX + 1, len(new_after), mod.HUNKS[IDX][1] in gen))
