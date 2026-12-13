"""Point every arm of build/control_ptrparam_63.py at the shipping generator context.

The arms called `run(gen, e, txt, layout, reg)`, which reaches transpile with an empty name map and no
class - a different generator than the one that writes the tree (the pass-32 lesson, and the reason this
arm first reported 'both generators produce the same text' on a rule that verifiably fixes 0x1021e330 at
the CLI). Insert a helper INSIDE main() (so it closes over layout and reg) and rewire every call to it.
"""
import io
import os

P = r'D:\Projects\Working\cowrevenge\pandora_xi\build\control_ptrparam_63.py'
t = io.open(P, encoding='utf-8', newline='').read()
anchor = "    cand = R.suspects()\n"
assert t.count(anchor) == 1, t.count(anchor)
helper = ("    def r63(gen, e, txt):\n"
          "        \"\"\"Ask the generator with the shipping name map and class, exactly as the CLI does.\n"
          "        An arm that calls transpile with an empty class measures a different generator than\n"
          "        the one that writes the tree.\"\"\"\n"
          "        return run(gen, e, txt, layout, reg, ORACLE63.get(e, ''), NAMES63)\n\n")
t = t.replace(anchor, anchor + helper, 1)
n1 = t.count('run(NZ, e, txt, layout, reg)')
n2 = t.count('run(sab, e, txt, layout, reg)')
t = t.replace('run(NZ, e, txt, layout, reg)', 'r63(NZ, e, txt)')
t = t.replace('run(sab, e, txt, layout, reg)', 'r63(sab, e, txt)')
io.open(P, 'w', encoding='utf-8', newline='').write(t)
import py_compile
py_compile.compile(P, doraise=True)
print('rewired %d live calls and %d sabotaged calls; py_compile clean' % (n1, n2))
