"""PASS 139: can the drift arm actually fire? It reported 0 of 495, which is exactly the number I would like
to be true, so it needs the sabotage the house rule demands: delete a member that installed units DO use from
the ON artefacts and require the same code path to report movement. If it still says 0, the arm is blind and
the no-drift result means nothing.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402
import control_union_139 as C                                      # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
touched = sorted({r['class'] for r in C._unknown_rows() if r['state'].startswith('recovered')})

inst = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    cls = os.path.basename(dp)
    if cls not in touched:
        continue
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                inst[m.group(1)] = (cls, os.path.join(dp, f))


def render_all(mutate=None):
    C._gen(True)
    if mutate:
        mutate()
    # re-read the artefacts AFTER they were swapped, or the sabotage never reaches the station
    global layout, names, oracle
    layout, names, oracle = P52.ctx()
    out = {}
    for e, (cls, path) in sorted(inst.items()):
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            o = NZ.transpile(e, body, layout, names, cls, REG)
        except Exception as exc:                                   # noqa: BLE001
            out[e] = 'RAISED %s' % type(exc).__name__
            continue
        out[e] = (o[0] if o else None) or 'REFUSED'
    return out


def _wipe_first_member(cls):
    """Remove the members of one class from layout_index.json so the station can no longer name its fields."""
    p = os.path.join(ROOT, 'types', 'layout_index.json')
    data = json.load(open(p, encoding='utf-8'))
    if cls not in data:
        raise SystemExit('class %s is not in layout_index.json - the sabotage would be inert' % cls)
    if not data[cls]:
        raise SystemExit('class %s has no members to remove - pick a busier class' % cls)
    data[cls] = {}
    json.dump(data, open(p, 'w', encoding='utf-8'))
    return True


# pick the busiest touched class that actually has installed units reading fields
best = None
for cls in touched:
    n = sum(1 for e, (c, _p) in inst.items() if c == cls)
    p = os.path.join(ROOT, 'types', 'layout_index.json')
    data = json.load(open(p, encoding='utf-8'))
    if n and cls in data and len(data[cls] or {}) > 2:
        best = (cls, n, len(data[cls]))
        break
if not best:
    raise SystemExit('no touched class has both installed units and members to remove')

CLS, NUNITS, NMEMB = best
print('sabotage target : %s (%d installed units, %d members in layout_index)' % (CLS, NUNITS, NMEMB))

C._save()
try:
    base = render_all()
    print('  baseline renders            : %d units' % len(base))
    p = os.path.join(ROOT, 'types', 'layout_index.json')
    keep = json.load(open(p, encoding='utf-8'))
    _wipe_first_member(CLS)
    sab = render_all()
    json.dump(keep, open(p, 'w', encoding='utf-8'))
finally:
    C._restore()

diff = [e for e in base if base[e] != sab[e]]
print('  units that moved under sabotage: %d' % len(diff))
for e in diff[:8]:
    a = (base[e] or '').splitlines()
    b = (sab[e] or '').splitlines()
    changed = [l for l in set(b) - set(a)][:2]
    print('     %s %s%s' % (e, 'moved' if base[e] != sab[e] else '', (' | ' + changed[0].strip()[:70])
                            if changed else ''))
print('\nVERDICT: %s' % ('the drift arm CAN fire (it saw the sabotage), so its 0 on the real rule is a finding'
                        if diff else
                        'the arm is BLIND - it did not react to removing the class members; the no-drift '
                        'result proves nothing and must be redone'))
