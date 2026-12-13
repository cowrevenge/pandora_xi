"""Measure a RELAXATION before shipping it: does the `x87 80-bit access not modelled` guard actually block
those rows, and what happens if it lets them through?

The guard (nativeize.py, in the frame region) refuses a unit when any `rdf80`/`wrf80` survives into the text,
citing docs/FLOAT_RULE.md rule 5 (no 80-bit long double on the x64 target). But the same tree already ships the
answer: src/native/include/xi_native.h defines `xi_ld80` / `xi_st80` as line-for-line transcriptions of the
vendor's runtime/guest.h:354-383 (pure value-level conversions between the 10-byte x87 encoding and a double),
and the loaders maps in this file ALREADY name them:

    _LD  = {..., 'rdf80': 'xi_ld80'}      _ST = {..., 'wrf80': 'xi_st80'}      _W['rdf80'] = 10

So the crossing exists in the pass that rewrites loads and stores, while an earlier guard refuses the unit for
having one. Try the relaxation in a COPY of the file (the shipping file untouched), render the 12 rows, and
report how many emit and classify clean, how many emit dirty (which proves the guard was earning its keep), and
how many fall through to another refusal.
"""
import collections
import csv
import importlib.util
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
DST = os.path.join(ROOT, 'build', 'dbg_nativeize_copy_118.py')

text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
guard = """    if re.search(r'(?<![\\w.])(?:rd|wr)f?80\\s*\\(', rest):
        return None, None, None, ('x87 80-bit access not modelled (rdf80/wrf80): there is no 80-bit '
                                  'long double on the x64 target (docs/FLOAT_RULE.md rule 5)')
"""
assert text.count(guard) == 1, text.count(guard)
if '--relax' in sys.argv:
    text = text.replace(guard, "    # (relaxed for measurement)\n", 1)
open(DST, 'w', encoding='utf-8', newline='').write(text)

sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
spec = importlib.util.spec_from_file_location('dbg_nativeize_copy_118', DST)
NZ = importlib.util.module_from_spec(spec)
sys.modules['dbg_nativeize_copy_118'] = NZ
spec.loader.exec_module(NZ)
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if '80-bit access not modelled' in (r.get('live_why') or '')]
print('rows in the class: %d   (relaxed=%s)' % (len(sel), '--relax' in sys.argv))

clean, dirty, refused = [], [], []
whys = collections.Counter()
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    try:
        del NZ.UNIT_HAZARDS[:]
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        refused.append(e)
        whys['EXCEPTION'] += 1
        continue
    if not (res and res[0]):
        refused.append(e)
        whys[((res[3] if res and len(res) > 3 else '') or '').split(' | ')[0][:100]] += 1
        continue
    tells = BD.classify(res[0])
    (clean if not tells else dirty).append(e)
    if tells:
        whys['dirty: %s' % str(tells[:2])[:90]] += 1
print('  emit and classify clean : %d' % len(clean))
print('  emit but dirty          : %d  (the guard is earning its keep on these)' % len(dirty))
print('  still refused           : %d' % len(refused))
print('\n=== what stops them ===')
for k, v in whys.most_common(10):
    print('%4d  %s' % (v, k))
json.dump({'clean': clean, 'dirty': dirty, 'refused': refused},
          open(os.path.join(ROOT, 'build', 'f80_measure_118.json'), 'w'), indent=1)
print('\nwrote build/f80_measure_118.json')
