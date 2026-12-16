"""Why does tools/gen_classes.py exit 1 when fed the ON fields.csv and 0 on the OFF one?

The control proved every generated artefact stayed byte-identical, so the nonzero exit is either an error raised
AFTER writing (an unrelated crash) or a refusal that does not change the artefacts. This asks it directly and
prints both streams, then restores types/ from git and reports the tree clean.
"""
import io
import os
import shutil
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
GC_PATHS = ['types/classes.h', 'types/check32.c', 'types/UNKNOWN.csv', 'types/tag_map.json',
            'types/layout_index.json', 'types/fields.csv']
BACKUP = os.path.join(HERE, 'backup_repro214')
if os.path.isdir(BACKUP):
    shutil.rmtree(BACKUP)
os.makedirs(BACKUP)
for rel in GC_PATHS:
    src = os.path.join(ROOT, rel)
    if os.path.isfile(src):
        shutil.copy2(src, os.path.join(BACKUP, os.path.basename(rel)))

which = sys.argv[1] if len(sys.argv) > 1 else 'on'
pool = os.path.join(HERE, 'fields_on214.csv' if which == 'on' else 'fields_off214.csv')
shutil.copy2(pool, os.path.join(ROOT, 'types', 'fields.csv'))
r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'gen_classes.py')],
                   cwd=ROOT, capture_output=True, text=True, encoding='utf-8', errors='replace')
print('rc=%s' % r.returncode)
print('--- STDOUT (last 3000) ---')
print((r.stdout or '')[-3000:])
print('--- STDERR (last 4000) ---')
print((r.stderr or '')[-4000:])
for rel in GC_PATHS:
    b = os.path.join(BACKUP, os.path.basename(rel))
    if os.path.isfile(b):
        shutil.copy2(b, os.path.join(ROOT, rel))
chk = subprocess.run(['git', 'status', '--porcelain', 'types/'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
print('restore: types/ %s' % ('CLEAN' if not chk else 'DIRTY -> ' + chk))
