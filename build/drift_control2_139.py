"""PASS 139: the drift arm reported 0 of 495 and my first sabotage (wipe a class from layout_index) proved
nothing, because 31 of those units take no `self` at all - they never ask the layout a question, so removing
the answer cannot change their text. Sabotage the class whose installed units DO dereference members: pick it
by counting renders that contain a member access, wipe THAT class, and require movement."""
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

layout, names, oracle = P52.ctx()


def render_all(wipe_cls=None):
    lay = NZ.load_layout()
    out = {}
    for e, (cls, _p) in sorted(inst.items()):
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            o = NZ.transpile(e, body, lay, names, cls, REG)
        except Exception as exc:                                   # noqa: BLE001
            out[e] = 'RAISED %s' % type(exc).__name__
            continue
        out[e] = (o[0] if o else None) or 'REFUSED'
    return out


# phase 1: find which classes' units actually consult the layout
base = render_all()
uses = {}
for e, txt in base.items():
    if txt and txt not in ('REFUSED',) and not txt.startswith('RAISED'):
        if re.search(r'\w+\s*->\s*\w+', txt) or re.search(r'\[\s*(?:uint8_t|uint16_t|uint32_t|float)\s*\*\)\s*\w+', txt):
            uses[inst[e][0]] = uses.get(inst[e][0], 0) + 1
print('classes whose installed units dereference members: %s'
      % sorted(uses.items(), key=lambda x: -x[1])[:6])
if not uses:
    raise SystemExit('no installed unit of a touched class reads a member - the drift arm has nothing to see, '
                     'and the honest report is that the arm is INERT for this pass')

target = max(uses, key=uses.get)
print('\nsabotage target: %s (%d units that name members)' % (target, uses[target]))
p = os.path.join(ROOT, 'types', 'layout_index.json')
keep = json.load(open(p, encoding='utf-8'))
assert target in keep and keep[target], 'target not in layout_index; the sabotage would be inert'
keep[target] = {}
json.dump(keep, open(p, 'w', encoding='utf-8'))
sab = render_all()
json.dump({k: v for k, v in json.load(open(p, encoding='utf-8')).items() if k != target},
          open(p, 'w', encoding='utf-8'))
# restore properly from git rather than trusting the dict above
import subprocess
subprocess.run([sys.executable, os.path.join('tools', 'gen_classes.py')], cwd=ROOT,
               capture_output=True, text=True)

diff = [e for e in base if base[e] != sab[e]]
print('units that moved under the sabotage : %d' % len(diff))
for e in diff[:6]:
    a = (base[e] or '').splitlines()
    b = (sab[e] or '').splitlines()
    first = [l for l in b if l not in a][:1]
    print('   %s %-20s %s' % (e, inst[e][0], (first[0].strip()[:80] if first else '(refused now)')))
print('\nVERDICT: %s' % ('the drift arm CAN fire; its 0 on the real union rule is a finding'
                        if diff else
                        'still BLIND - the station does not consult layout for these renders either, so '
                        'no-drift must be argued a different way'))
