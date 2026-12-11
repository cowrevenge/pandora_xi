"""Re-record patch_clause_len hunk 1 exactly, using ast to locate the assignment.

The patch file stores HUNKS as a single-line repr() assignment, and a regex for
`^HUNKS = [ ... ^]` cannot tell that from a multi-line one; the previous re-record printed success while
leaving the real assignment alone. Parse the file and replace the assignment by node offsets instead.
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
NAME = sys.argv[1] if len(sys.argv) > 1 else 'patch_clause_len'
START = '                # the names ARE the diagnostic.'
END = '                return None\n'

gen = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
if gen.count(START) != 1:
    print('start anchor x%d' % gen.count(START))
    sys.exit(1)
i0 = gen.index(START)
j0 = gen.find(END, i0)
new_after = gen[i0:j0 + len(END)]
print('new after-text: %d chars, present in shipped: %s' % (len(new_after), new_after in gen))

p = os.path.join(ROOT, 'build', NAME + '.py')
src = io.open(p, encoding='utf-8').read()
tree = ast.parse(src)
node = None
for n in ast.walk(tree):
    if isinstance(n, ast.Assign) and any(
            isinstance(t, ast.Name) and t.id == 'HUNKS' for t in n.targets):
        node = n
        break
if node is None:
    print('no HUNKS assignment found by ast')
    sys.exit(1)
mod = importlib.import_module(NAME)
hunks = [list(h) for h in mod.HUNKS]
hunks[0][1] = new_after
if not hunks[0][0].endswith('\n'):
    hunks[0][0] += '\n'
lines = src.split('\n')
if 'HUNKS' not in lines[node.lineno - 1][:12]:
    print('ast found HUNKS at line %d but that line reads: %r' % (node.lineno,
                                                                  lines[node.lineno - 1][:60]))
    sys.exit(1)
seg_start = sum(len(l) + 1 for l in lines[:node.lineno - 1])
seg_end = sum(len(l) + 1 for l in lines[:node.end_lineno])
new_src = src[:seg_start] + 'HUNKS = ' + repr([tuple(h) for h in hunks]) + '\n' + src[seg_end:]
with io.open(p, 'w', encoding='utf-8', newline='') as fh:
    fh.write(new_src)
py_compile.compile(p, doraise=True)
importlib.reload(mod)
print('rewrote HUNKS at line %d; hunk1 after matches shipped: %s'
      % (node.lineno, mod.HUNKS[0][1] in gen))
