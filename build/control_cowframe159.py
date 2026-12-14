"""PASS 159 control: the cow_frame matcher widening, measured the house way.

The candidate (build/patch_cowframe159.py) lets the pass-69 cow_frame loop at
tools/nativeize.py:4500 accept (a) the base spelled `g->esp` as well as `sp0`, taking the offset
from the station's OWN per-line esp table `_esp_at` (the source hunk 2 uses at :4485), and (b) a
trailing `/* ... */` on the line -- both already accepted by sibling patterns in the same file
(_ESP_FRAME :2603, _ESP_WRITE :2595).

OFF is not a monkeypatch guess: it is the shipped file with THIS patch's own hunks reversed in
memory, written to build/nativeize_off159.py and imported as a separate module. That makes OFF the
exact pre-pass station by construction, and the arm checks it (every OFF refusal must be the
census's own 'guest frame cow_frame' sentence).

Arms: population, attributable, shape, predicate, can-fail, no-drift, compile.
Run: python build/control_cowframe159.py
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

import nativeize as NZ  # noqa: E402  (the ON station: patch applied)
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402
sys.path.insert(0, HERE)
_p = os.path.join(HERE, 'patch_cowframe159.py')
_spec = importlib.util.spec_from_file_location('patch_cowframe159', _p)
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off159.py')


def load_off():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    n = 0
    for b, a, c in PATCH.HUNKS:
        assert src.count(a) == c, 'the patch is not applied as expected (%r)' % a[:40]
        src = src.replace(a, b, c)
        n += 1
    open(OFFPATH, 'w', encoding='utf-8').write(src)
    spec = importlib.util.spec_from_file_location('nativeize_off159', OFFPATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_off159'] = mod
    spec.loader.exec_module(mod)
    print('OFF station built from the reversed hunks (%d) -- by construction the pre-pass file' % n)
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
POP = [r['entry'] for r in rows if 'cow_frame' in (r.get('live_why') or '')]
res = {'population': POP}
print('\nPOPULATION %d live-census rows the station blames on cow_frame: %s'
      % (len(POP), ' '.join(POP)))

# ---------------------------------------------------------------- attributable
off = {}
for e in POP:
    native, err = renders(OFF, e)
    off[e] = {'ships': native is not None and not BD.classify(native),
              'why': (err or '')[:160]}
bad_off = [e for e in POP
           if not off[e]['ships'] and 'cow_frame' not in off[e]['why']
           and 'guest plumbing' not in off[e]['why']]
print('OFF refusals that do NOT name cow_frame/guest plumbing (a bad OFF build): %s' % bad_off)
gained, free, held = [], [], []
for e in POP:
    native, err = renders(NZ, e)
    on_ok = native is not None and not BD.classify(native)
    if on_ok:
        (free if off[e]['ships'] else gained).append(e)
    else:
        held.append((e, (err or '')[:150]))
print('gained: %s' % gained)
print('free ships: %s' % free)
for e, w in held:
    print('held: %s  %s' % (e, w[:120]))
res['attributable'] = {'gained': gained, 'free': free, 'held': [{'entry': e, 'why': w}
                                                                for e, w in held],
                       'off': off, 'off_sentence_bad': bad_off}

# ---------------------------------------------------------------- shape
shape = {}
for e in POP:
    native, err = renders(NZ, e)
    lines = ([l.strip() for l in native.splitlines() if 'cow_frame' in l
              or 'pnx_sp0 -' in l or 'pnx_sp0 +' in l] if native else ['NOT RENDERED: ' + err])
    shape[e] = lines[:4]
    print('\nSHAPE %s' % e)
    for l in shape[e]:
        print('   ' + l[:170])
res['shape'] = shape

# ---------------------------------------------------------------- predicate
# Ask the station's own loop the question, on both spellings of the base, and prove it can say NO
# by handing it a base that is NEITHER (which must be left in the text for the gate to refuse).
pat = re.compile(r'^\s*(?:(?:const\s+)?uint32_t\s+(\w+)\s*=\s*)?cow_frame\s*\(\s*g\s*,'
                 r'\s*(sp0|g->esp)\s*,\s*([^;]+?)\s*\)\s*;\s*(?:/\*.*?\*/\s*)?$', re.M)
cases = {
    'sp0 + trailing comment': '    const uint32_t buf = cow_frame(g, sp0, 0x54u); /* x */\n',
    'g->esp base': '    const uint32_t buf = cow_frame(g, g->esp, 4u);\n',
    'some other base (must say NO)': '    const uint32_t buf = cow_frame(g, ebp, 4u);\n',
    'runtime size AND a bare capture (both rejected here; const_int is not the only thing '
    'holding this row - the capture has no type, so the optional group never matches, which is '
    'why 0x1010e730 stays listed rather than shipping half-modelled)':
        '    stack_addr = cow_frame(g, sp0, count * 4u);\n',
}
pred = {}
for k, t in cases.items():
    m = pat.search(t)
    pred[k] = None if not m else {'cap': m.group(1), 'base': m.group(2), 'size': m.group(3)}
    print('\nPREDICATE %-52s -> %s' % (k, pred[k]))
pred['pass'] = (pred['sp0 + trailing comment'] is not None
                and pred['g->esp base'] is not None
                and pred['some other base (must say NO)'] is None)
print('predicate pass=%s' % pred['pass'])
res['predicate'] = pred

# ---------------------------------------------------------------- can-fail
random.seed(1591)
sample = random.sample([r['entry'] for r in rows], min(40, len(rows)))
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
random.seed(1592)
dr = random.sample(sorted(inst), 40)
b = {e: (renders(OFF, e)[0] or '').strip() for e in dr}
a = {e: (renders(NZ, e)[0] or '').strip() for e in dr}
diff = [e for e in dr if a[e] != b[e]]
print('\nNO-DRIFT %d installed units both ways; differing %d %s' % (len(dr), len(diff), diff[:8]))
res['no_drift'] = {'n': len(dr), 'diff': diff}

# ---------------------------------------------------------------- compile (install_127's own gate)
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
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write((rr[1] or ''))
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    st = {}
    for arch in ('x64', 'x86'):
        s, errs, warns = BD.compile_unit(cp, arch)
        st[arch] = [s, list(errs or [])[:4], list(warns or [])[:4]]
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    ok = (not BD.classify(native) and st['x64'][0] == 'ok' and st['x86'][0] == 'ok'
          and inc and inc.group(1) == '%s.h' % stem)
    comp[e] = {'render': True, 'tells': BD.classify(native), 'compile': st, 'gate_ok': ok}
    print('\nCOMPILE %s tells=%s x64=%s x86=%s -> %s'
          % (e, comp[e]['tells'], st['x64'][0], st['x86'][0], 'SHIP' if ok else 'WITHDRAW'))
    for x in (st['x64'][1] + st['x86'][1])[:4]:
        print('   ! %s' % str(x)[:200])
res['compile'] = comp

json.dump(res, open(os.path.join(HERE, 'control_cowframe159.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/control_cowframe159.json')
