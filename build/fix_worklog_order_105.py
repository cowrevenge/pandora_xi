"""Put the pass 103/104/105 worklog sections in ascending order after PANDORA-PASS-102:END.

The land script inserted each section after the same anchor, so they came out newest-first. The sections are
moved whole (BEGIN through END plus the blank lines around them) and re-emitted in numeric order.
"""
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')

text = open(WORKLOG, encoding='utf-8', newline='').read()
blocks = {}
for n in (103, 104, 105):
    pat = re.compile(r'\n<!-- PANDORA-PASS-%d:BEGIN -->.*?<!-- PANDORA-PASS-%d:END -->\n' % (n, n),
                     re.S)
    m = pat.search(text)
    if not m:
        raise SystemExit('section %d missing' % n)
    blocks[n] = m.group(0)
    text = text[:m.start()] + '\n' + text[m.end():]
anchor = '<!-- PANDORA-PASS-102:END -->'
i = text.find(anchor)
if i < 0:
    raise SystemExit('anchor missing')
i += len(anchor)
new = text[:i] + '\n' + '\n'.join(blocks[n].strip('\n') for n in (103, 104, 105)) + '\n' + text[i:]
# collapse any run of 3+ blank lines the moves may have left behind
new = re.sub(r'\n{4,}', '\n\n\n', new)
open(WORKLOG, 'w', encoding='utf-8', newline='').write(new)
order = re.findall(r'PANDORA-PASS-(\d+):BEGIN', new)
print('order now: %s' % ', '.join(order[-8:]))
