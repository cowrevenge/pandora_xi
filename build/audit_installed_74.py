"""Integrity sweep: installed units under src/native that the classifier calls GUEST units.

tools/status.py counts native by re-classifying what is on disk (status.py:299), so these do not inflate the
headline - but they are installed, linked into the DLL, and callable by name, which is the state the harvest was
supposed to prevent. Also reports, for each, whether ANY other installed unit or header names it, because a
stray with callers cannot simply be deleted: the callers have to go back to the vendor lift too.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                                # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
units = []
for base, _d, files in os.walk(NATIVE):
    for f in files:
        if f.endswith('.c'):
            p = os.path.join(base, f)
            units.append((p, f, open(p, encoding='utf-8', errors='replace').read()))
bad = [(p, f, BD.classify(t)) for p, f, t in units if BD.classify(t)]
print('installed .c files under src/native: %d' % len(units))
print('classified as GUEST (should not be installed): %d' % len(bad))

# who calls them?
all_text = [(p, f, t) for p, f, t in units] + \
           [(os.path.join(dp, f), f, open(os.path.join(dp, f), encoding='utf-8', errors='replace').read())
            for dp, _d, fs in os.walk(NATIVE) for f in fs if f.endswith('.h')]
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
for p, f, hits in bad[:25]:
    m = re.search(r'_([0-9a-f]{8})\.c$', f)
    e = m.group(1) if m else ''
    name = f[:-2]
    callers = [g for _q, g, t in all_text if g != f and re.search(r'\b%s\s*\(' % re.escape(name), t)]
    print('  %-52s %-28s callers=%d in_registry=%s' % (f, '+'.join(hits)[:26], len(callers), e in reg))
    if callers:
        print('        called by: %s' % ', '.join(sorted(set(callers))[:4]))
if len(bad) > 25:
    print('  ... %d more' % (len(bad) - 25))
