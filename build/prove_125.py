"""PASS 125: does the fix change the verdict? Re-grade the rows the C2011 was killing.

Run through the shipping judge entry point (tools/judge_native.py) so the answer comes from the prover, not
from an opinion, and print each row's tier/why/blocks/clean. The rows are the ones the store has as
error|link_error and nocompile|compile_blocked; a row that was `error` because our header redefined a vendor
tag must now produce a real verdict (gold/fail/silver/weak), and if it still says error the log is quoted so
the next cause is visible instead of guessed.
"""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
entries = sys.argv[1:] or ['100016c0', '10002790', '100088f0']
env = dict(os.environ, PYTHONIOENCODING='utf-8')
p = subprocess.run([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                    '--entries', ','.join(entries)],
                   cwd=ROOT, env=env, capture_output=True, text=True, timeout=1500)
out = (p.stdout or '') + '\n' + (p.stderr or '')
print(out[-5000:])
open(os.path.join(ROOT, 'build', 'judge_125_proof.log'), 'w', encoding='utf-8').write(out)

V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
store = json.load(open(V, encoding='utf-8'))
rows = store.get('rows', store)
print('\nstore now says:')
for e in entries:
    r = rows.get(e) if isinstance(rows, dict) else None
    print('   %-10s %s' % (e, r))
