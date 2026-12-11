"""Prove the controls ALIGNED arm bites: inspect the shipped units that call a block-entry callee
as they sit ON DISK (generated before the rule), with no regeneration. These should be mis-aligned;
if this probe finds nothing wrong, the arm cannot detect the defect and the controls green is noise.
"""
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import control_entry_align as CE                                # noqa: E402

tg = CE.align_targets(40)
print('shipped units calling a block-entry callee: %d' % len(tg))
bad = good = 0
for e in tg:
    p = CE.on_disk(e)
    if not p:
        continue
    code = io.open(p, encoding='utf-8', errors='replace').read()
    code = re.sub(r'/\*.*?\*/', ' ', code, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    own = os.path.basename(p).rsplit('_', 1)[0]
    for nm, params in CE.headers_index().items():
        if not CE.takes_selector(params) or nm == own:
            continue
        for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), code):
            got = CE._call_args(code, nm, m.start())
            if got is None or CE._is_definition(code, got[1]):
                continue
            args = [a.strip() for a in NZ.split_args(got[0])]
            ok = len(args) == len(params) and bool(args) and args[0] == '0u'
            if ok:
                good += 1
            else:
                bad += 1
                if bad <= 6:
                    print('  MIS-ALIGNED %s -> %s: args=%d declared=%d first=%s'
                          % (e, nm, len(args), len(params), args[0] if args else '-'))
print('as they sit on disk: %d aligned, %d mis-aligned' % (good, bad))
print('VERDICT: %s' % ('the arm bites (mis-alignment detected)' if bad else
                       'ARM BLIND - it cannot see the defect it claims to check'))
