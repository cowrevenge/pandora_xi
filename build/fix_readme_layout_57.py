"""Put the board where the brief says it goes: right under the README's first line.

tools/status.py only ever REPLACES the text between the two markers (status.py:440), so it preserves
wherever the markers happened to be. At some point the README acquired ~190 blank lines above BEGIN and
~190 below END, so the board renders a screen and a half down the page and the spec's "right under the
first line" is not met.

This compacts blank runs outside the board (never inside it, so status.py's own layout is untouched),
then proves the markers survived and the board text is byte-identical.
"""
import io
import re

P = r'D:\Projects\Working\cowrevenge\pandora_xi\README.md'
BEGIN = '<!-- PANDORA-STATUS:BEGIN -->'
END = '<!-- PANDORA-STATUS:END -->'

text = io.open(P, encoding='utf-8', newline='').read()
pre, rest = text.split(BEGIN, 1)
old_board, rest = rest.split(END, 1)
post = rest


def compact(s):
    s = re.sub(r'\n{4,}', '\n\n\n', s)
    return s.strip('\n')


pre2, post2 = compact(pre), compact(post)
new = pre2 + '\n\n' + BEGIN + old_board + END + '\n\n' + post2 + '\n'
assert BEGIN in new and END in new
assert new.split(BEGIN, 1)[1].split(END, 1)[0] == old_board, 'board text moved'
assert new.count(BEGIN) == 1 and new.count(END) == 1
open(P, 'w', encoding='utf-8', newline='').write(new)
lines = new.split('\n')
print('lines %d -> %d' % (len(text.split('\n')), len(lines)))
print('BEGIN now at line %d (was %d)' % (lines.index(BEGIN) + 1, text.split('\n').index(BEGIN) + 1))
print('board lines preserved: %s' % (len(old_board.splitlines()),))
for i, x in enumerate(lines[:8], 1):
    print('%3d| %s' % (i, x[:100]))
