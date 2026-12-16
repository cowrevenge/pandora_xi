"""PASS 222b: step through _paste_stubs line by line on the seam shim (the pattern says it matches, the function says None).

build/pastewhy222.py showed the alternation patterns match the seam shim, yet the shipping _paste_stubs returns
None. This lifts the function's own source and runs it with a print at every decision, so the reason is read off
the machine instead of argued with.
"""
import importlib.util
import inspect
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

spec = importlib.util.spec_from_file_location('jn_paste222b', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_paste222b'] = J
spec.loader.exec_module(J)

E = '100299e0'
txt = open(os.path.join(J.JUDGE_SRC, 'cow_%s.c' % E), encoding='utf-8', errors='replace').read()
print('--- the shipping function, as imported ---')
print(inspect.getsource(J._paste_stubs))

names = ('cow_fn_%s' % E, 'cow_lift_%s' % E)
head = r'^[A-Za-z_][\w\s\*]*\b(?:%s)\s*\(' % '|'.join(names)
m = re.search(head, txt, re.M)
print('head match:', None if not m else (m.start(), repr(txt[m.start():m.start() + 60])))
out = txt[:m.start()] + 'void MathVector_Nop(void){ (void)0; } /* STUBMARK */\n' + txt[m.start():]
p1 = r'^[A-Za-z_][\w\s\*]*\b(?:%s)\s*\([^)]*\)\s*\{' % '|'.join(names)
p2 = r'^[A-Za-z_][\w\s\*]*\b(?:%s)\s*\([^)]*\)\s*\n\s*\{' % '|'.join(names)
m1 = re.search(p1, out, re.M)
m2 = re.search(p2, out, re.M)
print('body{ :', None if not m1 else (m1.start(), repr(out[m1.start():m1.end()])))
print('body\\n{:', None if not m2 else (m2.start(), repr(out[m2.start():m2.end()])))
print('direct call ->', J._paste_stubs(txt, E, 'void MathVector_Nop(void){ (void)0; }'))
