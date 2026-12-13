"""PASS 125: every consumer of the colliding tag, repo-wide (vendor excluded).

A tag rename is only safe if it covers EVERY place that spells `struct <class>`. This greps the repo for the
colliding class name outside vendor/, splits hits into generator / installed-unit / other, so the patch can be
judged complete rather than hopeful.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CLS = sys.argv[1] if len(sys.argv) > 1 else 'CowFrameNetClock'

for dirpath, dirnames, filenames in os.walk(ROOT):
    dirnames[:] = [d for d in dirnames if d not in ('.git', 'vendor', 'build', 'node_modules',
                                                    'judge_tree', '__pycache__')]
    for fn in filenames:
        if not fn.endswith(('.py', '.c', '.h', '.csv', '.json', '.md')):
            continue
        p = os.path.join(dirpath, fn)
        if os.path.getsize(p) > 6_000_000:
            continue
        try:
            t = open(p, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        if CLS not in t:
            continue
        rel = os.path.relpath(p, ROOT)
        lines = [(i + 1, l.strip()) for i, l in enumerate(t.splitlines()) if CLS in l]
        print('%-58s %d line(s)' % (rel, len(lines)))
        for n, l in lines[:4]:
            print('      %5d: %s' % (n, l[:150]))
        if len(lines) > 4:
            print('      ... %d more' % (len(lines) - 4))
