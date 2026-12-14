"""PASS 169: the `callee parameter X is neither a register slot we model nor a call argument` family.

The station ALREADY owns the answer for a declared slot it cannot place, and it uses it for the x87 words:
`callee_param_proved_unused(callee, entry, name)` - if the callees OWN installed unit never reads that
parameter outside its declaration, the value the call carries cannot reach a branch, a store or a return, so a
typed zero is a statement about that text and not a guess (pass 163 shipped the sibling arm for pnx_fcw on
exactly this). The residue branch that raises this sentence has no such arm, so a callee parameter named
`arg1`, or `eax0`, or `edx_after_call` refuses the row even when the callees own code never touches it.

Per row this prints: the callee, the parameter the sentence names, whether that callee is INSTALLED (without a
unit there is no text to ask, and the row is not winnable here), and what the shipping authority says.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
PAT = re.compile(r'callee (0x([0-9a-f]{8})) reads/writes machine registers[^;]*?'
                 r'callee parameter (\w+) is neither a register slot we model nor a call argument')
OTHER = re.compile(r'not native yet|g->esp|LITERAL target|writes \[sp0\]|x87|hand-written|no cow_fn')

groups = collections.defaultdict(lambda: {'rows': [], 'names': set(), 'installed': None, 'unused': None})
solo_rows = []
for r in rows:
    w = r.get('live_why') or ''
    for m in PAT.finditer(w):
        callee, name = m.group(2), m.group(3)
        g = groups[callee]
        g['rows'].append(r['entry'])
        g['names'].add(name)
        rest = w.replace(m.group(0), '')
        if not OTHER.search(rest):
            solo_rows.append(r['entry'])

print('callees raising the sentence: %d   rows: %d   held by this ALONE: %d'
      % (len(groups), len({e for g in groups.values() for e in g['rows']}), len(set(solo_rows))))
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8')) \
    if os.path.exists(os.path.join(ROOT, 'notes', 'native_registry.json')) else {}

for callee, g in sorted(groups.items(), key=lambda kv: -len(set(kv[1]['rows']))):
    ent = I.REG.get(callee) or I.REG.get('0x' + callee) or {}
    installed = bool(ent)
    asks = []
    for name in sorted(g['names'])[:4]:
        try:
            asks.append('%s=%s' % (name, NZ.callee_param_proved_unused(ent, callee, name)
                                   if installed else 'no-unit'))
        except Exception as ex:                                  # noqa: BLE001
            asks.append('%s=raised %r' % (name, type(ex).__name__))
    print('\n  callee 0x%-9s rows=%-2d installed=%s' % (callee, len(set(g['rows'])), installed))
    print('     names: %s' % ', '.join(sorted(g['names'])[:8]))
    print('     callee_param_proved_unused: %s' % '  '.join(asks))
    print('     rows: %s' % ' '.join(sorted(set(g['rows']))[:10]))

print('\nsolo rows (this is the ONLY thing holding them): %d' % len(set(solo_rows)))
print('  %s' % ' '.join(sorted(set(solo_rows))[:24]))
