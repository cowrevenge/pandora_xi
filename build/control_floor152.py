"""PASS 152 CONTROL - drop the floor from the pass-150 ceiling rule.

Seven arms. OFF is the station with the patch's hunk reversed IN MEMORY (build/
patch_floor152.py is the single source of both texts), so OFF is the pre-pass station, not a
re-implementation. Nothing writes a file.

The arm that matters most here is `shape`, and it is a correctness check, not a formality:
removing the floor lets us keep FEWER pushed words than the counters call parameters. That
is only safe if the emitted call still carries exactly the callee's declared parameter list
- i.e. conv_args really did name the register-sourced positions from the call site. If any
released row emits a call with fewer arguments than the header declares, the floor was
load-bearing and this pass must not ship.
"""
import collections
import csv
import glob
import json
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
import build as BD                                               # noqa: E402
import patch_floor152 as PT                                      # noqa: E402

FAILS = []


def check(name, ok, note=''):
    print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', note))
    if not ok:
        FAILS.append(name)


SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
for _b, a, _c in PT.HUNKS:
    if a not in shipped:
        sys.exit('rule not in the shipped file: %r' % a[:60])
off_text = shipped
for b, a, _c in PT.HUNKS:
    # the OLD text is by definition absent once the patch is applied; assert what must be
    # there instead (the rule), then put the old text back
    if shipped.count(a) != 1:
        sys.exit('the OFF text cannot be rebuilt: rule text count %d' % shipped.count(a))
    off_text = off_text.replace(a, b, 1)
for _b, a, _c in PT.HUNKS:
    if a in off_text:
        sys.exit('OFF text still carries the rule: %r' % a[:50])
NS_OFF = {'__name__': 'nx_off152', '__file__': SRC}
exec(compile(off_text, SRC, 'exec'), NS_OFF)
OFF = NS_OFF['transpile']

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
ALL = [r['entry'] for r in rows]


def split_top(t):
    out, depth, cur = [], 0, ''
    for ch in t:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [x.strip() for x in out if x.strip()]


def render(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s' % type(ex).__name__
    if not (r and r[0]):
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r, ''


base = {e: render(OFF, e) for e in ALL}
on = {e: render(NZ.transpile, e) for e in ALL}
gained = [e for e in ALL if on[e][0] and not base[e][0]]
free = [e for e in ALL if on[e][0] and base[e][0]]
lost = [e for e in ALL if base[e][0] and not on[e][0]]
print('census %d | released %d | free %d | LOST %d' % (len(ALL), len(gained), len(free),
                                                       len(lost)))
check('population', bool(gained), '%d rows the rule moves' % len(gained))
# `free` rows render with the rule OUT too, so the rule gets NO credit for them. That is
# not a failure of the rule - it is honest bookkeeping (they ship separately as free ships).
# The failure conditions are a gained row that OFF also renders, or any row LOST.
bad_attr = [e for e in gained if base[e][0]]
check('attributable', bool(gained) and not bad_attr and not lost,
      '%d gained (all refused with the floor in), %d free (no credit, ship separately), '
      '%d lost; bad=%s' % (len(gained), len(free), len(lost), bad_attr[:3]))

# ---- shape: the CORRECTNESS check ----
print('shape (emitted arity must equal the callee header):')
bad = []
for e in gained:
    # RE-RENDER here: render() clears UNIT_HAZARDS, so a hazard list read after the
    # population loop belongs to whichever row ran last (the same arm bug cost a round in
    # pass 150's control)
    r, _ = render(NZ.transpile, e)
    if not r:
        bad.append((e, 'no render'))
        continue
    txt = r[0]
    hz = [h for (_a, _b, h) in NZ.UNIT_HAZARDS if 'over-supply cap' in h]
    # every emitted call to a registry-exported callee must match its header arity
    prob = []
    for mm in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', txt):
        nm = mm.group(1)
        ent = next((v for v in (I.REG or {}).values()
                    if isinstance(v, dict) and v.get('name') == nm), None)
        if not ent:
            continue
        hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
        if not hdr:
            continue
        i = mm.end()
        depth = 1
        while i < len(txt) and depth:
            if txt[i] == '(':
                depth += 1
            elif txt[i] == ')':
                depth -= 1
            i += 1
        n = len(split_top(txt[mm.end():i - 1]))
        if n != len(hdr):
            prob.append((nm, n, len(hdr)))
    print('   %-10s hazard=%s arity_problems=%s' % (e, bool(hz), prob[:3]))
    if prob:
        bad.append((e, prob[:2]))
    if not hz:
        bad.append((e, 'no hazard'))
check('shape', not bad, 'no released row drops a word the callee declares; bad=%s' % bad[:3])

# ---- predicate: it must still be able to say NO (no header -> refusal) ----
NS_NOHDR = {'__name__': 'nx_nohdr152', '__file__': SRC}
t2 = shipped.replace('_c150, _why150 = bridge_surplus_ceiling(_hdr)',
                     '_c150, _why150 = (None, "disabled for the control")', 1)
if 'disabled for the control' not in t2:
    sys.exit('predicate arm: could not disable the ceiling')
exec(compile(t2, SRC, 'exec'), NS_NOHDR)
still = [e for e in gained if not render(NS_NOHDR['transpile'], e)[0]]
check('predicate', len(still) == len(gained),
      'with the ceiling unable to answer, all %d released rows refuse again '
      '(the header, not the cap, is what admits them)' % len(gained))

# ---- can-fail: installed units must render IDENTICAL text ----
inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
random.seed(1521)
samp = random.sample(inst, 250)
moved = []
for e in samp:
    if render(OFF, e)[0] and (render(OFF, e)[0][0] if render(OFF, e)[0] else None) != \
       (render(NZ.transpile, e)[0][0] if render(NZ.transpile, e)[0] else None):
        moved.append(e)
check('can-fail', not moved, '250 installed units sampled; %d changed text %s'
      % (len(moved), moved[:4]))

# ---- no-drift on installed GOLD ----
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
gold = [e for e in inst if isinstance(STORE.get(e), dict) and STORE[e].get('tier') == 'gold']
random.seed(1522)
gs = random.sample(gold, min(120, len(gold)))
diff = [e for e in gs if (render(OFF, e)[0] or [None])[0] != (render(NZ.transpile, e)[0] or [None])[0]]
check('no-drift', len(gs) > 20 and not diff,
      '%d installed GOLD renders compared, %d differ %s' % (len(gs), len(diff), diff[:4]))

# ---- compile ----
ok = []
for e in gained:
    r, _ = on[e]
    if not r or BD.classify(r[0]):
        continue
    d = os.path.join(HERE, 't152ctl', e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        continue
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', r[0])
    if s64 == 'ok' and s32 == 'ok' and inc and inc.group(1) == '%s.h' % stem:
        ok.append(e)
check('compile', len(ok) >= 1, '%d/%d rows pass the release gate at both widths'
      % (len(ok), len(gained)))
json.dump({'gained': gained, 'ship': ok, 'lost': lost, 'free': free},
          open(os.path.join(HERE, 'control_floor152.json'), 'w'), indent=1)
print()
print('ARMED FOR RELEASE: %s' % ('YES' if not FAILS else 'NO - ' + ', '.join(FAILS)))
