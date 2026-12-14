"""PASS 133 no-drift A/B: did the self-as-parameter typing re-render any installed unit?

The rule added 53 fields and upgraded 3 `unknown` listings to typed, across ~40 classes. A unit is only
released by typing, so a class gaining members can in principle change how one of its INSTALLED units renders
- and an installed unit that was judged against one rendering must not be silently replaced by another.

This runs build/nodrift_132.py twice over the classes the rule touched: once with the working-tree layout (ON)
and once with HEAD's types/ (OFF), and compares the two sets of moved units. Moved in BOTH arms = pre-existing
staleness (later installs made their callees native, which is the cause pass 132 measured); moved only ON =
this rule, and those units are named so they get re-judged before anything is booked.
"""
import csv
import json
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TYPED = ['classes.h', 'check32.c', 'fields.csv', 'layout_index.json', 'UNKNOWN.csv']
ONDIR = os.path.join(ROOT, 'build', '_133_on')
OFFCSV = os.path.join(ROOT, 'build', 'fields_off_133.csv')
ONCSV = os.path.join(ROOT, 'build', 'fields_pself_133.csv')

# the classes the rule touched, from the two miner runs (never from memory)
def classes_of(path):
    return {(r['class'], int(r['offset'], 16)) for r in csv.DictReader(open(path, encoding='utf-8', newline=''))}


touched = sorted({c for c, _o in (classes_of(ONCSV) - classes_of(OFFCSV))})
print('classes touched by the rule: %d' % len(touched))


def moved(arm):
    p = subprocess.run([sys.executable, os.path.join(ROOT, 'build', 'nodrift_132.py')] + touched,
                       capture_output=True, text=True, cwd=ROOT, timeout=2400)
    out = (p.stdout or '') + (p.stderr or '')
    open(os.path.join(ROOT, 'build', 'nodrift_133_%s.log' % arm), 'w', encoding='utf-8').write(out)
    return {m.group(1) for m in re.finditer(r'^\s+(?:TEXT MOVED|NOW REFUSED|RAISED) ([0-9a-f]{8})',
                                             out, re.M)}, out


os.makedirs(ONDIR, exist_ok=True)
for f in TYPED:
    shutil.copyfile(os.path.join(ROOT, 'types', f), os.path.join(ONDIR, f))
try:
    on, out_on = moved('on')
    for f in TYPED:
        subprocess.run(['git', 'checkout', '--', os.path.join('types', f)], cwd=ROOT, check=True)
    off, _out_off = moved('off')
finally:
    for f in TYPED:
        shutil.copyfile(os.path.join(ONDIR, f), os.path.join(ROOT, 'types', f))
    print('restored the ON typing files')

print('\nmoved ON  : %d' % len(on))
print('moved OFF : %d' % len(off))
only_on = sorted(on - off)
print('\nmoved ONLY ON (caused by this rule): %d %s' % (len(only_on), only_on))
store = {}
p = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
if os.path.exists(p):
    store = json.load(open(p, encoding='utf-8'))
    store = store.get('rows', store)
for e in only_on:
    r = store.get(e) or {}
    print('   %s store=%s' % (e, r.get('tier') or 'never judged'))
if not only_on:
    print('no-drift arm PASSES (the moved set is identical both arms)')
sys.exit(1 if only_on else 0)
