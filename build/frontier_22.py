"""Pass 22: recompute the frontier and regenerate it.

A row is on the frontier when EVERY clause it has is `callee/bridge target 0xX not native yet` and every
one of those X is native NOW. Earlier sessions found this set empty (the chains all ended in a real
defect), but the tree has since shipped units and a 1,481-line leaf became native, so the answer has to be
recomputed rather than remembered.

Callees are ints in the clause text and registry keys are '%08x' - comparing them directly is the bug that
once made this look permanently empty.
"""
import csv
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
WAIT = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{4,8})')
ONLY_WAIT = re.compile(r'^(?:callee|bridge target) 0x[0-9a-f]{4,8} not native yet(?: \(\w+\))?$')

registry = json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}


def native_entries():
    s = set()
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.endswith('.c'):
                m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
                if m:
                    s.add(m.group(1))
    return s


native = native_entries()
print('native units on disk: %d' % len(native))

frontier, near = [], []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if not w:
        continue
    parts = [p.strip() for p in w.split(';') if p.strip()]
    uniq = sorted(set(parts))
    if not all(ONLY_WAIT.match(p) for p in uniq):
        continue
    tgts = [m.group(1).lower()[-8:] for p in uniq for m in WAIT.finditer(p)]
    if not tgts:
        continue
    e = r['entry']
    if not os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
        continue
    if all(t in native for t in tgts):
        frontier.append(e)
    else:
        near.append((e, [t for t in tgts if t not in native]))

frontier = sorted(set(frontier))
print('FRONTIER (every awaited callee is native now): %d rows' % len(frontier))
print('still waiting on somebody: %d rows' % len(near))
import collections
hot = collections.Counter()
for _e, missing in near:
    for t in missing:
        hot[t] += 1
print('the units the rest wait on most: %s' % hot.most_common(6))

LIMIT = int(os.environ.get('FR_LIMIT', '150'))
CHUNK = int(os.environ.get('FR_CHUNK', '40'))
TMO = int(os.environ.get('FR_TIMEOUT', '105'))
if not frontier:
    sys.exit(0)
pop = frontier[:LIMIT]
before = len(native)
t0 = time.time()
for i in range(0, len(pop), CHUNK):
    env = dict(os.environ)
    env['PNX_APPEND'] = '1'
    try:
        subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'nativeize.py'),
                        '--entries', ','.join(pop[i:i + CHUNK])], cwd=ROOT, env=env,
                       capture_output=True, text=True, timeout=TMO)
    except subprocess.TimeoutExpired:
        print('  chunk %d timed out' % (i // CHUNK))
    print('  chunk %d done, native on disk %d, %.0fs' % (i // CHUNK, len(native_entries()), time.time() - t0))
    if time.time() - t0 > 235:
        print('  stopping at the turn budget')
        break
print('native on disk %d -> %d (+%d)' % (before, len(native_entries()), len(native_entries()) - before))
