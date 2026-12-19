"""Pass 248: append to the section this pass already owns, instead of landing a duplicate section.

build/land_pass_125.py writes a whole BEGIN/END block per pass number; a second call with 248 would create a
second block. This inserts the new paragraphs INSIDE the existing pass-248 section, before its END marker, and
refuses if the markers are not exactly one each.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
B = '<!-- PANDORA-PASS-' + (os.environ.get('SEC','248')) + ':BEGIN -->'
E = '<!-- PANDORA-PASS-' + (os.environ.get('SEC','248')) + ':END -->'

ADD = open(os.path.join(ROOT, 'build', os.environ.get('ADD', 'worklog_248b.md')), encoding='utf-8').read().strip()
GUARD = os.environ.get('GUARD') or 'THE GAP IS NOT THE WHOLE STORY'

t = open(PATH, encoding='utf-8').read()
if t.count(B) != 1 or t.count(E) != 1:
    print('markers not unique (BEGIN %d, END %d) - refusing' % (t.count(B), t.count(E)))
    sys.exit(1)
if GUARD in t:
    print('already appended (%r present) - refusing to double-append' % GUARD)
    sys.exit(0)
i = t.index(E)
t = t[:i] + '\n' + ADD + '\n\n' + t[i:]
open(PATH, 'w', encoding='utf-8', newline='').write(t)
print('appended %d characters inside the pass-248 section; WORKLOG.md now %d lines'
      % (len(ADD), t.count(chr(10)) + 1))
