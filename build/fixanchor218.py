"""Set build/patch_objvarptr218.py's hunk D anchor to the target's real text, by construction rather than by
hand-typing escapes: read the two lines out of tools/nativeize.py and write them into the patch script.
"""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
t = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', newline='').read().replace('\r\n', '\n')
j = t.index("    _inc = ''.join(")
k = t.index('\n', t.index('extra_headers))', j))
real = t[j:k]
print('real anchor:\n%r' % real)
p = os.path.join(ROOT, 'build', 'patch_objvarptr218.py')
s = io.open(p, encoding='utf-8', newline='').read()
i = s.index('ANCHOR_D = r"""') + len('ANCHOR_D = r"""')
e = s.index('"""', i)
s = s[:i] + real + s[e:]
io.open(p, 'w', encoding='utf-8', newline='').write(s)
print('patch anchor replaced with the target text')
