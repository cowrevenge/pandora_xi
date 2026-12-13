"""Does the pass-118 80-bit rule FIRE? (Measure the firing before believing the patch.)

Rows are taken from the live panel by the sentence the guard wrote. Render each with the shipping transpiler,
and again with `f80_refuses` sabotaged to always refuse - which is the pre-pass guard exactly. Report
emit+clean / emit+dirty / still refused / attributable, and what the still-refused rows now die on: a row that
advanced past this station and died somewhere else is evidence FOR the rule (pass 113 learned that), while a row
still quoting the 80-bit sentence is evidence the rule is not reaching it.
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
NEEDLE = '80-bit access not modelled'
sel = [r for r in rows if NEEDLE in (r.get('live_why') or '')]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ.f80_refuses
    if off:
        orig2 = NZ._F80_LOAD.search
        NZ.f80_refuses = lambda t: (bool(orig2(t or '')), 'sabotaged: the pre-pass guard')
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r = None
        haz = []
    finally:
        NZ.f80_refuses = orig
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

print('class rows (panel names the 80-bit sentence): %d' % len(sel))
print('  emit and classify clean : %d' % len(clean))
print('  emit but dirty          : %d' % len(dirty))
print('  still refused           : %d' % len(refused))
print('  attributable to the rule: %d' % len(claimed))
for e, t in dirty[:8]:
    print('   dirty %s %s' % (e, t))
c = collections.Counter()
still_here = 0
for e in refused:
    w = (why_of.get(e) or '').split(' | ')[0]
    if NEEDLE in (why_of.get(e) or ''):
        still_here += 1
    c[w[:100]] += 1
print('\nremaining refusal reasons (%d still quote the 80-bit sentence):' % still_here)
for k, v in c.most_common(8):
    print('%4d  %s' % (v, k))
json.dump({'clean': clean, 'dirty': [e for e, _t in dirty], 'refused': refused, 'claimed': claimed,
           'still_quoting': still_here},
          open(os.path.join(ROOT, 'build', 'f80_118_result.json'), 'w'), indent=1)
print('\nwrote build/f80_118_result.json')
