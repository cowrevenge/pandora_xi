"""Put the status board directly under the README's first line.

The goal's spec is that the board appears "right under the README's first line". tools/status.py writes between
the PANDORA-STATUS markers wherever they are, and at some point 47 blank lines accumulated above the BEGIN
marker, so the board renders after a screen of nothing. Remove the blank run between the title and the marker;
touch nothing else, and do not move the markers themselves (status.py anchors on them).
"""
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'README.md')
t = open(P, encoding='utf-8', newline='').read()
lines = t.split('\n')
i = next(k for k, l in enumerate(lines) if l.startswith('<!-- PANDORA-STATUS:BEGIN'))
head = lines[:i]
# keep at most one blank line between the title block and the marker
while len(head) > 1 and head[-1].strip() == '':
    head.pop()
new = '\n'.join(head + [''] + lines[i:])
if new.count('\n') >= t.count('\n'):
    new = re.sub(r'(\n[ \t]*){2,}(<!-- PANDORA-STATUS:BEGIN)', r'\n\n\1'.replace('\\1', '') +
                 r'\2', t) if False else new
open(P, 'w', encoding='utf-8', newline='').write(new)
j = new.split('\n').index('<!-- PANDORA-STATUS:BEGIN -->')
print('BEGIN marker now at line %d (was %d); title: %r' % (j + 1, i + 1, new.splitlines()[0]))
