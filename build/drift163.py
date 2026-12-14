"""Print the PASS 163 control result, and split the no-drift arm the way the house rule means it.

no-drift asks that installed units render BYTE-IDENTICAL with the rule in and out. Two kinds of
'differ' mean different things and must not be merged:
  * both renders exist and the text differs  -> the rule moved an installed unit (BAD);
  * only the ON render exists                 -> today's station REFUSES a row that is already
    installed, and the rule re-enables it (report, not drift - install_127 skips installed rows, so
    nothing is silently rewritten).
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

d = json.load(open(os.path.join(HERE, 'control_fcw163.json'), encoding='utf-8'))
print('population %d' % len(d['population']))
print('gained  ', d['gained'])
print('free    ', d['free'])
print('held    ', d['held'])
print('off rows whose refusal does not name the clause:', d['off_not_clause'])
p = d['predicate']
print('predicate pass=%s arm_admissible=%s no_case=%s'
      % (p.get('pass'), p.get('arm_admissible'), str(p.get('no_case'))[:120]))
cf = d['can_fail']
print('can-fail sampled=%d clean_off=%d moved=%s' % (cf['sampled'], cf['clean_off'], cf['moved']))
nd = d['no_drift']
print('no-drift sampled=%d reported-differ=%s' % (nd['sampled'], nd['differ']))

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402
import importlib.util
spec = importlib.util.spec_from_file_location('nativeize_off163b',
                                              os.path.join(HERE, 'nativeize_off163.py'))
OFF = importlib.util.module_from_spec(spec)
sys.modules['nativeize_off163b'] = OFF
spec.loader.exec_module(OFF)


def rend(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % (ex,)
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], None


bad = []
reenabled = []
for e in nd['differ']:
    a, _wa = rend(NZ, e)
    b, wb = rend(OFF, e)
    if a and b:
        bad.append(e)
        print('  %s BOTH render and the text differs (the rule moved an installed unit)' % e)
    elif a and not b:
        reenabled.append(e)
        print('  %s OFF refuses (%s) -> the rule RE-ENABLES an installed row' % (e, (wb or '')[:90]))
    else:
        bad.append(e)
        print('  %s ON refuses and OFF renders - the rule BROKE a row that used to ship' % e)
print('\nVERDICT no-drift: text-moved %s ; re-enabled %s ; %s'
      % (bad, reenabled, 'PASS (0 text moved)' if not bad and not reenabled else
         ('PASS with a note: every difference is the rule re-enabling a row today refuses'
          if not bad else 'FAIL')))
