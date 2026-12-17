r"""Pass 225: why did the CRT rename make its CALLERS un-renderable?

The release renamed 18 rows cleanly, then re-rendering their callers failed with
    callee 0x103149e0 reads/writes machine registers (n_in 2, n_outs 1): the registry declares register ...
so the callers kept HEAD's files, 57 of them started to `#include "rand_103149e0.h"` which no longer exists, and the
whole-tree build - the fixed-point proof - failed. That is the same wall pass 205 hit, and the release was rolled
back (build/shim225.py rebuilt the shims it overwrote).

This asks the two questions that decide the repair:
  1. is the refusal caused by the RENAME, or by station drift since the caller was installed?
     -> render the caller twice, with PNX_CRTNAME224 on and off, through the shipping transpiler.
  2. did the callee REPUBLISH a different signature?
     -> compare the registry record at HEAD with the record the release wrote (build/snap225/registry_post.json).

Usage: python build\why225.py [caller:callee ...]     (defaults to the pairs from the release log)
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

PAIRS = [('10088bd0', '103149e0'), ('10234f90', '103149e0'), ('101101f0', '1031479c'),
         ('102dc2b7', '1031479c'), ('10019060', '103136b7'), ('102ecc67', '103178f0'),
         ('1018dfd0', '1031471e')]
for a in sys.argv[1:]:
    if ':' in a:
        c, e = a.split(':', 1)
        PAIRS = [(c, e)]

HEADREG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
POSTREG = json.load(open(os.path.join(HERE, 'snap225', 'registry_post.json'), encoding='utf-8'))
KEYS = ('name', 'ret', 'self', 'n_in', 'n_outs', 'n_plain', 'n_stack', 'header', 'arg_types')


def render(caller, crt_rule):
    os.environ['PNX_CRTNAME224'] = '1' if crt_rule else '0'
    for mod in ('nativeize', 'price_callees_52'):
        sys.modules.pop(mod, None)
    import nativeize as NZ                                       # noqa: E402
    import price_callees_52 as P52                                # noqa: E402
    layout, names, oracle = P52.ctx()
    reg = POSTREG if crt_rule else HEADREG
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % caller)
    if not os.path.exists(p):
        return None, 'no vendor lift'
    text = open(p, encoding='utf-8', errors='replace').read()
    try:
        r = NZ.transpile(caller, text, layout, names, oracle.get(caller, ''), reg)
    except Exception as ex:                                       # noqa: BLE001
        return None, 'exception %r' % ex
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], 'ships'


for caller, callee in PAIRS:
    print('\n=== caller %s  callee %s ===' % (caller, callee))
    for (label, reg) in (('HEAD ', HEADREG), ('POST ', POSTREG)):
        rec = reg.get(callee) or {}
        print('  %s record: %s' % (label, {k: (str(rec.get(k))[:60] if k == 'arg_types' else rec.get(k))
                                           for k in KEYS if k != 'header'}))
    for rule in (False, True):
        txt, why = render(caller, rule)
        print('  caller renders with PNX_CRTNAME224=%s -> %s%s'
              % ('ON ' if rule else 'OFF', why, '' if why == 'ships' else ''))
        if why != 'ships' and why != 'no vendor lift':
            print('       %s' % (why[:400],))
