"""Exact context for pass 216's anchors, with repr so the indentation is not guessed."""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
t = io.open(os.path.join(ROOT, 'tools', 'mine_fields.py'), encoding='utf-8', newline='').read()
lines = t.replace('\r\n', '\n').split('\n')
for i, l in enumerate(lines, 1):
    if 'if key in mined' in l or 'objvar listed' in l or '_promoted' in l or "if OBJVAR_ON:" in l:
        for k in range(max(0, i - 3), min(len(lines), i + 2)):
            print('%4d|%r' % (k + 1, lines[k]))
        print('   ---')
