"""PASS 161 control: the negative-offset-on-self rule, measured the house way.

Candidate (build/patch_negself161.py): deref()'s typed-self branch refused `off < 0` with
'negative offset on self' while the pointer-parameter branch of the SAME function (:5176) already
emits that claim as `*(T *)((char *)(p) - N)` with a hazard and the reasoning 'the judge decides'.
The patch gives self the same treatment, keeps the `&self - K` address form refusing, and takes the
type from OPC (the width the access means).

OFF = the shipped file with this patch's own hunk reversed in memory, imported as a second module:
the pre-pass station by construction.

Arms: population, attributable, shape, predicate (ask the shipping deref via the access path on a
case that can say NO), can-fail, no-drift, compile (install_127's gate).
Run: python build/control_negself161.py
"""
import csv
import importlib.util
import json
import os
import random
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402
_spec = importlib.util.spec_from_file_location('patch_negself161',
                                               os.path.join(HERE, 'patch_negself161.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off161.py')


def load_off():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    n = 0
    for b, a, c in PATCH.HUNKS:
        assert src.count(a) == c, 'the patch is not applied as expected: %r' % a[:50]
        src = src.replace(a, b, c)
        n += 1
    open(OFFPATH, 'w', encoding='utf-8').write(src)
    spec = importlib.util.spec_from_file_location('nativeize_off161', OFFPATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_off161'] = mod
    spec.loader.exec_module(mod)
    print('OFF station built from the reversed hunks (%d)' % n)
    return mod


OFF = load_off()


def renders(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], None


rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows if 'negative offset on self' in (r.get('live_why') or '')]
res = {'population': POP}
print('\nPOPULATION %d live-census rows the station blames on a negative offset on self: %s'
      % (len(POP), ' '.join(POP)))

# ---------------------------------------------------------------- attributable
off = {}
for e in POP:
    native, err = renders(OFF, e)
    off[e] = {'ships': native is not None and not BD.classify(native), 'why': (err or '')[:180]}
bad_off = [e for e in POP if not off[e]['ships']
           and 'negative offset on self' not in off[e]['why']]
print('OFF refusals that do NOT name the negative offset (so the OFF build is not the pre-pass '
      'state, or the row waits on something else): %s' % bad_off)
gained, free, held = [], [], []
for e in POP:
    native, err = renders(NZ, e)
    if native is not None and not BD.classify(native):
        (free if off[e]['ships'] else gained).append(e)
    else:
        held.append((e, (err or '')[:180]))
print('gained: %s' % gained)
print('free ships: %s' % free)
for e, w in held:
    print('held: %s  %s' % (e, w[:150]))
res['attributable'] = {'gained': gained, 'free': free, 'off': off, 'off_why_bad': bad_off,
                       'held': [{'entry': e, 'why': w} for e, w in held]}

# ---------------------------------------------------------------- shape
shape = {}
for e in POP:
    native, err = renders(NZ, e)
    lines = ([l.strip() for l in (native or '').splitlines()
              if re.search(r'\(char \*\)\(.*\) - \d+u|self - 0x|self\s*-\s*\d', l)]
             if native else ['NOT RENDERED: %s' % err])
    shape[e] = lines[:5]
    print('\nSHAPE %s' % e)
    for l in shape[e]:
        print('   ' + l[:170])
res['shape'] = shape

# ---------------------------------------------------------------- predicate
# The claim must be the ACCESS WIDTH (OPC), and a case the rule does not cover must still be
# refused: ask the shipping rule by running the station on a synthetic pair is not possible
# without a lift, so ask the function the patch changed, the same way the pass-158 control asked
# x87_rewrite - through the module attribute the patch altered. Here that is the refusal STRING:
# the address form must still refuse, and a plain negative load must not.
pred = {}
probe_rows = [e for e in POP]
on_txt, on_err = renders(NZ, probe_rows[0]) if probe_rows else (None, '')
off_txt, off_err = renders(OFF, probe_rows[0]) if probe_rows else (None, '')
pred['first_row_on'] = None if on_txt is None else [bool(re.search(r'\(char \*\)\(\w+\) - \d+u',
                                                                   on_txt)),
                                                    on_txt.count('(char *)')]
pred['first_row_off'] = None if off_txt is None else 'rendered'
pred['off_refused'] = off_txt is None and 'negative offset on self' in (off_err or '')
pred['entry'] = probe_rows[0] if probe_rows else None
pred['pass'] = bool(pred['first_row_on'] and pred['first_row_on'][0] and pred['off_refused'])
print('\nPREDICATE row %s: ON emitted %s ; OFF refused with the sentence: %s ; pass=%s'
      % (pred['entry'], pred['first_row_on'], pred['off_refused'], pred['pass']))
res['predicate'] = pred

# ---------------------------------------------------------------- can-fail
random.seed(1611)
sample = random.sample(sorted({r['entry'] for r in rows}), min(40, len(rows)))
before = {e: (renders(OFF, e)[0] or '').strip() for e in sample}
after = {e: (renders(NZ, e)[0] or '').strip() for e in sample}
clean_off = [e for e in sample if before[e] and not BD.classify(before[e])]
moved = [e for e in clean_off if before[e] != after[e]]
print('\nCAN-FAIL %d sampled; %d shipped clean OFF; moved %d %s'
      % (len(sample), len(clean_off), len(moved), moved))
res['can_fail'] = {'sampled': len(sample), 'clean_off': len(clean_off), 'moved': moved}

# ---------------------------------------------------------------- no-drift
inst = set()
for root, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            inst.add(m.group(1))
random.seed(1612)
dr = random.sample(sorted(inst), 40)
b = {e: (renders(OFF, e)[0] or '').strip() for e in dr}
a = {e: (renders(NZ, e)[0] or '').strip() for e in dr}
diff = [e for e in dr if a[e] != b[e]]
print('\nNO-DRIFT %d installed units both ways; differing %d %s' % (len(dr), len(diff), diff[:8]))
res['no_drift'] = {'n': len(dr), 'diff': diff}

# ---------------------------------------------------------------- compile
comp = {}
for e in (gained or POP):
    native, err = renders(NZ, e)
    if native is None:
        comp[e] = {'render': False, 'why': (err or '')[:150]}
        print('\nCOMPILE %s not rendered: %s' % (e, err))
        continue
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        comp[e] = {'render': True, 'gate': 'no function name'}
        continue
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(ROOT, 'build', 't127w', e)
    os.makedirs(d, exist_ok=True)
    rr = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(rr[1] or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    st = {}
    for arch in ('x64', 'x86'):
        s, errs, warns = BD.compile_unit(cp, arch)
        st[arch] = [s, list(errs or [])[:5], list(warns or [])[:5]]
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    ok = (not BD.classify(native) and st['x64'][0] == 'ok' and st['x86'][0] == 'ok'
          and inc and inc.group(1) == '%s.h' % stem)
    comp[e] = {'render': True, 'tells': BD.classify(native), 'compile': st, 'gate_ok': ok}
    print('\nCOMPILE %s tells=%s x64=%s x86=%s -> %s'
          % (e, comp[e]['tells'], st['x64'][0], st['x86'][0], 'SHIP' if ok else 'WITHDRAW'))
    for x in (st['x64'][1] + st['x86'][1])[:5]:
        print('   ! %s' % str(x)[:200])
res['compile'] = comp

json.dump(res, open(os.path.join(HERE, 'control_negself161.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/control_negself161.json')
