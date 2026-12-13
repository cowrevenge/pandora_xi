"""Put the pass 107/108 worklog sections in ascending order after PANDORA-PASS-106:END."""
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
text = open(WORKLOG, encoding='utf-8', newline='').read()
blocks = {}
for n in (107, 108):
    pat = re.compile(r'\n<!-- PANDORA-PASS-%d:BEGIN -->.*?<!-- PANDORA-PASS-%d:END -->\n' % (n, n), re.S)
    m = pat.search(text)
    if not m:
        raise SystemExit('section %d missing' % n)
    blocks[n] = m.group(0)
    text = text[:m.start()] + '\n' + text[m.end():]
anchor = '<!-- PANDORA-PASS-106:END -->'
i = text.find(anchor)
if i < 0:
    raise SystemExit('anchor missing')
i += len(anchor)
new = text[:i] + '\n' + '\n'.join(blocks[n].strip('\n') for n in (107, 108)) + '\n' + text[i:]
new = re.sub(r'\n{4,}', '\n\n\n', new)
open(WORKLOG, 'w', encoding='utf-8', newline='').write(new)
print('order now: %s' % ', '.join(re.findall(r'PANDORA-PASS-(\d+):BEGIN', new)[-6:]))
