"""Test the hypothesis: these indirect bridges fail the OVER-supply refusal, and hunk C blames the target.

Hypothesis, stated so it can be wrong: find_bridge_sites DOES yield the site (the guards pass on the live text),
bridge_sub then refuses it because the bridge pushes more words than the callee declares (`need < 0`, the over-
supply direction the bridge path still refuses), and hunk C - which exists to name surviving indirect bridges -
prints its blanket 'cannot name the target' sentence over that, so the census groups 43 rows on a cause that is
not the one.

Check it by comparing, per row, the pushed count against what the callee declares:
  declared = (block_entries ? 1 : 0) + (self ? 1 : 0) + n_plain + n_stack
If pushed > declared for essentially all 43, the hypothesis holds and the class is the bridge over-supply
direction, not the indirect target.
"""
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                            # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
reg_by = {str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0'): v for k, v in REG.items()}

rows = set()
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    w = r.get('why') or ''
    if 'indirect bridge' in w and 'COW_IMG(' in w:
        rows.add((r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0'))
print('rows: %d' % len(rows))

over = under = equal = missing = 0
deltas = []
for e in sorted(rows):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        missing += 1
        continue
    text = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\bcow_bridge_indirect\s*\(', text)
    if not m:
        missing += 1
        continue
    i = m.end() - 1
    depth = 0
    j = i
    while j < len(text):
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
            if depth == 0:
                break
        j += 1
    args = NZ.split_args(text[i + 1:j])
    if len(args) != 9:
        missing += 1
        continue
    t = re.search(r'0x([0-9a-f]{8})', args[1])
    if not t:
        missing += 1
        continue
    ent = reg_by.get(t.group(1))
    if not ent:
        missing += 1
        continue
    declared = (1 if ent.get('block_entries') else 0) + (1 if ent.get('self') else 0) \
        + int(ent.get('n_plain', 0) or 0) + int(ent.get('n_stack', 0) or 0)
    ma = re.fullmatch(r'\(\s*(?:const\s+)?(?:CowU32|uint32_t)\s*\[\s*\]\s*\)\s*\{\s*(.*?)\s*\}',
                      args[4].strip(), re.S)
    pushed = len(NZ.split_args(ma.group(1))) if (ma and ma.group(1).strip()) else 0
    slots = 3
    deltas.append((pushed + slots - declared, e, t.group(1), declared, pushed))
    if pushed + slots > declared:
        over += 1
    elif pushed + slots == declared:
        equal += 1
    else:
        under += 1

print('pushed+slots > declared (OVER-supplied): %d' % over)
print('pushed+slots == declared             : %d' % equal)
print('pushed+slots < declared (under)      : %d' % under)
print('unreadable/unmatched                 : %d' % missing)
print('\nlargest gaps (excess, row, target, declared, pushed):')
for d in sorted(deltas, reverse=True)[:6]:
    print('  %4d  %s  0x%s  declared=%d pushed=%d' % d)
