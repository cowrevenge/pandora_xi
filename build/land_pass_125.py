"""PASS 125 / 125b worklog landing: write the section between the anchors tools/status.py owns.

Same discipline as the earlier land_pass scripts: the section goes in AFTER the previous :END marker, the block
is delimited by its own BEGIN/END comments so a re-run replaces it instead of duplicating it, and nothing else in
docs/WORKLOG.md is touched.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DOC = os.path.join(ROOT, 'docs', 'WORKLOG.md')
TAG = sys.argv[1] if len(sys.argv) > 1 else '125'
SRC = sys.argv[2] if len(sys.argv) > 2 else 'build/worklog_125.md'

BEGIN = '<!-- PANDORA-PASS-%s:BEGIN -->' % TAG
END = '<!-- PANDORA-PASS-%s:END -->' % TAG
body = open(os.path.join(ROOT, SRC), encoding='utf-8').read().rstrip() + '\n'
block = '%s\n%s\n%s\n' % (BEGIN, body, END)

t = open(DOC, encoding='utf-8').read()
pat = re.compile(re.escape(BEGIN) + r'.*?' + re.escape(END) + r'\n?', re.S)
# a lambda, not the string: re.sub reads backslash escapes in the REPLACEMENT, and this document is full of
# them (`\w`, `\s`) - passing the block directly raised "bad escape \w" and left the section un-landed
if pat.search(t):
    t = pat.sub(lambda _m: block, t, count=1)
    print('replaced the existing section for pass %s' % TAG)
else:
    marks = [m.end() for m in re.finditer(r'<!-- PANDORA-PASS-\d+:END -->\n?', t)]
    at = max(marks) if marks else len(t)
    t = t[:at] + '\n' + block + t[at:]
    print('inserted the section for pass %s at offset %d' % (TAG, at))
open(DOC, 'w', encoding='utf-8').write(t)
print('docs/WORKLOG.md now %d lines' % len(t.splitlines()))
