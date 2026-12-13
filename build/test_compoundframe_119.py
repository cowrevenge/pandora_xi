"""Does the pass-119 compound-frame rule FIRE? (Measure the firing before believing the patch.)

Rows are taken from the live panel by the sentence the guard wrote (`assignment to a cast`). Render each with the
shipping transpiler, and again with `compound_frame_updates` sabotaged to a no-op - which is the pre-pass state,
where the statement fell through to the guard. Report emit+clean / emit+dirty / still refused / attributable.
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
NEEDLE = 'assignment to a cast'
sel = [r for r in rows if NEEDLE in (r.get('live_why') or '')]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ.compound_frame_updates
    if off:
        NZ.compound_frame_updates = lambda text, ff_val: (text or '', 0)
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r = None
        haz = []
    finally:
        NZ.compound_frame_updates = orig
    if with_hazards:
        return r, haz
    return r


clean, dirty, refused, claimed = [], [], [], []
why_of, haz_of, body_of = {}, {}, {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    if on and on[0] and not BD.classify(on[0]):
        clean.append(e)
        haz_of[e] = haz
        body_of[e] = on[0]
        if not (off and off[0]):
            claimed.append(e)
    elif on and on[0]:
        dirty.append((e, BD.classify(on[0])[:2]))
    else:
        refused.append(e)
        why_of[e] = (on[3] if on and len(on) > 3 else '') or ''

print('class rows (panel names assignment-to-a-cast): %d' % len(sel))
print('  emit and classify clean : %d' % len(clean))
print('  emit but dirty          : %d' % len(dirty))
print('  still refused           : %d' % len(refused))
print('  attributable to the rule: %d' % len(claimed))
for e, t in dirty[:8]:
    print('   dirty %s %s' % (e, t))
c = collections.Counter()
still = 0
for e in refused:
    w = (why_of.get(e) or '').split(' | ')[0]
    if NEEDLE in (why_of.get(e) or ''):
        still += 1
    c[w[:100]] += 1
print('\nremaining refusal reasons (%d still quote assignment-to-a-cast):' % still)
for k, v in c.most_common(8):
    print('%4d  %s' % (v, k))
json.dump({'clean': clean, 'dirty': [e for e, _t in dirty], 'refused': refused, 'claimed': claimed,
           'still_quoting': still},
          open(os.path.join(ROOT, 'build', 'compoundframe_119_result.json'), 'w'), indent=1)
print('\nwrote build/compoundframe_119_result.json')
