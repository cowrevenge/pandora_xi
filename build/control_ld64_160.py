"""PASS 160 control: rd64 in the accessor path, measured the house way.

Candidate (build/patch_ld64_160.py): add the missing read twin `rd64` to the accessor tables
(OPW, READ_OPS, _LD, _W, LDST, OPC) and to the hand-written guard regexes that ask "is there a
guest access here?" (_MACHINE_CHANNEL143, _ESP_MEMOP). The vendor's definition is
runtime/guest.h:94 `RT_INLINE uint64_t rd64(uint32_t a) {... memcpy(&v, GUEST_PTR(a), 8); ...}`,
which is exactly the already-shipped src/native/include/xi_native.h:166 `xi_ld64`.

OFF is this patch's own hunks reversed in memory and imported as a second module, so it is the
pre-pass station by construction.

Arms: population, attributable, shape, predicate (ask find_accesses, the shipping matcher),
can-fail, no-drift, compile (install_127's own gate).
Run: python build/control_ld64_160.py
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
_spec = importlib.util.spec_from_file_location('patch_ld64_160',
                                               os.path.join(HERE, 'patch_ld64_160.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off160.py')


def load_off():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    n = 0
    for b, a, c in PATCH.HUNKS:
        assert src.count(a) == c, 'the patch is not applied as expected: %r' % a[:50]
        src = src.replace(a, b, c)
        n += 1
    open(OFFPATH, 'w', encoding='utf-8').write(src)
    spec = importlib.util.spec_from_file_location('nativeize_off160', OFFPATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_off160'] = mod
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
census = {r['entry'] for r in rows}
POP = []
for e in sorted(census):
    p = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted', 'cow_%s.c' % e)
    if os.path.exists(p) and re.search(r'(?<![\w.])rd64\s*\(',
                                       open(p, encoding='utf-8', errors='replace').read()):
        POP.append(e)
res = {'population': POP}
print('\nPOPULATION %d live-census rows carrying a raw rd64(: %s' % (len(POP), ' '.join(POP)))

# ---------------------------------------------------------------- attributable
off = {}
for e in POP:
    native, err = renders(OFF, e)
    off[e] = {'ships': native is not None and not BD.classify(native), 'why': (err or '')[:170]}
bad_off = [e for e in POP if not off[e]['ships']
           and 'rd/wr field access' not in off[e]['why'] and 'guest plumbing' not in off[e]['why']]
print('OFF refusals that do NOT name the rd/wr field access or the plumbing gate (a bad OFF '
      'build): %s' % bad_off)
gained, free, held = [], [], []
for e in POP:
    native, err = renders(NZ, e)
    if native is not None and not BD.classify(native):
        (free if off[e]['ships'] else gained).append(e)
    else:
        held.append((e, (err or '')[:170]))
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
              if re.search(r'rd64|xi_ld64|wr64|xi_st64', l)] if native else ['NOT RENDERED: %s' % err])
    shape[e] = lines[:5]
    print('\nSHAPE %s' % e)
    for l in shape[e]:
        print('   ' + l[:170])
res['shape'] = shape

# ---------------------------------------------------------------- predicate
# Ask the SHIPPING matcher, not a copy of it: find_accesses walks ACCESS_OPS. A row that has an
# rd64 must yield an rd64 access ON and none OFF -- that is the table entry doing the work, and
# the same call on a text with no 64-bit read must say nothing (it can answer NO).
SAMPLE = '    x = rd64(self + 0x10u);\n    y = rd32(self + 0x14u);\n'
on_ops = sorted({op for op, _a, _s, _e in NZ.find_accesses(SAMPLE)})
off_ops = sorted({op for op, _a, _s, _e in OFF.find_accesses(SAMPLE)})
nope = '    x = self->field_0x10;\n'
none_ops = sorted({op for op, _a, _s, _e in NZ.find_accesses(nope)})
pred = {'on_ops': on_ops, 'off_ops': off_ops, 'no_access_ops': none_ops,
        'pass': ('rd64' in on_ops and 'rd64' not in off_ops and 'rd32' in on_ops
                 and none_ops == [])}
print('\nPREDICATE find_accesses on a sample with rd64+rd32:')
print('   ON  -> %s' % on_ops)
print('   OFF -> %s' % off_ops)
print('   a line with no guest access -> %s' % none_ops)
print('   pass=%s' % pred['pass'])
res['predicate'] = pred

# ---------------------------------------------------------------- can-fail
random.seed(1601)
sample = random.sample(sorted(census), min(40, len(census)))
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
random.seed(1602)
dr = random.sample(sorted(inst), 40)
b = {e: (renders(OFF, e)[0] or '').strip() for e in dr}
a = {e: (renders(NZ, e)[0] or '').strip() for e in dr}
diff = [e for e in dr if a[e] != b[e]]
print('\nNO-DRIFT %d installed units both ways; differing %d %s' % (len(dr), len(diff), diff[:8]))
res['no_drift'] = {'n': len(dr), 'diff': diff}

# ---------------------------------------------------------------- compile (install_127's gate)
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

json.dump(res, open(os.path.join(HERE, 'control_ld64_160.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/control_ld64_160.json')
