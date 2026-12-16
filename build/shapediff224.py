"""PASS 224: the shape arm said four renamed rows differ beyond the name. Look at the actual lines.

A naming rule is only the rule it claims to be if the BODY is untouched apart from the name. The control normalises
`<old name>` in the OFF text and `<new name>` in the ON text to the same token and compares; four rows still differ.
Either the rule reached further than it should (a real problem) or the emitted text mentions the name in places the
normalisation did not cover - the header line it includes, or a comment the station writes. Print the first differing
lines for each so the decision is made on the text, not on a belief about what the emitter writes.
"""
import difflib
import importlib.util
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

ev = json.load(open(os.path.join(ROOT, 'build', 'crtname224.json'), encoding='utf-8'))
ROWS = ['103136b7', '103178f0', '10323bf7', '10324215']
HEAD = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                      capture_output=True, text=True).stdout
open(os.path.join(ROOT, 'build', 'nativeize_off224b.py'), 'w', encoding='utf-8').write(HEAD)


def load(path, tag):
    os.environ.pop('PNX_CRTNAME224', None)
    spec = importlib.util.spec_from_file_location(tag, path)
    M = importlib.util.module_from_spec(spec)
    sys.modules[tag] = M
    spec.loader.exec_module(M)
    return M


ON = load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz_on224b')
OFF = load(os.path.join(ROOT, 'build', 'nativeize_off224b.py'), 'nz_off224b')
import price_callees_52 as P52                                   # noqa: E402
layout, names_oracle, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR_LIFT = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                          r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                           'src', 'lifted')


def fname_of(text):
    if not text:
        return None
    c = [m.group(1) for m in re.finditer(r'(?m)^[A-Za-z_][\w\s\*]*\b([A-Za-z_]\w*)\s*\([^;{]*\)\s*\{?\s*$', text)]
    return c[-1] if c else None


for e in ROWS:
    txt = open(os.path.join(VENDOR_LIFT, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    a = ON.transpile(e, txt, layout, names_oracle, (oracle or {}).get(e, ''), REG)
    b = OFF.transpile(e, txt, layout, names_oracle, (oracle or {}).get(e, ''), REG)
    na, nb = fname_of(a[0]), fname_of(b[0])
    ta = (a[0] or '').replace(na or '@@', '@NAME@')
    tb = (b[0] or '').replace(nb or '@@', '@NAME@')
    print('== %s  ON=%s OFF=%s  identical-after-normalise=%s' % (e, na, nb, ta == tb))
    if ta != tb:
        la, lb = ta.splitlines(), tb.splitlines()
        d = [ln for ln in difflib.unified_diff(lb, la, lineterm='', n=0) if ln[:1] in '+-' and ln[:3] not in ('---', '+++')]
        for ln in d[:14]:
            print('   %s' % ln[:150])
    # and the header
    ha = (a[1] or '').replace(na or '@@', '@NAME@')
    hb = (b[1] or '').replace(nb or '@@', '@NAME@')
    print('   header identical after normalising the name: %s' % (ha == hb,))
    if ha != hb:
        for ln in [x for x in difflib.unified_diff(hb.splitlines(), ha.splitlines(), lineterm='', n=0)
                   if x[:1] in '+-' and x[:3] not in ('---', '+++')][:8]:
            print('     H %s' % ln[:150])
