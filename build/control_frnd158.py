"""PASS 158 control: the frnd/fist64 x87 helper rule, measured the house way.

Candidate (build/patch_frnd158.py): teach the station's x87_rewrite table two more helpers that
are pure functions of the control word -- frnd(g,x) -> xi_frnd_cw(pnx_fcw,x) and
fist64(g,x) -> xi_fist64(pnx_fcw,x) -- with the vendor's own definitions as the authority
(runtime/guest.h:247 and :267), and xi_fist64 transcribed from guest.h:260-263 beside the
already-shipped xi_fist32.

Arms:
  population    the rows the rule is for, from the LIVE census
  attributable  OFF rebuilds THIS rule's own function in memory (its collector loses the two
                names, its table loses the two entries) so OFF is the exact pre-pass station --
                verified by the OFF refusal being the census's own 'guest plumbing left' sentence
  shape         inspect ONLY the lines the rule changed
  predicate     ask the SHIPPING x87_rewrite the question, on a case that can say NO
  can-fail      rows that ship clean with the rule OFF must not move when it is ON
  no-drift      installed units must render byte-identical with the rule OFF and ON
  compile       the gained rows compile at x64 AND x86

Run: python build/control_frnd158.py
"""
import csv
import inspect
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

NAMES = ('frnd', 'fist64')
GAINED_EXPECT = ['10311c6c', '10312ec5', '1031ae9e', '1031aee1', '1031b180', '10321ee0']
OUT = os.path.join(HERE, 'control_frnd158.json')
res = {}

import nativeize as NZ  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

_ORIG_X87 = NZ.x87_rewrite


def make_off():
    """Rebuild x87_rewrite WITHOUT this rule, from the shipping source, so OFF is the exact
    pre-pass station rather than a different refusal path. Returns (fn, edits_applied)."""
    src = inspect.getsource(_ORIG_X87)
    n = 0
    for sub, rep in ((r'fprem|fist32|fist64|frnd|(?<![\w.])ST', r'fprem|fist32|(?<![\w.])ST'),
                     ("""                     ('frnd', lambda a: 'xi_frnd_cw(pnx_fcw, %s)'
                      % re.sub(r'^\\s*g\\s*,\\s*', '', a)),
""", ''),
                     ("""                     ('fist64', lambda a: 'xi_fist64(pnx_fcw, %s)'
                      % re.sub(r'^\\s*g\\s*,\\s*', '', a)),
""", '')):
        if sub in src:
            src = src.replace(sub, rep)
            n += 1
    # the module-level gate the function consults, too
    saved = NZ.X87_SUPPORTED
    NZ.X87_SUPPORTED = tuple(x for x in NZ.X87_SUPPORTED if x not in NAMES)
    ns = dict(vars(NZ))
    ns['__name__'] = 'nativeize_off158'
    exec(compile(src, '<off158>', 'exec'), ns)                       # noqa: S102
    fn = ns['x87_rewrite']
    NZ.X87_SUPPORTED = saved
    return fn, n


def renders(e):
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], None


def census():
    rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
    return [(r['entry'], r.get('live_why') or '') for r in rows]


# ---------------------------------------------------------------- population
rows = census()
pop = []
for e, why in rows:
    p = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted', 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    t = re.sub(r'//[^\n]*', '', re.sub(r'/\*.*?\*/', '', open(p, encoding='utf-8',
                                                              errors='replace').read(),
                                       flags=re.S))
    if any(re.search(r'(?<![\w.])%s\s*\(\s*g\s*,' % n, t) for n in NAMES):
        pop.append((e, why.split(':')[0]))
print('POPULATION live-census rows carrying frnd(g,/fist64(g, : %d' % len(pop))
for e, w in pop:
    print('   %s  %s' % (e, w))
res['population'] = [e for e, _ in pop]

# ---------------------------------------------------------------- attributable
offfn, edits = make_off()
print('\nATTRIBUTABLE off-rebuild edits applied: %d (expected 3)' % edits)
NZ.x87_rewrite = offfn
off = {}
for e, _w in pop:
    native, err = renders(e)
    off[e] = {'ships': native is not None and not BD.classify(native), 'why': (err or '')[:150]}
NZ.x87_rewrite = _ORIG_X87
gained, free, held = [], [], []
for e, _w in pop:
    native, err = renders(e)
    on_ok = native is not None and not BD.classify(native)
    if on_ok:
        (free if off[e]['ships'] else gained).append(e)
    else:
        held.append((e, (err or '')[:150]))
print('gained (OFF did not ship): %s' % gained)
print('free ships (clean either way): %s' % free)
for e, w in held:
    print('held: %s  %s' % (e, w))
# the OFF refusal must be the census's own sentence: that is what proves OFF == pre-pass
bad_off = [e for e, _w in pop
           if not off[e]['ships'] and not off[e]['why'].startswith('guest plumbing left')]
print('OFF refusals that are NOT the pre-pass sentence (would mean a bad sabotage): %s' % bad_off)
res['attributable'] = {'gained': gained, 'free': free, 'edits': edits,
                       'held': [{'entry': e, 'why': w} for e, w in held],
                       'off': off, 'off_sentence_bad': bad_off}

