"""Drop verdicts for rows that no longer have a unit on disk.

A unit removed from the tree (its rule tightened, its callee pruned) stops being something the judge can
grade, but its verdict stays in the store and the board keeps counting it. Verdicts and files must agree:
this removes the orphans and reports whether any of them was GOLD, because losing a proven verdict
silently is the failure this board is not allowed to have.
"""
import glob
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')

verdicts = json.load(open(V, encoding='utf-8'))
registry = json.load(open(REGISTRY, encoding='utf-8'))
on_disk = set()
for p in glob.glob('src/native/**/*.c', recursive=True):
    m = re.match(r'.*_([0-9a-f]{8})\.c$', os.path.basename(p))
    if m:
        on_disk.add(m.group(1))

orphans = [e for e in verdicts if e not in on_disk and e not in registry]
gold_orphans = [e for e in orphans if (verdicts[e] or {}).get('tier') == 'gold']
for e in orphans:
    del verdicts[e]
json.dump(verdicts, open(V, 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('orphans dropped: %d (of which gold: %d %s)' % (len(orphans), len(gold_orphans), gold_orphans[:8]))
print('store now: %d rows' % len(verdicts))
