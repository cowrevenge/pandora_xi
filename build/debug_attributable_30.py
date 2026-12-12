"""Pass 30 debug: for the fields the pointer rule typed, show what the generator actually says when the
field is removed again - the attributable arm needs a case to test, and 'no unit reaches it' can be a true
fact about the class or a bug in how the arm looks for one."""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
la = json.load(open(os.path.join(ROOT, 'build', 'layout_index_before_pass30.json'), encoding='utf-8'))
lb = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))
reg = json.load(open(REG, encoding='utf-8'))
oracle = {}
for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
    line = line.strip()
    if line:
        o = json.loads(line)
        if o.get('class') and o.get('address'):
            oracle[o['address'].replace('0x', '')] = o['class']
by_class = {}
for e, c in oracle.items():
    if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % e)):
        by_class.setdefault(c, []).append(e)
typed = sorted({(c, o) for c in lb for o in lb.get(c, {}) if o not in la.get(c, {})})
print('%d typed pairs; classes with any attributed unit:' % len(typed))
n_with_units = [p for p in typed if by_class.get(p[0])]
print('   %d of them have at least one attributed unit with a lift' % len(n_with_units))
shown = 0
for cls, off in typed:
    units = by_class.get(cls) or []
    if not units:
        continue
    probe = {c: dict(v) for c, v in lb.items()}
    probe[cls].pop(off, None)
    hits = []
    for e in units[:40]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, txt, probe, {}, '', reg)
            w = (r[3] if r else '') or ''
        except Exception as exc:                                # noqa: BLE001
            w = 'raised %s' % str(exc)[:80]
        if 'not typed' in w and off in w:
            hits.append((e, w[:110]))
    if hits:
        print('\n  %s %s : %d unit(s) refuse for it; first: %s' % (cls, off, len(hits), hits[0]))
        shown += 1
        if shown >= 6:
            break
print('\nshown %d pairs where removing the field makes the generator name it' % shown)
