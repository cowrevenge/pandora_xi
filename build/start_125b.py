"""PASS 125b: the proof run, in the background, for a list of entries.

The prover is the only thing that decides a verdict, so every claim here is made by running tools/judge_native.py
over real rows and reading the store back. Rows are given on the command line; the log keeps the prover's own
lines (TIERS / LNK / error C) so a failure is visible rather than inferred.
"""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
entries = sys.argv[1].split(',')
tag = sys.argv[2] if len(sys.argv) > 2 else 'b'
log = os.path.join(ROOT, 'build', 'prove125_%s.log' % tag)
pidf = os.path.join(ROOT, 'build', 'prove125_%s.pid' % tag)
env = dict(os.environ, PYTHONIOENCODING='utf-8')
with open(log, 'w', encoding='utf-8') as fh:
    p = subprocess.Popen([sys.executable, os.path.join(ROOT, 'tools', 'judge_native.py'),
                          '--entries', ','.join(entries)],
                         cwd=ROOT, env=env, stdout=fh, stderr=subprocess.STDOUT)
open(pidf, 'w').write(str(p.pid))
print('started pid %s -> %s (%d rows)' % (p.pid, os.path.relpath(log, ROOT), len(entries)))
