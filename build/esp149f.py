"""Pass 149: direction-split the candidate, then test the MINIMAL form.

The first candidate pops the name whenever the right side contains a call. That is
looser where the walk used to refuse - but it also DROPS a binding the walk may have
made, which could turn a unit that passes today into one that refuses. A rule that can
tighten is not a rule for this pass.

Minimal form tested here: take the call-RHS path ONLY when the old code would have
refused, i.e. when the right side mentions a frame base, is not a memory access, we are
not in a control-flow tail, AND esp_affine cannot place it. Then the choice is between
`return None` (today) and forgetting the name (the rule) - strictly looser, never
tighter. If even this moves an installed unit's verdict, it can only be None -> placed.
"""
import collections
import csv
import glob
import os
import random
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import install_127 as I                                          # noqa: E402

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', newline='').read()

BEFORE = '''            if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:
                v = esp_affine(rhs, env)
                if v is ESP_UNKNOWN:
                    return None                  # it feeds the frame and we cannot place it
                env[name] = v'''
AFTER = '''            if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:
                v = esp_affine(rhs, env)
                if v is ESP_UNKNOWN:
                    # PASS 149: a CALL is not a frame binding. The line
                    #   t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, ...);
                    # names a frame base only INSIDE the argument list; what the variable
                    # receives is the callee's return value, so demanding that it be affine
                    # in sp0 refuses a line that says nothing about where esp went. Forget
                    # the name (exactly what the else branch does for a re-assigned local)
                    # instead of refusing. Only reached where the old code returned None,
                    # so it can only ever place MORE, never fewer.
                    if _ESP_CALLRHS149.search(rhs):
                        env.pop(name, None)
                        continue
                    return None                  # it feeds the frame and we cannot place it
                env[name] = v'''
assert text.count(BEFORE) == 1, 'anchor %d' % text.count(BEFORE)
anchor = '_ESP_ASSIGN = re.compile('
assert text.count(anchor) == 1
DECL = "_ESP_CALLRHS149 = re.compile(r'\\\\b\\\\w+\\\\s*\\\\(')\n"
new = text.replace(BEFORE, AFTER).replace(anchor, DECL + anchor, 1)

ns = {'__name__': 'nativeize_cand', '__file__': SRC}
exec(compile(new, SRC, 'exec'), ns)
CAND = ns['esp_walk_lines']


def walk(fn, e):
    vend = I.vendor(e)
    if not vend:
        return None
    body = vend[vend.index('{'):]
    try:
        return fn(body.splitlines()) is not None
    except Exception:                                            # noqa: BLE001
        return None


rows = [r['entry'] for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'),
                                                encoding='utf-8'))
        if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]
gained = [e for e in rows if walk(NZ.esp_walk_lines, e) is False
          and walk(CAND, e) is True]
print('CLASS rows newly placed by the minimal rule: %d / %d' % (len(gained), len(rows)))
print('  ', gained)

inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
random.seed(149)
samp = random.sample(inst, 500)
loosen = []
tighten = []
for e in samp:
    a, b = walk(NZ.esp_walk_lines, e), walk(CAND, e)
    if a is None or b is None or a == b:
        continue
    (tighten if a and not b else loosen).append(e)
print()
print('no-drift sample of %d installed units:' % len(samp))
print('   loosened (None -> placed) : %d %s' % (len(loosen), loosen[:6]))
print('   TIGHTENED (placed -> None): %d %s   <-- must be 0' % (len(tighten), tighten[:6]))

print()
print('--- do the gained rows actually RENDER and COMPILE? (the guard is one gate of many) ---')
import build as BD                                               # noqa: E402
ok = []
for e in gained[:14]:
    del NZ.UNIT_HAZARDS[:]
    # patch the module in memory so the station uses the candidate walk
    real = NZ.esp_walk_lines
    NZ.esp_walk_lines = CAND
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    finally:
        NZ.esp_walk_lines = real
    if not (r and r[0]):
        print('   %s refused again: %s' % (e, ((r[3] if r and len(r) > 3 else '?') or '?')[:66]))
        continue
    tells = BD.classify(r[0])
    if tells:
        print('   %s renders but not native: %s' % (e, tells[:60]))
        continue
    d = os.path.join(ROOT, 'build', 't149c', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    st64, e64, _ = BD.compile_unit(cp, 'x64')
    st32, e32, _ = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', r[0])
    good = (st64 == 'ok' and st32 == 'ok' and inc and inc.group(1) == '%s.h' % stem)
    print('   %s x64=%s x86=%s -> %s' % (e, st64, st32, 'SHIP' if good else 'WITHDRAW'))
    if not good:
        for x in (e64 + e32)[:2]:
            print('       ! %s' % x[:150])
    else:
        ok.append(e)
print()
print('SHIPPABLE now: %d %s' % (len(ok), ok))
