"""Do the 37 callers have an FPU control word of their own to hand the callee?

The callees (fpu_set_truncate / control87) READ in_fcw, so a constant is a guess and the price script was
right to refuse it. The only honest value is the caller's own control word. In the native world that is
`pnx_fcw` - the parameter the x87 rule already gives a unit that touches the FPU stack - or `g->fcw` in the
lift. So the rule is only writeable if these rows actually have one.

This reads the VENDOR lift (what the caller was) and the registry entry (what we shipped for the ones that
did ship) and counts how many of the 37 have a control word in hand under each spelling. If the answer is
"none", the class is not a rule, it is the x87/fcw decision, and the right move is to record that and take
another class - which is what this instrument exists to prevent me from doing wrongly.

Read only.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
FAM = [r for r in rows if 'in_fcw' in (r.get('live_why') or '')]
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

tally = collections.Counter()
with_own = []
for r in FAM:
    e = r['entry']
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        tally['no vendor lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    code = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    has_gfcw = bool(re.search(r'\bg\s*->\s*fcw\b', code))
    has_cw = bool(re.search(r'\b(?:fnstcw|fldcw|stcw|ldcw)\b', code, flags=re.I))
    has_x87 = bool(re.search(r'\b(?:rdf\d|rdf32|rdf64|rdf80|wrf32|wrf64|wrf80)\b|\bST\s*\(', code))
    ent = REG.get(e) or {}
    hdr = ent.get('header') or ''
    shipped_fcw = False
    if ent.get('name'):
        stem = '%s_%s.c' % (ent['name'], e)
        for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
            if stem in files:
                t = open(os.path.join(root, stem), encoding='utf-8', errors='replace').read()
                shipped_fcw = bool(re.search(r'\b\w*fcw\w*\b', t))
                break
    key = ('lift g->fcw' if has_gfcw else ('lift fnstcw/fldcw' if has_cw else
                                           ('shipped unit has an fcw' if shipped_fcw else
                                            ('x87 user, no fcw named' if has_x87 else 'no fcw anywhere'))))
    tally[key] += 1
    if has_gfcw or has_cw or shipped_fcw:
        with_own.append((e, key, r['live_why'][:90]))

print('%d rows blocked on in_fcw' % len(FAM))
print()
print('what the caller has, measured:')
for k, v in tally.most_common():
    print('  %4d  %s' % (v, k))
print()
print('%d row(s) have a control word in hand:' % len(with_own))
for e, k, why in with_own[:12]:
    print('  %s  [%s]' % (e, k))
    print('      %s' % why)
json.dump(sorted({e for e, _k, _w in with_own}),
          open(os.path.join(ROOT, 'build', 'fcw100_owners.json'), 'w', encoding='utf-8'), indent=1)
print()
print('wrote build/fcw100_owners.json')
