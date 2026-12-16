"""PASS 222b: why does _paste_stubs still refuse the seam shim? Run its own regexes against the file.

The patch script's known answer said 'the seam shim still refuses to paste'. Before changing the rule again, print
what the two patterns actually see: the shim lines that name the entry, and each candidate regex tested against the
text. If neither matches, the reason is printed, not guessed.
"""
import importlib.util
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

spec = importlib.util.spec_from_file_location('jn_paste222', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_paste222'] = J
spec.loader.exec_module(J)

E = '100299e0'
p = os.path.join(J.JUDGE_SRC, 'cow_%s.c' % E)
txt = open(p, encoding='utf-8', errors='replace').read()
print('shim %s (%d bytes)' % (os.path.basename(p), len(txt)))
for i, ln in enumerate(txt.splitlines(), 1):
    if E in ln and ('(' in ln):
        print('  %3d: %s' % (i, ln.rstrip()[:120]))
print()
for name in ('cow_fn_%s' % E, 'cow_lift_%s' % E):
    for tag, pat in (('head', r'^[A-Za-z_][\w\s\*]*\b%s\s*\(' % name),
                     ('body{', r'^[A-Za-z_][\w\s\*]*\b%s\s*\([^)]*\)\s*\{' % name),
                     ('body\n{', r'^[A-Za-z_][\w\s\*]*\b%s\s*\([^)]*\)\s*\n\s*\{' % name)):
        m = re.search(pat, txt, re.M)
        print('  %-16s %-9s -> %s' % (name.split('_')[1] + ' ' + name.split('_')[2][:6], tag,
                                      'MATCH at %s' % m.start() if m else 'no match'))
alt = r'^[A-Za-z_][\w\s\*]*\bcow_(?:fn|lift)_%s\s*\(' % E
print('\nalternation head ->', bool(re.search(alt, txt, re.M)))
alt2 = r'^[A-Za-z_][\w\s\*]*\bcow_(?:fn|lift)_%s\s*\([^)]*\)\s*\{' % E
alt3 = r'^[A-Za-z_][\w\s\*]*\bcow_(?:fn|lift)_%s\s*\([^)]*\)\s*\n\s*\{' % E
print('alternation body{ ->', bool(re.search(alt2, txt, re.M)))
print('alternation body\\n{ ->', bool(re.search(alt3, txt, re.M)))
print('\ncalling the shipping _paste_stubs now:')
out = J._paste_stubs(txt, E, 'void MathVector_Nop(void){ (void)0; } /* STUBMARK */')
print('  ->', 'pasted (%d chars)' % len(out) if out else None)
