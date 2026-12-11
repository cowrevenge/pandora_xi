"""Regenerate the block-entry / machine-register class so the alignment rule can release units.

Chunked because a single nativeize call over the whole class overruns the shell cap. Reports the
registry delta so the gain is measured, not assumed.
"""
import csv
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
LIMIT = int(os.environ.get('RC_LIMIT', '600'))
CHUNK = int(os.environ.get('RC_CHUNK', '120'))
TMO = int(os.environ.get('RC_TIMEOUT', '110'))


def registry_count():
    return len(json.load(open(REGISTRY, encoding='utf-8'))) if os.path.exists(REGISTRY) else 0


rows = []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    why = (r.get('why') or '').strip()
    if 'reads/writes machine registers' in why or 'not native yet' in why:
        rows.append(r['entry'])
seen, pop = set(), []
for e in sorted(set(rows)):
    if e in seen:
        continue
    seen.add(e)
    if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
        pop.append(e)
    if len(pop) >= LIMIT:
        break
print('population to regenerate: %d' % len(pop))
before = registry_count()
t0 = time.time()
for i in range(0, len(pop), CHUNK):
    chunk = pop[i:i + CHUNK]
    env = dict(os.environ)
    env['PNX_APPEND'] = '1'
    try:
        subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'nativeize.py'),
                        '--entries', ','.join(chunk)], cwd=ROOT, env=env,
                       capture_output=True, text=True, timeout=TMO)
    except subprocess.TimeoutExpired:
        print('  chunk %d timed out after %ds (continuing)' % (i // CHUNK, TMO))
    print('  chunk %d done, registry %d, %.0fs' % (i // CHUNK, registry_count(), time.time() - t0))
    if time.time() - t0 > 240:
        print('  stopping at the turn budget; rerun to continue')
        break
print('registry %d -> %d (+%d)' % (before, registry_count(), registry_count() - before))
