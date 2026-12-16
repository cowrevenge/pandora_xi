"""Why does hunk 0's anchor not match? Print the exact lines with repr."""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
p = os.path.join(ROOT, 'tools', 'mine_fields.py')
t = io.open(p, encoding='utf-8', newline='').read()
print('CRLF in file:', '\r\n' in t)
lines = t.split('\n')
for i, l in enumerate(lines, 1):
    if 'mined = {}' in l or 'stats = collections.Counter' in l:
        print(i, repr(l))
