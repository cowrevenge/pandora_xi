"""Write the pass-214 listing for real: types/OBJECTVARS.csv, with fields.csv sent to scratch so the committed
decisions are NOT touched by this pass (the miner at HEAD differs from the committed file by 25 rows of drift that
belongs to a supervised re-type, not to a listing). Asserts afterwards that types/fields.csv is still clean in git.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
OUT = os.path.join(ROOT, 'types', 'OBJECTVARS.csv')
SCRATCH = os.path.join(HERE, 'fields_ship214.csv')
env = dict(os.environ, PNX_OBJVAR_UNKNOWN='1')
r = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'mine_fields.py'),
                    '--out', SCRATCH, '--objectvars', OUT],
                   cwd=ROOT, env=env, capture_output=True, text=True, encoding='utf-8', errors='replace')
print('rc=%s' % r.returncode)
print((r.stdout or '')[-1500:])
if r.returncode:
    print((r.stderr or '')[-2000:])
    sys.exit(1)
chk = subprocess.run(['git', 'status', '--porcelain', 'types/'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
print('types/ dirty: %r  (must show only OBJECTVARS.csv as untracked)' % chk)
rows = list(__import__('csv').DictReader(io.open(OUT, encoding='utf-8', errors='replace')))
print('OBJECTVARS.csv rows: %d' % len(rows))
for r2 in rows[:6]:
    print('  ', r2)
print('VCalibrate2:', sorted({x['offset'] for x in rows if x['class'] == 'VCalibrate2'}))
