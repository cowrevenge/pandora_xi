"""PASS 125 population arm: the true blast radius of emitting a non-colliding struct tag.

The rule I intend to ship: tools/gen_classes.py must not emit `struct X` for a class X whose tag is already
declared in a header that shares the judge prover's translation unit (cow_<entry>.c includes the vendor's
layout/cow.h -> structs.h/guest.h/calls.h AND our unit header -> our classes.h). Those classes get a
Pnx-prefixed tag and the class->tag map goes to types/tag_map.json, which tools/nativeize.py consults
everywhere it spells `struct <class>`.

Before shipping it, measure:
  A. the vendor tag set from the four directories the TU can reach (layout, runtime, runtime/win32,
     runtime/portable) - read only;
  B. which of our 454 typed classes collide (this is how many tags change in classes.h);
  C. for each colliding class, how many INSTALLED units spell `struct <class>` in CODE - those are frozen
     text and must be re-rendered in the same commit, or the build loses the type and x64 errors go non-zero;
  D. whether the proposed rename is free (not another class of ours, not a vendor tag, not an existing
     typedef name in xi_native.h) - a rename onto an occupied name trades one C2011 for another.
"""
import csv
import glob
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VENDOR_ROOT = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly')
SUBDIRS = ('layout', 'runtime', os.path.join('runtime', 'win32'), os.path.join('runtime', 'portable'))


def blank(text):
    text = re.sub(r'/\*.*?\*/', lambda m: ' ' * len(m.group(0)), text, flags=re.S)
    text = re.sub(r'(?m)//.*$', lambda m: ' ' * len(m.group(0)), text)
    return re.sub(r'"(?:\\.|[^"\\])*"', lambda m: ' ' * len(m.group(0)), text)


def vendor_tag_set():
    tags, typedefs = set(), set()
    n = 0
    for sub in SUBDIRS:
        for f in glob.glob(os.path.join(VENDOR_ROOT, sub, '*.h')):
            n += 1
            t = blank(open(f, encoding='utf-8', errors='replace').read())
            for m in re.finditer(r'\btypedef\s+struct\s+([A-Za-z_]\w*)\s*\{', t):
                tags.add(m.group(1))
            for m in re.finditer(r'(?m)^\s*struct\s+([A-Za-z_]\w*)\s*(?:\{|;)', t):
                tags.add(m.group(1))
            for m in re.finditer(r'\btypedef\s+struct[^;{]*\{[^}]*\}\s*([A-Za-z_]\w*)\s*;', t, flags=re.S):
                typedefs.add(m.group(1))
            for m in re.finditer(r'(?m)^\s*typedef\s+struct\s+([A-Za-z_]\w*)\s+(\w+)\s*;', t):
                tags.add(m.group(1))
                typedefs.add(m.group(2))
    return tags, typedefs, n


tags, typedefs, nfiles = vendor_tag_set()
print('A. vendor headers scanned: %d  -> struct tags: %d  typedef names: %d'
      % (nfiles, len(tags), len(typedefs)))

classes = set()
with open(os.path.join(ROOT, 'types', 'fields.csv'), encoding='utf-8', newline='') as fh:
    for row in csv.DictReader(fh):
        classes.add(row['class'])
collide = sorted(c for c in classes if c in tags)
print('B. our typed classes: %d   colliding with a vendor tag: %d' % (len(classes), len(collide)))
for c in collide:
    print('      %s' % c)

own_typedefs = set()
xn = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
if os.path.exists(xn):
    s = blank(open(xn, encoding='utf-8', errors='replace').read())
    own_typedefs |= set(re.findall(r'(?m)^\s*typedef\s+\w[\w\s\*]*?\s+(\w+)\s*;', s))
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.h')):
    s = blank(open(p, encoding='utf-8', errors='replace').read())
    own_typedefs |= set(re.findall(r'\bPnx[A-Z]\w*', s))

need_render = {}
for c in collide:
    hits = []
    for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')) + \
             glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.h')):
        raw = open(p, encoding='utf-8', errors='replace').read()
        if re.search(r'(?<![\w.])struct\s+%s\b' % re.escape(c), blank(raw)):
            hits.append(os.path.relpath(p, ROOT))
    need_render[c] = hits
print('C. installed units spelling `struct <colliding>` in CODE (must be re-rendered):')
for c, hits in need_render.items():
    print('      %-28s %d file(s)%s' % (c, len(hits), (' e.g. ' + ', '.join(
        os.path.basename(h) for h in hits[:4])) if hits else ''))
print('   total files to re-render: %d' % len({f for h in need_render.values() for f in h}))

print('D. proposed tag free?')
for c in collide:
    prop = 'Pnx' + c
    ok = prop not in classes and prop not in tags and prop not in typedefs and prop not in own_typedefs
    print('      %-28s -> %-32s free=%s' % (c, prop, ok))

# also: does any OTHER struct in classes.h reference a colliding class as a member target?
ch = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8', errors='replace').read()
for c in collide:
    n_ref = len(re.findall(r'struct\s+%s\s*\*' % re.escape(c), blank(ch)))
    print('      %s used as a member pointer type in classes.h: %d' % (c, n_ref))
json.dump({'collide': collide, 'render': need_render},
          open(os.path.join(ROOT, 'build', 'tagrename_125.json'), 'w'), indent=1, sort_keys=True)
print('\nwrote build/tagrename_125.json')
