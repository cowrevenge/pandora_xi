"""Normalize recorded hunk pairs so removing a rule cannot glue two statements together.

Re-recording takes the after-text from the shipped file (so it ends in a newline) while the before-text
was written by hand (often without one). Replaying `after -> before` then deletes the line break and
produces a module that will not compile, which shows up as a traceback in the negative arm rather than
a clean verdict.
"""
import importlib
import io
import os
import py_compile
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'build'))

for name in sys.argv[1:] or ['patch_conv_reason']:
    mod = importlib.import_module(name)
    hunks = [list(h) for h in mod.HUNKS]
    fixed = 0
    for h in hunks:
        if h[1].endswith('\n') and not h[0].endswith('\n'):
            h[0] = h[0] + '\n'
            fixed += 1
    if not fixed:
        print('%s: nothing to normalize' % name)
        continue
    p = os.path.join(ROOT, 'build', name + '.py')
    src = io.open(p, encoding='utf-8').read()
    m = re.search(r'(?m)^HUNKS = \[.*?^\]\n', src, re.S) or re.search(r'(?m)^HUNKS = \[.*\]\n', src)
    if not m:
        print('%s: no HUNKS assignment found' % name)
        continue
    src = src[:m.start()] + 'HUNKS = ' + repr([tuple(h) for h in hunks]) + '\n' + src[m.end():]
    with io.open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(src)
    py_compile.compile(p, doraise=True)
    print('%s: normalized %d hunk(s)' % (name, fixed))
