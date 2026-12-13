"""Pass 125: which tags actually share a translation unit with our classes.h?

The judge tree compiles cow_<e>.c, whose include list is fixed and small: cow.h (which pulls guest.h,
runtime.h, gthread.h, addresses.h, enums.h, structs.h, handles.h, vtables.h, calls.h, x87.h), cow_call.h,
cow_rise.h, lifted_bridges.h, then OUR unit's .c, whose .h includes xi_native.h and classes.h. So the tags
that can collide with ours are exactly the ones declared in THAT set - not the 21,879 files under vendor/src.
(build/collide_125.py's 49 and my first wide scan's 454 were both wrong answers to different questions; the
log evidence is the control: the poisoned chunk shows exactly ONE C2011, CowFrameNetClock, added in pass 120.)

Prints the TU-visible tag set, its intersection with our 454 classes, and for each collision whether any
installed unit spells `struct <tag>` in CODE (comments/strings blanked) - what a rename must cover.
"""
import csv
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly')
TREE = os.path.join(ROOT, 'build', 'judge_tree')


def blank(text):
    text = re.sub(r'/\*.*?\*/', lambda m: ' ' * len(m.group(0)), text, flags=re.S)
    text = re.sub(r'(?m)//.*$', lambda m: ' ' * len(m.group(0)), text)
    text = re.sub(r'"(?:\\.|[^"\\])*"', lambda m: ' ' * len(m.group(0)), text)
    return text


# the include closure of the chunk's TU, resolved the way the compiler resolves it (flat tree + /I layout)
roots = [TREE, os.path.join(TREE, 'layout'), os.path.join(VENDOR, 'layout'),
         os.path.join(VENDOR, 'runtime'), os.path.join(VENDOR, 'runtime', 'win32'),
         os.path.join(VENDOR, 'runtime', 'portable')]
seen, tu_files = set(), []


def resolve(name):
    for r in roots:
        p = os.path.normpath(os.path.join(r, name))
        if os.path.isfile(p):
            return p
    return None


def walk(name):
    p = resolve(name)
    if not p or p in seen:
        return
    seen.add(p)
    tu_files.append(p)
    t = open(p, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'#include\s+"([^"]+)"', t):
        walk(m.group(1))


for seed in ('cow.h', 'cow_call.h', 'cow_rise.h', 'lifted_bridges.h', 'xi_native.h', 'classes.h'):
    walk(seed)
print('translation unit sees %d header file(s) (from the 6 seeds the chunk includes)' % len(tu_files))
for p in sorted(tu_files):
    if 'judge_tree' not in p:
        print('   V %s' % os.path.relpath(p, ROOT))

tags, typedefs = set(), set()
for p in tu_files:
    if os.path.basename(p) == 'classes.h':
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'\btypedef\s+struct\s+([A-Za-z_]\w*)\s*\{', t):
        tags.add(m.group(1))
    for m in re.finditer(r'(?m)^\s*struct\s+([A-Za-z_]\w*)\s*(\{|;)', t):
        tags.add(m.group(1))
    for m in re.finditer(r'\btypedef\s+struct\s*[^;{]*\{[^}]*\}\s*([A-Za-z_]\w*)\s*;', t, flags=re.S):
        typedefs.add(m.group(1))
    for m in re.finditer(r'(?m)^\s*typedef\s+struct\s+([A-Za-z_]\w*)\s+(\w+)\s*;', t):
        typedefs.add(m.group(2))
        if m.group(1) != m.group(2):
            tags.add(m.group(1))
print('\nTU-visible vendor struct tags: %d   plus TU-visible typedef names: %d'
      % (len(tags), len(typedefs)))

classes = set()
with open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', newline='') as fh:
    for row in csv.DictReader(fh):
        classes.add(row['class'])

collide = sorted(c for c in classes if c in tags)
print('\nCOLLISIONS (we define struct X in classes.h and the same TU declares that tag): %d' % len(collide))
for c in collide:
    print('   %-28s vendor typedef-names-it=%s' % (c, c in typedefs))

code_refs, comment_only = {}, {}
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')) + \
         glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.h')):
    raw = open(p, encoding='utf-8', errors='replace').read()
    code = blank(raw)
    for c in collide:
        if re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(c), code):
            code_refs.setdefault(c, []).append(os.path.relpath(p, ROOT))
        elif re.search(r'(?<![\w.])%s\b' % re.escape(c), raw):
            comment_only.setdefault(c, []).append(os.path.relpath(p, ROOT))
print('\ninstalled files spelling `struct <colliding>` in CODE:')
for c in collide:
    print('   %-28s %d' % (c, len(code_refs.get(c, []))))
    for f in code_refs.get(c, [])[:6]:
        print('        %s' % f)
print('installed files naming it only in COMMENTS (harmless):')
for c in collide:
    print('   %-28s %d' % (c, len(comment_only.get(c, []))))

print('\ncontrol - does the C2011 the compiler actually reported match this set?')
print('   compiler said: CowFrameNetClock ; census says: %s' % (', '.join(collide) or 'none'))
json.dump({'tu_headers': len(tu_files), 'vendor_tags': sorted(tags), 'collisions': collide,
           'code_refs': code_refs, 'comment_only': comment_only},
          open(os.path.join(ROOT, 'build', 'tagcollide_125.json'), 'w'), indent=1, sort_keys=True)
print('\nwrote build/tagcollide_125.json')
