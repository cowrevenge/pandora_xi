"""Pass 231: does the station itself read the callee's declared parameter list? (fill_reg_tail needs it.)

With the register slots handed over, fill_reg_tail asks for the callee's declaration; for 0x10028c30 and 0x10028c50
it answered 'the registry declares register effects for it but no parameter list', which is either a missing header,
a name that no longer matches the file, or the once-per-process header index being blind to a file another module
wrote. Ask the shipping callee_params for each target and print what it sees, plus where the header is.
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                            # noqa: E402
import judge_stubs as JS                                          # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
idx = JS.native_index()
for e in [a for a in sys.argv[1:] if len(a) == 8]:
    rec = REG.get(e) or {}
    hp = (idx.get(e) or {}).get('h')
    print('== %s name=%s header=%s n_in=%s n_outs=%s ret=%s'
          % (e, rec.get('name'), rec.get('header'), rec.get('n_in'), rec.get('n_outs'), rec.get('ret')))
    print('   header on disk: %s %s' % (hp, 'EXISTS' if hp and os.path.isfile(hp) else 'MISSING'))
    try:
        p = NZ.callee_params(rec.get('header'), rec.get('name'))
        print('   callee_params -> %s' % (p if p is None else '%d params: %s' % (len(p), p)))
    except Exception as ex:                                        # noqa: BLE001
        print('   callee_params RAISED %r' % ex)
    if hp and os.path.isfile(hp):
        txt = open(hp, encoding='utf-8', errors='replace').read()
        proto = [l.strip() for l in txt.splitlines() if '(' in l and ')' in l and not l.strip().startswith('#')]
        print('   prototype lines: %s' % (proto or '(none)'))
