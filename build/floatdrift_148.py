"""PASS 148: corrected no-drift. My control joined the layout (keyed by norm(class)) against src/native
directory names (the RAW class name), so it matched 21 units and understated the affected population. Join on
norm(directory) so the sample is the units that can actually reach the rule.
"""
import json
import os
import random
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
ROWS = STORE['rows'] if isinstance(STORE, dict) and 'rows' in STORE else STORE


def tier(e):
    r = ROWS.get(e) if isinstance(ROWS, dict) else None
    return (r or {}).get('tier') or 'unjudged'


# classes that have float members, keyed by the NORMALISED name the station looks up
flkey = {}
for k, v in (layout or {}).items():
    try:
        _c, mem = v
    except Exception:
        continue
    if any((m.get('kind') or '') == 'float' and m.get('name') for m in mem.values()):
        flkey[k] = True

inst = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    cls = os.path.basename(dp)
    if cls in ('free', 'include'):
        continue
    if NZ.norm(cls) not in flkey:
        continue
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                inst.append(m.group(1))
inst = sorted(set(inst))
print('classes with a float member (normalised) : %d' % len(flkey))
print('installed units whose class has one      : %d' % len(inst))

random.seed(1481)
sample = inst if len(inst) <= 160 else random.sample(inst, 160)


def _set(v):
    os.environ['PNX_FLOAT_BITS'] = v
    import importlib
    importlib.reload(NZ)


def render(entries):
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            out[e] = 'NO LIFT'
            continue
        body = open(p, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        except Exception as ex:                                  # noqa: BLE001
            out[e] = 'RAISED %s' % type(ex).__name__
            continue
        out[e] = (r[0] if r else None) or 'REFUSED'
    return out


_set('0')
off = render(sample)
_set('1')
on = render(sample)
moved = [e for e in sample if off[e] != on[e]]
gold = [e for e in moved if tier(e) == 'gold']
added = [e for e in sample
         if isinstance(on[e], str) and isinstance(off[e], str)
         and on[e].count('cow_f2bits') > off[e].count('cow_f2bits')]
print('sampled %d' % len(sample))
print('renders that MOVE           : %d %s' % (len(moved), moved[:8]))
print('  of which judged GOLD      : %d %s' % (len(gold), gold[:8]))
print('rows where the rule ADDED a wrap (positive control): %d %s' % (len(added), added[:8]))
json.dump({'sampled': len(sample), 'moved': moved, 'gold': gold, 'added_wrap': added},
          open(os.path.join(ROOT, 'build', 'floatbits_148_drift.json'), 'w'), indent=1)
if not moved:
    print('=> no installed verdict is invalidated')
else:
    print('=> re-prove these before booking')
