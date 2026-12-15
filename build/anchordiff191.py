"""Why does the linkclosure191c anchor not match? Print the first difference."""
import importlib.util
import os
import sys

sys.path.insert(0, os.path.join(os.getcwd(), 'build'))
spec = importlib.util.spec_from_file_location('pc191', 'build/patch_linkclosure191c.py')
m = importlib.util.module_from_spec(spec)
spec.loader.exec_module(m)

text = open('tools/judge_native.py', encoding='utf-8', newline='').read()
B = m._nl(text, m.B)
print('exact count:', text.count(B))
lines = text.split('\n')
bLines = B.split('\n')
print('B has %d lines; file %d lines' % (len(bLines), len(lines)))
# find where line 0 of B first appears
first = bLines[0]
cands = [i for i, l in enumerate(lines) if l.strip() == first.strip()]
print('candidate start lines:', cands)
if cands:
    i = cands[0]
    for k, bl in enumerate(bLines):
        fl = lines[i + k] if i + k < len(lines) else '<EOF>'
        if fl != bl:
            print('DIFF at B line %d' % k)
            print('  file: %r' % fl)
            print('  want: %r' % bl)
            break
    else:
        print('all lines match by line-split (so the join differs, e.g. CRLF handling)')
