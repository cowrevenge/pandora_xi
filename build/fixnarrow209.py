"""PASS 209: don't use io.open in the station helper (nativeize.py never imports io).

Why it matters: the helper wraps itself in `except Exception: return None` (fail closed by design), so a
NameError would look like 'the adapter does not say cleanly' and the rule would be INERT while every other arm
still passed. The known-answer print in the patch's import gate is what would have caught it late; this fixes it
early. nativeize.py imports os/re/sys/json/csv/argparse/collections - not io.
"""
import ast
import io
import os

P = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'patch_narrowword209.py')
t = io.open(P, encoding='utf-8').read()
old = "        txt = io.open(p, encoding='utf-8', errors='replace').read()"
assert old in t, 'line not found'
t = t.replace(old, "        f = open(p, 'r', encoding='utf-8', errors='replace')\n"
                   "        txt = f.read()\n"
                   "        f.close()", 1)
ast.parse(t)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('helper now uses open(); patch script parses clean')
