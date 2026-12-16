"""Pass 214: the control proved the objectvar rows move the generated layout (classes.h, check32.c, UNKNOWN.csv).
UNKNOWN.csv moving is the point. classes.h and check32.c moving is the claim breaking - so this prints WHAT moved
and asks whether it can be traced to the run-union repair taking the new rows as candidates, or to classes that
were 'no fields' and are now typed at all.
"""
import difflib
import io
import os
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
GC_PATHS = ['types/classes.h', 'types/check32.c', 'types/UNKNOWN.csv', 'types/tag_map.json',
            'types/layout_index.json', 'types/fields.csv']
SNAP = os.path.join(HERE, 'snap214')
for side in ('off', 'on'):
    d = os.path.join(SNAP, side)
    if os.path.isdir(d):
        shutil.rmtree(d)
    os.makedirs(d)
BACKUP = os.path.join(HERE, 'backup_diff214')
if os.path.isdir(BACKUP):
    shutil.rmtree(BACKUP)
os.makedirs(BACKUP)
for rel in GC_PATHS:
    src = os.path.join(ROOT, rel)
    if os.path.isfile(src):
        shutil.copy2(src, os.path.join(BACKUP, os.path.basename(rel)))
try:
    for side, pool in (('off', 'fields_off214.csv'), ('on', 'fields_on214.csv')):
        shutil.copy2(os.path.join(HERE, pool), os.path.join(ROOT, 'types', 'fields.csv'))
        r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'gen_classes.py')],
                           cwd=ROOT, capture_output=True, text=True, encoding='utf-8', errors='replace')
        print('%s rc=%s' % (side, r.returncode))
        for rel in GC_PATHS[:-1]:
            shutil.copy2(os.path.join(ROOT, rel), os.path.join(SNAP, side, os.path.basename(rel)))
finally:
    for rel in GC_PATHS:
        b = os.path.join(BACKUP, os.path.basename(rel))
        if os.path.isfile(b):
            shutil.copy2(b, os.path.join(ROOT, rel))
    chk = subprocess.run(['git', 'status', '--porcelain', 'types/'], cwd=ROOT,
                         capture_output=True, text=True).stdout.strip()
    print('restore: types/ %s' % ('CLEAN' if not chk else 'DIRTY -> ' + chk))

for name in ('classes.h', 'check32.c', 'UNKNOWN.csv'):
    a = io.open(os.path.join(SNAP, 'off', name), encoding='utf-8', errors='replace').read().splitlines()
    b = io.open(os.path.join(SNAP, 'on', name), encoding='utf-8', errors='replace').read().splitlines()
    diff = list(difflib.unified_diff(a, b, lineterm='', n=0))
    add = [l for l in diff if l.startswith('+') and not l.startswith('+++')]
    rem = [l for l in diff if l.startswith('-') and not l.startswith('---')]
    print('\n%s: -%d +%d' % (name, len(rem), len(add)))
    for l in rem[:12]:
        print('   ', l[:150])
    for l in add[:12]:
        print('   ', l[:150])