# ---------------------------------------------------------------- shape
shape = {}
for e in (gained or GAINED_EXPECT):
    native, err = renders(e)
    if native is None:
        shape[e] = ['NOT RENDERED: %s' % err]
        print('\nSHAPE %s NOT RENDERED: %s' % (e, err))
        continue
    body = re.sub(r'//[^\n]*', '', re.sub(r'/\*.*?\*/', '', native, flags=re.S))
    lines = [l.strip() for l in body.splitlines()
             if re.search(r'xi_frnd_cw|xi_fist64|\bfrnd\s*\(|\bfist64\s*\(|\bg\b|rd32|wr32|COW_IMG'
                          r'|Guest|\bsp0\b', l)]
    shape[e] = lines
    print('\nSHAPE %s (lines the rule had to make right)' % e)
    for l in lines:
        print('   ' + l)
res['shape'] = shape

# ---------------------------------------------------------------- predicate
yes = 'double a; a = frnd(g, x);\nq = fist64(g, a);\n'
out_yes, bad_yes = NZ.x87_rewrite(yes)
no = 'double a; a = frnd(cw, x);\nq = fist64(cw, a);\n'
out_no, bad_no = NZ.x87_rewrite(no)
pred = {'yes_text': out_yes, 'yes_bad': bad_yes, 'no_text': out_no, 'no_bad': bad_no}
pred['pass'] = ('xi_frnd_cw(pnx_fcw, x)' in out_yes and 'xi_fist64(pnx_fcw, a)' in out_yes
                and 'frnd(g' not in out_yes and 'fist64(g' not in out_yes)
print('\nPREDICATE (ask the shipping x87_rewrite)')
print('   YES -> %r bad=%r' % (out_yes, bad_yes))
print('   NO  -> %r bad=%r' % (out_no, bad_no))
print('   pass=%s  (the NO case must keep the call so the gate can still refuse it)'
      % pred['pass'])
res['predicate'] = pred

# ---------------------------------------------------------------- can-fail
random.seed(1581)
sample = random.sample([e for e, _ in rows], min(40, len(rows)))
NZ.x87_rewrite = offfn
before = {e: (renders(e)[0] or '').strip() for e in sample}
NZ.x87_rewrite = _ORIG_X87
after = {e: (renders(e)[0] or '').strip() for e in sample}
clean_off = [e for e in sample if before[e] and not BD.classify(before[e])]
moved = [e for e in clean_off if before[e] != after[e]]
print('\nCAN-FAIL %d census rows sampled; %d shipped clean with the rule OFF; moved %d %s'
      % (len(sample), len(clean_off), len(moved), moved))
res['can_fail'] = {'sampled': len(sample), 'clean_off': len(clean_off), 'moved': moved}

# ---------------------------------------------------------------- no-drift
inst = set()
for root, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            inst.add(m.group(1))
random.seed(1582)
dr = random.sample(sorted(inst), 40)
NZ.x87_rewrite = offfn
b = {e: (renders(e)[0] or '').strip() for e in dr}
NZ.x87_rewrite = _ORIG_X87
a = {e: (renders(e)[0] or '').strip() for e in dr}
diff = [e for e in dr if a[e] != b[e]]
print('\nNO-DRIFT %d installed units both ways; differing %d %s' % (len(dr), len(diff), diff[:8]))
res['no_drift'] = {'n': len(dr), 'diff': diff}

# ---------------------------------------------------------------- compile
# THE GATE, not a hand-rolled one: this is install_127's own path (write <stem>.h and <stem>.c
# into build/t127w/<e>/ and compile THAT translation unit), because the first cut here wrote a
# bare .c with an invented '#include "xi_native.h"' line and no sibling header, and reported the
# five rows as x64=fail for a reason the release gate never sees. An arm must measure the gate
# that actually holds the row (the pass-154 lesson).
comp = {}
for e in (gained or GAINED_EXPECT):
    native, err = renders(e)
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
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(
        (NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)[1]) or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    st = {}
    for arch in ('x64', 'x86'):
        s, errs, warns = BD.compile_unit(cp, arch)
        st[arch] = [s, list(errs or []), list(warns or [])]
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    ok = (not BD.classify(native) and st['x64'][0] == 'ok' and st['x86'][0] == 'ok'
          and inc and inc.group(1) == '%s.h' % stem)
    comp[e] = {'render': True, 'tells': BD.classify(native), 'compile': st, 'gate_ok': ok}
    print('\nCOMPILE %s tells=%s x64=%s x86=%s include-ok=%s -> %s'
          % (e, comp[e]['tells'], st['x64'][0], st['x86'][0],
             bool(inc and inc.group(1) == '%s.h' % stem), 'SHIP' if ok else 'WITHDRAW'))
    for x in (st['x64'][1] + st['x86'][1])[:4]:
        print('   ! %s' % str(x)[:220])
res['compile'] = comp

json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1)
print('\nwrote %s' % OUT)
