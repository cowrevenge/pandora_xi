"""Unship entries the generator no longer releases, for an explicit list.

prune_stale_native3 works from the census, and a rule tightened mid-pass leaves rows shipped under the
old generator that the current one refuses while the census still says nothing about them. This takes
the list, asks the CURRENT generator each entry, and removes the files plus the registry key for the
ones that now refuse - so the board counts them as vendor lift again and the numbers stay honest.
"""
import io
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

entries = sys.argv[1:]
if not entries:
    pri = json.load(open(os.path.join(ROOT, 'build', 'judge_priority.json'), encoding='utf-8'))
    entries = pri.get('entries', list(pri)) if isinstance(pri, dict) else pri
print('checking %d entries against the current generator' % len(entries))

layout = NZ.load_layout()
reg = json.load(open(REGISTRY, encoding='utf-8'))
removed_files = removed_keys = kept = 0
for e in entries:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    try:
        res = NZ.transpile(e, io.open(p, encoding='utf-8', errors='replace').read(), layout, {}, '', reg)
    except Exception:                                          # noqa: BLE001
        continue
    if res and not res[3]:
        kept += 1
        continue
    hits = []
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.endswith('_%s.c' % e) or f.endswith('_%s.h' % e):
                hits.append(os.path.join(base, f))
    for h in hits:
        os.remove(h)
        removed_files += 1
    if e in reg:
        del reg[e]
        removed_keys += 1
    print('  unshipped %s (%d file(s)) - %s'
          % (e, len(hits), (res[3][:90] if res and res[3] else 'refused')))

if removed_keys:
    with io.open(REGISTRY, 'w', encoding='utf-8', newline='') as fh:
        json.dump(reg, fh, indent=1, sort_keys=True)
print('still released: %d; files removed: %d; registry keys removed: %d; registry now %d'
      % (kept, removed_files, removed_keys, len(reg)))
