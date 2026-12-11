"""Pass 24: regenerate the self-calling rows so the rule can release them.

Chunked, with the registry delta reported, because a single nativeize call over the whole population can
overrun the turn budget. Only rows that actually contain a self call are attempted, so the run is targeted
rather than a full sweep.
"""
import io
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
CHUNK = int(os.environ.get('SC_CHUNK', '30'))
TMO = int(os.environ.get('SC_TIMEOUT', '105'))
LIMIT = int(os.environ.get('SC_LIMIT', '120'))


def registry_count():
    return len(json.load(open(REGISTRY, encoding='utf-8')))


cands = []
for f in sorted(os.listdir(LIFTED)):
    if not f.endswith('.c'):
        continue
    e = f[4:-2]
    t = io.open(os.path.join(LIFTED, f), encoding='utf-8', errors='replace').read()
    if re.search(r'cow_\w+\s*\(\s*g\s*,\s*(?:COW_IMG\(\s*)?0x%s\s*u?\s*\)' % e, t, re.I):
        cands.append(e)
cands = cands[:LIMIT]
print('self-calling rows to attempt: %d' % len(cands))
before = registry_count()
t0 = time.time()
for i in range(0, len(cands), CHUNK):
    env = dict(os.environ)
    env['PNX_APPEND'] = '1'
    try:
        subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'nativeize.py'),
                        '--entries', ','.join(cands[i:i + CHUNK])], cwd=ROOT, env=env,
                       capture_output=True, text=True, timeout=TMO)
    except subprocess.TimeoutExpired:
        print('  chunk %d timed out' % (i // CHUNK))
    print('  chunk %d done, registry %d, %.0fs' % (i // CHUNK, registry_count(), time.time() - t0))
    if time.time() - t0 > 230:
        print('  stopping at the turn budget; rerun to continue')
        break
print('registry %d -> %d (+%d)' % (before, registry_count(), registry_count() - before))
