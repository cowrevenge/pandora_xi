"""Compare the hunk D anchor in build/patch_objvarptr218.py with the real line in tools/nativeize.py, by repr."""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
p = io.open(os.path.join(ROOT, 'build', 'patch_objvarptr218.py'), encoding='utf-8', newline='').read()
i = p.index('ANCHOR_D = ')
print('PATCH SIDE:')
for l in p[i:i + 320].splitlines():
    print(repr(l))
t = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', newline='').read().replace('\r\n', '\n')
j = t.index("_inc = ''.join(")
print('\nTARGET SIDE:')
for l in t[j - 12:j + 130].splitlines():
    print(repr(l))
