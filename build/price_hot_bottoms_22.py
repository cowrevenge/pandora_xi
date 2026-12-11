"""Pass 22: price the hot-bottom callees, i.e. the few functions that block the most of the build.

The census says the biggest single bottom is a handful of callees named by hundreds of refusing rows
(0x10311bf0, 0x10311bfb, 0x10311c6c, 0x10152ef0, 0x102858b0, 0x1015e350). If a function that 600 rows
wait on becomes native, those 600 rows are the reward - so the class to take is whatever blocks THAT
function, priced per bottom, not the aggregate clause counts (which are dominated by the same few names
and read like many classes when they are one).

For each bottom it reports: how many rows wait on it, whether a vendor lift exists, whether it is already
native, and its OWN refusal clause (what the generator says when asked to nativeize it). That last column
is the class.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')

registry = json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}

# who do the refusing rows wait on?
waiting = {}
pat = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{4,8})')
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if not w:
        continue
    for m in pat.finditer(w):
        waiting.setdefault(m.group(1).lower()[-8:], set()).add(r['entry'])

hot = sorted(waiting.items(), key=lambda kv: -len(kv[1]))[:14]


def native_files(entry):
    out = []
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.endswith('_%s.c' % entry):
                out.append(os.path.join(base, f))
    return out


print('%-10s %6s %6s %7s   %s' % ('bottom', 'waits', 'lift', 'native', 'its own refusal clause'))
layout = NZ.load_layout()
rows = []
for e, dependents in hot:
    has_lift = os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e))
    nfiles = native_files(e)
    clause = 'ALREADY NATIVE' if nfiles else 'no lift'
    if has_lift and not nfiles:
        try:
            res = NZ.transpile(e, open(os.path.join(LIFTED, 'cow_%s.c' % e),
                                       encoding='utf-8', errors='replace').read(),
                               layout, {}, '', registry)
            clause = (res[3][:110] if res and res[3] else 'refused (no clause)')
        except Exception as exc:                                 # noqa: BLE001
            clause = 'EXCEPTION %s' % str(exc)[:80]
    print('%-10s %6d %6s %7s   %s' % (e, len(dependents), 'yes' if has_lift else 'NO',
                                       'yes' if nfiles else 'no', clause))
    rows.append((e, len(dependents), has_lift, bool(nfiles)))

print('\ntop 14 bottoms block %d distinct rows in total'
      % len(set().union(*[v for _k, v in hot]) if hot else set()))
# where does each blocked bottom sit if we cannot nativeize it?
for e, n, has_lift, isn in rows[:8]:
    if not has_lift:
        print('  %s has NO VENDOR LIFT (%d rows wait on it) - it is a no-lift problem, not a rewrite one'
              % (e, n))
