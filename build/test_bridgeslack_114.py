"""Does the pass-114 rule actually FIRE on its class? (Pass 112 taught me to ask this before anything else.)

Measure with the shipping transpiler: for every live row blamed on `bridge target 0xX declares N parameter
type(s) ... have no type in any table`, render with the rule ON and with `bridge_plumbing_params` sabotaged to
return 0 (which is exactly the guard as it stood before this pass). Report emit+clean / emit+dirty / still
refused, and how many of the emitting rows are attributable to the rule.
"""
import csv
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'parameter type(s) for' in (r.get('live_why') or '')
       and 'bridge target' in r['live_why']]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False):
    orig = NZ.bridge_plumbing_params
    if off:
        NZ.bridge_plumbing_params = lambda declared: 0
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        r = None
    finally:
        NZ.bridge_plumbing_params = orig
    return r


clean, dirty, refused, claimed = [], [], [], []
why_refused = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    on = render(e)
    if not (on and on[0]):
        refused.append(e)
        why_refused[e] = (on[3] if on and len(on) > 3 else '') or ''
        continue
    tells = BD.classify(on[0])
    if tells:
        dirty.append((e, tells[:2]))
        continue
    clean.append(e)
    off = render(e, off=True)
    if not (off and off[0]):
        claimed.append(e)

print('class rows: %d' % len(sel))
print('  emit and classify clean : %d' % len(clean))
print('  emit but dirty          : %d' % len(dirty))
print('  still refused           : %d' % len(refused))
print('  attributable to the rule: %d' % len(claimed))
if dirty:
    print('\nfirst dirty rows:')
    for e, t in dirty[:6]:
        print('   %s %s' % (e, t))
import collections
c = collections.Counter()
for e in refused:
    w = (why_refused.get(e) or '').split(' | ')[0][:100]
    c[w] += 1
print('\nremaining refusal reasons:')
for k, v in c.most_common(10):
    print('%4d  %s' % (v, k))
json.dump({'clean': clean, 'dirty': [e for e, _t in dirty], 'refused': refused,
           'claimed': claimed},
          open(os.path.join(ROOT, 'build', 'bridgeslack_114_result.json'), 'w'), indent=1)
print('\nwrote build/bridgeslack_114_result.json')
