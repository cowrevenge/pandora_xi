"""Pass 22: split the 'guest plumbing left after rewrite' class by WHY the call cannot be converted.

The census prints one label for a family that is not one class. Each clause ends with `waits: ...` and
that is the real question: is the target a value in a local (a computed guest call), an XI_GLOBAL slot
(an import / function pointer in .data), or a cow_bridge_indirect (the generators own trampoline)? The
fix for each is different, so the class is chosen by these counts, not by the shared prefix.
"""
import collections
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
NATIVE = os.path.join(ROOT, 'src', 'native')

rows = []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if w.startswith('guest plumbing left after rewrite') or 'guest plumbing left' in w:
        rows.append((r['entry'], w))
print('rows whose clause is guest plumbing: %d' % len(rows))

kind = collections.Counter()
examples = collections.defaultdict(list)
TARGET_NOT_RES = re.compile(r'call target (.+?) not resolvable \((\w+)\)')
BRIDGE = re.compile(r'cow_bridge indirect')


def classify(w):
    tags = []
    for m in TARGET_NOT_RES.finditer(w):
        expr, helper = m.group(1).strip(), m.group(2)
        if 'XI_GLOBAL' in expr:
            tags.append('target is an XI_GLOBAL slot (import / fptr in .data) [%s]' % helper)
        elif re.fullmatch(r'[A-Za-z_]\w*', expr):
            tags.append('target is a COMPUTED local variable [%s]' % helper)
        elif 'rd32' in expr or 'xi_ld32' in expr:
            tags.append('target is loaded from memory [%s]' % helper)
        else:
            tags.append('target is an expression: %s [%s]' % (expr[:40], helper))
    if BRIDGE.search(w) and not tags:
        tags.append('cow_bridge_indirect (generated trampoline)')
    if not tags:
        other = [t for t in re.findall(r'waits: ([^|]+)', w)]
        tags.append('other: ' + (other[0][:60] if other else w[:60]))
    return tags


for e, w in rows:
    for t in classify(w):
        kind[t[:95]] += 1
        if len(examples[t[:95]]) < 3:
            examples[t[:95]].append(e)

print('\nsub-classes (rows each):')
for k, n in kind.most_common(14):
    print('  %5d  %-95s  e.g. %s' % (n, k, examples[k][:3]))
