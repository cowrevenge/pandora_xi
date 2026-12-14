"""PASS 139: why does removing a class's members from layout_index.json not change what the station renders?
Render one installed unit of that class three ways - as the release path calls it (oracle class), with the
directory name, and with the members wiped - and print whether the text names fields at all."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

CLS = sys.argv[1] if len(sys.argv) > 1 else 'CTkDrawMessageWindow'
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

paths = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    if os.path.basename(dp) != CLS:
        continue
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                paths[m.group(1)] = os.path.join(dp, f)
print('installed units of %s: %d' % (CLS, len(paths)))
if not paths:
    raise SystemExit('nothing installed under that directory name - so the directory is NOT the class key')

e = sorted(paths)[0]
body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
print('entry %s ; oracle class = %r' % (e, oracle.get(e)))
print('layout has the class under: %r' % ([k for k in layout if CLS.lower() in k.lower()],))


def go(label, cls_arg, wipe=False):
    lay = layout
    if wipe:
        p = os.path.join(ROOT, 'types', 'layout_index.json')
        keep = json.load(open(p, encoding='utf-8'))
        keys = [k for k in keep if k.lower() == CLS.lower()]
        if not keys:
            print('   %s: class not in layout_index (keys tried %s)' % (label, keys))
            return
        for k in keys:
            keep[k] = {}
        json.dump(keep, open(p, 'w', encoding='utf-8'))
        lay = NZ.load_layout()
    out = NZ.transpile(e, body, lay, names, cls_arg, REG)
    txt = (out[0] if out else None) or 'REFUSED:%s' % ((out[3] if out and len(out) > 3 else '?'),)
    print('   %-22s len=%-6s names-fields=%s' % (label, len(txt), bool(re.search(r'->\s*\w+|\.\w+\b', txt))))
    if wipe:
        p = os.path.join(ROOT, 'types', 'layout_index.json')
        keep = json.load(open(p, encoding='utf-8'))
        subprocess_restore(p)
    return txt


def subprocess_restore(p):
    subprocess_run()


def subprocess_run():
    import subprocess
    subprocess.run([sys.executable, os.path.join('tools', 'gen_classes.py')], cwd=ROOT,
                   capture_output=True, text=True)


a = go('cls=oracle', oracle.get(e) or '')
b = go('cls=directory', CLS)
c = go('cls=oracle, wiped', oracle.get(e) or '', wipe=True)
subprocess_run()
print('\na == b ? %s   (if not, the cls argument changes the render and the release path is the authority)'
      % (a == b))
print('a == c ? %s   (if yes, wiping the members does NOT reach the render: the arm is blind)' % (a == c))
print('\nfirst 400 chars of the render:')
print((a or '')[:400])
