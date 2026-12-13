"""Pass 125: prove the include chain that puts both definitions in one translation unit.

Prints, for the poisoned entry (1012de20) and for one pass-120 unit:
  - every file the judge tree copied for that chunk,
  - the include lines of each, transitively, so we see which file brings in the vendor's layout/structs.h
    and which brings in our classes.h,
  - the lines that spell the colliding tag in CODE (comments blanked) - what a rename must cover.
"""
import glob
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TREE = os.path.join(ROOT, 'build', 'judge_tree')


def blank(text):
    text = re.sub(r'/\*.*?\*/', lambda m: ' ' * len(m.group(0)), text, flags=re.S)
    text = re.sub(r'(?m)//.*$', lambda m: ' ' * len(m.group(0)), text)
    text = re.sub(r'"(?:\\.|[^"\\])*"', lambda m: ' ' * len(m.group(0)), text)
    return text


if not os.path.isdir(TREE):
    print('(no build/judge_tree - run tools/judge_native.py first)')
else:
    files = sorted(glob.glob(os.path.join(TREE, '**', '*.h'), recursive=True)
                   + glob.glob(os.path.join(TREE, '**', '*.c'), recursive=True))
    print('judge_tree holds %d source files' % len(files))
    for want in ('1012de20', '100dc040', '100dc080', '100dc090'):
        hits = [f for f in files if want in os.path.basename(f)]
        print('\n=== files naming %s ===' % want)
        for f in hits:
            s = open(f, encoding='utf-8', errors='replace').read()
            print(' %s' % os.path.relpath(f, TREE))
            for m in re.finditer(r'(?m)^#include.*$', s):
                print('    %s' % m.group(0).strip())
            for m in re.finditer(r'(?m)^.*CowFrameNetClock.*$', s):
                print('    L %s' % m.group(0).strip()[:150])

    print('\n=== who includes classes.h (in the tree) ===')
    for f in files:
        s = open(f, encoding='utf-8', errors='replace').read()
        if re.search(r'#include\s+"(classes\.h|[^"]*classes\.h)"', s):
            print('   %s' % os.path.relpath(f, TREE))
    print('\n=== who includes structs.h / cow.h (the vendor side) ===')
    for f in files:
        s = open(f, encoding='utf-8', errors='replace').read()
        if re.search(r'#include\s+"[^"]*(structs|cow)\.h"', s):
            print('   %-44s %s' % (os.path.relpath(f, TREE),
                                   ', '.join(re.findall(r'#include\s+"([^"]+)"', s))[:120]))
    print('\n=== does the vendor structs.h guard itself? ===')
    p = os.path.join(TREE, 'layout', 'structs.h')
    if os.path.exists(p):
        s = open(p, encoding='utf-8', errors='replace').read()
        for m in re.finditer(r'(?m)^#(ifndef|define|endif|if).*$', s):
            print('   %s' % m.group(0).strip())
        i = s.find('struct CowFrameNetClock')
        k = s.rfind('typedef struct', 0, i) if i > 0 else -1
        print('   our-copy definition starts at %d: %s' % (k, s[k:k + 60].replace('\n', ' ') if k > 0 else '-'))
