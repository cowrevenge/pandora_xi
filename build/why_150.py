"""Why does hunk 1 not match? Print the exact text the patch script sees."""
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import patch_ceil150 as PT                                       # noqa: E402

text = PT._read()
print('total lines:', text.count(chr(10)))
for i, (b, a, c) in enumerate(PT.HUNKS, 1):
    print('hunk %d: count=%d (expected %d)' % (i, text.count(b), c))
    if text.count(b) != c:
        first = b.split(chr(10))[0].strip()
        j = text.find(first[:40])
        print('   looking for first line: %r' % first)
        print('   file has, at %d: %r' % (j, text[max(0, j - 40):j + 200]))
