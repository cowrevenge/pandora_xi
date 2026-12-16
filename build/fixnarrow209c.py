"""PASS 209: the sign-extend idiom ends `... : raw` with NO closing paren - my regex required one.

`(raw & 0x8000u) ? (raw | 0xFFFF0000u) : raw` has exactly two ')' (after the mask and after the OR), and I wrote
`:\\s*(\\w+)\\s*\\)$`, so the known-answer row returned [None] and the rule would have been inert while every
other arm passed. Allow an optional closing paren so both `: raw` and `: (raw)` classify.
"""
import ast
import io
import os

P = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'patch_narrowword209.py')
t = io.open(P, encoding='utf-8').read()
old = r"""(0xFFFFFF00u|0xFFFF0000u)\\s*\\)\\s*:\\s*(\\w+)\\s*\\)$"""
assert old in t, 'anchor not found'
new = r"""(0xFFFFFF00u|0xFFFF0000u)\\s*\\)\\s*:\\s*(\\w+)\\s*\\)?$"""
t = t.replace(old, new, 1)
ast.parse(t)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('sign-extend regex accepts a bare final operand; parses clean')
