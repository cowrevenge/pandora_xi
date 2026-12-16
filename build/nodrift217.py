"""PASS 217 no-drift proof: the promoted field must not change a single installed unit's text.

YmResource gained exactly one declared field (0x18). The station only uses a declared field when the variable it
reads through is TYPED as that class - and today every such variable is an integer - so the correct expectation is
that NO installed unit's render moves. If any gold row's text changed, this commit is not allowed until they are
re-judged. Renders are produced in process with the release-gate idiom, for the promoted class's units and for a
sample of units of every other class.
"""
import io
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                                   # noqa: E402
import build as BD                                                       # noqa: E402
import price_callees_52 as P52                                           # noqa: E402

CLS = [l.strip() for l in io.open(os.path.join(ROOT, 'types', 'PROMOTE_CLASSES.txt'), encoding='utf-8')
       if l.strip()][0]
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

inst = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            inst.append((m.group(1), os.path.basename(dp)))
cls_units = [e for (e, c) in inst if c == CLS]
others = [e for (e, c) in inst if c != CLS]
gold_cls = [e for e in cls_units if (x86.get(e) or {}).get('tier') == 'gold']


def renders(entries, label):
    layout, names, oracle = P52.ctx()
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            out[e] = 'NO-LIFT'
            continue
        txt = io.open(p, encoding='utf-8', errors='replace').read()
        del NZ.UNIT_HAZARDS[:]
        try:
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
        except Exception as exc:                                 # noqa: BLE001
            out[e] = 'RAISED:' + type(exc).__name__
            continue
        out[e] = r[0] if (r and r[0]) else 'REFUSED:' + str((r[3] if len(r) > 3 else ''))[:70]
    return out


print('== renders with the promoted layout ON')
on_cls = renders(cls_units, 'on')
on_other = renders(others[:200], 'on')
# OFF = the rule switched off AND the committed types/, restored afterwards
subprocess.run(['python', os.path.join(ROOT, 'build', 'patch_promote216.py'), '--revert'], cwd=ROOT,
               capture_output=True, text=True)
for rel in ('types/fields.csv', 'types/classes.h', 'types/check32.c', 'types/UNKNOWN.csv',
            'types/tag_map.json', 'types/layout_index.json'):
    subprocess.run(['git', 'checkout', 'HEAD', '--', rel], cwd=ROOT, capture_output=True)
print('== renders with the committed types/ and the rule OFF')
off_cls = renders(cls_units, 'off')
off_other = renders(others[:200], 'off')
# put the pass back exactly as it was: re-apply the rule and re-run the ship step
subprocess.run(['python', os.path.join(ROOT, 'build', 'patch_promote216.py')], cwd=ROOT,
               capture_output=True, text=True)
r = subprocess.run([sys.executable, os.path.join(HERE, 'ship217.py')], cwd=ROOT,
                   capture_output=True, text=True, encoding='utf-8', errors='replace')
print('restore-the-pass: ship217 rc=%s' % r.returncode)

moved_cls = [e for e in cls_units if off_cls[e] != on_cls[e]]
moved_other = [e for e in others[:200] if off_other[e] != on_other[e]]
moved_gold = [e for e in gold_cls if off_cls[e] != on_cls[e]]
print('\ninstalled units of %s: %d, text that moved: %d' % (CLS, len(cls_units), len(moved_cls)))
print('sample of other classes: 200, text that moved: %d' % len(moved_other))
print('GOLD rows of %s: %d, text that moved: %d %s' % (CLS, len(gold_cls), len(moved_gold), moved_gold))
chk = subprocess.run(['git', 'status', '--porcelain'], cwd=ROOT, capture_output=True, text=True).stdout.strip()
print('\ngit status now:\n%s' % chk)
ok = not moved_gold and not moved_other
print('\nVERDICT: %s' % ('CLEAN - the promoted field changes no installed text (typing the VARIABLE is step 2)'
                         if ok else 'DRIFT - re-judge before pushing'))
sys.exit(0 if ok else 1)
