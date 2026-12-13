"""Pass 93 patch debugging: apply the hunks in memory and show the lines around the syntax error,
so the indentation fault is read rather than guessed. Writes nothing."""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import patch_tailframe_93 as PT                                # noqa: E402

text = open(PT.TARGET, encoding='utf-8', newline='').read()
for i, (before, after, count) in enumerate(PT.HUNKS):
    after = after.replace('__SPREAD__', PT.SP_READ)
    got = text.count(before)
    if got != count:
        print('hunk %d anchors %d' % (i + 1, got))
        sys.exit(1)
    text = text.replace(before, after, count)
    print('hunk %d applied' % (i + 1))
lines = text.split('\n')
try:
    compile(text, 'x', 'exec')
    print('COMPILES')
except SyntaxError as exc:
    print('SyntaxError at line %s: %s' % (exc.lineno, exc.msg))
    lo = max(0, (exc.lineno or 1) - 14)
    for n, ln in enumerate(lines[lo:(exc.lineno or 1) + 3], lo + 1):
        print('%5d|%s' % (n, ln))
sys.exit(0)
