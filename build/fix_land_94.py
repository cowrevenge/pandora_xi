"""Pass 94 worklog fixer: land_pass_94.py had a triple-quote inside its own triple-quoted TEXT (the sentence
about the patch script mismatching its quote styles closed the string). Rewrite that sentence without any
triple-quote characters, then run the landing.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'build', 'land_pass_94.py')

t = open(P, encoding='utf-8', newline='').read()
bad = re.search(r'  - the surplus must be inside[\s\S]*?Who pops the dropped words', t)
if not bad:
    raise SystemExit('the guards paragraph moved')
# the sentence that contains the two offending triple-quote runs
old = ("The patch\nscript opened its replacement block with `'''` and closed it with `\"\"\"` (caught by the script's own\n"
       "`compile()` gate, nothing written); ")
new = ("The patch\nscript opened its replacement block with one triple-quote spelling and closed it with the other (caught by\n"
       "the script's own `compile()` gate, nothing written); ")
if t.count(old) != 1:
    # fall back: strike the whole offending clause by line
    lines = t.split('\n')
    hit = [i for i, ln in enumerate(lines) if 'opened its replacement block with' in ln]
    if not hit:
        raise SystemExit('the sentence to fix was not found')
    i = hit[0]
    lines[i] = ("script opened its replacement block with one triple-quote spelling and closed it with the other "
                "(caught by")
    lines[i + 1] = ("the script's own `compile()` gate, nothing written); and the shape arm walked all 20,060 "
                    "registry entries")
    lines[i + 2] = ("per row and had a dead clause-search line left from an earlier draft - it now indexes callee "
                    "names")
    lines[i + 3] = ("once, the fix pass 93 had already taught me." if 'once, the fix' in lines[i + 3]
                    else lines[i + 3])
    t = '\n'.join(lines)
else:
    t = t.replace(old, new, 1)
open(P, 'w', encoding='utf-8', newline='').write(t)
compile(t, P, 'exec')
print('land_pass_94.py compiles now')
sys.exit(os.system('"%s" "%s"' % (sys.executable, P)))
