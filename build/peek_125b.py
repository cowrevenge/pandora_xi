"""Pass 125 instrument: where is our struct tag spelled, and how is the judge tree assembled?

Three questions, all answered by reading this repo (never guessed):
  1. tools/gen_classes.py: the exact lines that emit `struct <Class> { ... } <Alias>;` - the place a
     non-colliding tag would be written instead.
  2. tools/nativeize.py: every site that SPELLS a struct tag into generated C (the text 'struct ' followed
     by a class name or a %s that becomes one). A rename must touch all of them or units will name a tag
     that no longer exists.
  3. tools/judge_native.py (+ whatever builds build/judge_tree): which files land in the judge tree, so we
     can see why the vendor's layout/structs.h and our classes.h share one translation unit.
"""
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def show(path, pat, label, ctx=0, limit=80):
    p = os.path.join(ROOT, path)
    if not os.path.exists(p):
        print('--- %s : MISSING %s' % (label, path))
        return
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    hits = [(i + 1, l) for i, l in enumerate(lines) if re.search(pat, l)]
    print('--- %s  (%s): %d line(s) match %r' % (label, path, len(hits), pat))
    for n, l in hits[:limit]:
        print('   %5d: %s' % (n, l.strip()[:170]))
    if len(hits) > limit:
        print('   ... %d more' % (len(hits) - limit))
    if ctx:
        for n, l in hits[:6]:
            print('   ~~~ context around %d' % n)
            for k in range(max(0, n - 1 - ctx), min(len(lines), n + ctx)):
                print('   %5d| %s' % (k + 1, lines[k][:170]))


show('tools/gen_classes.py', r'struct |typedef |PANDORA_PACKED|_Static_assert', 'gen_classes: tag emission', ctx=2, limit=60)
print()
show('tools/nativeize.py', r'struct ', 'nativeize: spells a struct tag', ctx=0, limit=120)
