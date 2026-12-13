import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
t = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', newline='').read()
print('CRLF present:', '\r\n' in t)
i = t.index('a guest tell survived')
print('--- tell anchor context ---')
print(repr(t[i - 330:i + 100]))
j = t.index("typedef_block = '\\n'.join(typedefs)")
print('--- typedef anchor context ---')
print(repr(t[j - 200:j + 120]))
print('--- adopt def count:', t.count('def adopt_hand_model(entry, txt, registry=None):'))
print('--- bridge_plumbing_params anchor count:', t.count('def bridge_plumbing_params(declared):'))
print('--- hand_cross exists already:', 'hand_cross_model' in t)
