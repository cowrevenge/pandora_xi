"""Does the pass-115 reverse tail-return rule FIRE? (Measure the firing before believing the patch.)

For every live row blamed on `a tail call to 0xX cannot give this unit what it must return`, render with the
shipping transpiler and report emit+clean / emit+dirty / still refused / attributable. The OFF mode sabotages
`callee_never_writes_reg` for a callee that declares out_eax AND pretends the callee writes eax - which is
precisely the state before this pass, where neither proof was asked for this direction.
"""
import collections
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
sel = [r for r in rows if 'cannot give this unit what it must return' in (r.get('live_why') or '')]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ.reverse_tail_eax_proof
    if off:
        # the pre-pass state EXACTLY: this rules admission is its answer, so silence it and nothing else
        NZ.reverse_tail_eax_proof = lambda callee, callee_entry, unit_ret: (None, '')
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r = None
        haz = []
    finally:
        NZ.reverse_tail_eax_proof = orig
    if with_hazards:
        return r, haz
    return r


clean, dirty, refused, claimed = [], [], [], []
why_of, haz_of = {}, {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    if on and on[0] and not BD.classify(on[0]):
        clean.append(e)
        haz_of[e] = haz
        if not (off and off[0]):
            claimed.append(e)
    elif on and on[0]:
        dirty.append((e, BD.classify(on[0])[:2]))
    else:
        refused.append(e)
        why_of[e] = (on[3] if on and len(on) > 3 else '') or ''

print('class rows: %d' % len(sel))
print('  emit and classify clean : %d' % len(clean))
print('  emit but dirty          : %d' % len(dirty))
print('  still refused           : %d' % len(refused))
print('  attributable to the rule: %d' % len(claimed))
for e, t in dirty[:6]:
    print('   dirty %s %s' % (e, t))
c = collections.Counter()
for e in refused:
    c[(why_of.get(e) or '').split(' | ')[0][:105]] += 1
print('\nremaining refusal reasons:')
for k, v in c.most_common(10):
    print('%4d  %s' % (v, k))
json.dump({'clean': clean, 'dirty': [e for e, _t in dirty], 'refused': refused, 'claimed': claimed},
          open(os.path.join(ROOT, 'build', 'reversetail_115_result.json'), 'w'), indent=1)
print('\nwrote build/reversetail_115_result.json')
