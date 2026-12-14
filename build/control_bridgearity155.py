"""PASS 155 CONTROL - bound a bridge call's arity by the callee's declaration.

Pass 154 shipped the same patch and its control said "gained 0", so I reverted it. That
control was measuring the wrong thing: these rows have always RENDERED classify-clean - they
are held by the COMPILE gate ('too many arguments to function call'). A control that compares
renders can therefore never see the rule work. Measured here, per row: does the render COMPILE
at both widths with the rule out, and with it in?

Arms:
  population    rows that render classify-clean and FAIL the compile with 'too many
                arguments' OFF, and PASS it ON
  attributable  those rows must fail OFF for THAT error specifically (not some other error)
  shape         the trimmed call's argument count now equals the callee's declared parameter
                count, and the hazard the rule wrote names the callee and the dropped words
  predicate     with the header unable to answer, the row must fail to compile again - the
                declaration is what admits it, not a widened cap
  can-fail      250 installed units: identical text both ways
  no-drift      120 installed GOLD: identical text both ways
  compile       the released rows pass the gate at x64 AND x86
"""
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
import patch_bridgearity154 as PT                                # noqa: E402

FAILS = []


def check(name, ok, note=''):
    print('%-14s %s  %s' % (name, 'PASS' if ok else 'FAIL', note))
    if not ok:
        FAILS.append(name)


SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
shipped = open(SRC, encoding='utf-8', newline='').read().replace(chr(13) + chr(10), chr(10))
off_text = shipped
for b, a, _c in PT.HUNKS:
    if shipped.count(a) != 1:
        sys.exit('cannot rebuild OFF: rule count %d' % shipped.count(a))
    off_text = off_text.replace(a, b, 1)
for _b, a, _c in PT.HUNKS:
    if a in off_text:
        sys.exit('OFF still carries the rule')
NS_OFF = {'__name__': 'nx_off155', '__file__': SRC}
exec(compile(off_text, SRC, 'exec'), NS_OFF)
NS_NOHDR = {'__name__': 'nx_nohdr155', '__file__': SRC}
exec(compile(shipped.replace(
    "_hdr154 = callee_params(ent.get('header'), ent.get('name'))", '_hdr154 = None', 1),
    SRC, 'exec'), NS_NOHDR)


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


def compile_state(fn, e, tag):
    """render with `fn`, write it out, compile at both widths; None if it never renders"""
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raise %s' % type(ex).__name__, []
    if not (r and r[0]):
        return None, 'no render', []
    if BD.classify(r[0]):
        return None, 'tells %s' % BD.classify(r[0])[:40], []
    d = os.path.join(HERE, 't155c', tag, e)
    os.makedirs(d, exist_ok=True)
    m2 = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
    if not m2:
        return None, 'no fname', []
    stem = '%s_%s' % (m2.group(1), e)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(r[0])
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
    s64, e64, _ = BD.compile_unit(cp, 'x64')
    s32, e32, _ = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', r[0])
    ok = (s64 == 'ok' and s32 == 'ok' and inc and inc.group(1) == '%s.h' % stem)
    return ok, 'x64=%s x86=%s' % (s64, s32), ((e64 or []) + (e32 or []))


rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
CAND = [r['entry'] for r in rows]
# also anything else that renders clean today
extra = ['100cff40', '100ef4c0', '101a1580', '102d2840']
CAND = sorted(set(CAND) | set(extra))
print('rows considered: %d' % len(CAND))

gained, both_fail, both_ok = [], [], 0
for e in CAND:
    o, ow, oerr = compile_state(NS_OFF['transpile'], e, 'off')
    n, nw, nerr = compile_state(NZ.transpile, e, 'on')
    if o is False and n is True:
        # do NOT truncate here: the compiler's message starts with the file path, so slicing
        # to 90 characters cut off the very phrase the attributable arm must see (that is
        # what made this arm report FAIL on a rule that works)
        gained.append((e, ow, ' '.join(oerr)))
    elif o is False and n is False:
        both_fail.append((e, ow, nw))
    elif o is True and n is True:
        both_ok += 1
print()
print('rows that FAIL to compile with the rule out and PASS with it in: %d' % len(gained))
for e, ow, err in gained:
    print('   %-10s off: %s | %s' % (e, ow, err))
check('population', bool(gained), '%d rows the rule fixes at the compile step' % len(gained))
check('attributable', bool(gained) and all('too many arguments' in (er or '')
                                           for _e, _o, er in gained),
      'every fixed row failed OFF with the arity error specifically')

print()
print('shape:')
bad = []
for e, _ow, _er in gained:
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    if not (r and r[0]):
        bad.append((e, 'no render'))
        continue
    txt = r[0]
    hz = [h for (_a, _b, h) in NZ.UNIT_HAZARDS if 'the bridge emits' in h]
    if not hz:
        bad.append((e, 'no hazard'))
        continue
    for h in hz:
        m = re.search(r'for (\S+), whose own header declares (\d+) parameter\(s\), so the '
                      r'native call passes the leading (\d+) and drops the trailing (\d+)', h)
        if not m:
            bad.append((e, 'hazard does not name the counts'))
            continue
        name, declared, kept, dropped = m.group(1), int(m.group(2)), int(m.group(3)), int(m.group(4))
        mm = re.search(r'\b' + re.escape(name) + r'\s*\(', txt)
        if not mm:
            bad.append((e, 'call not found'))
            continue
        i = mm.end()
        depth = 1
        while i < len(txt) and depth:
            if txt[i] == '(':
                depth += 1
            elif txt[i] == ')':
                depth -= 1
            i += 1
        got = len(split_top(txt[mm.end():i - 1]))
        print('   %-10s %-32s emitted %d -> now %d (header %d, dropped %d) %s'
              % (e, name[:32], kept + dropped, got, declared, dropped,
                 'OK' if got == declared else 'MISMATCH'))
        if got != declared or kept != declared:
            bad.append((e, 'arity %d != declared %d' % (got, declared)))
check('shape', not bad and bool(gained), 'trimmed calls equal the declared count; bad=%s'
      % bad[:3])

print()
back = []
for e, _ow, _er in gained:
    n, nw, _ = compile_state(NS_NOHDR['transpile'], e, 'nohdr')
    back.append((e, n, nw))
print('predicate (header unable to answer):', back)
check('predicate', bool(gained) and all(n is not True for _e, n, _w in back),
      'without the declaration every fixed row fails to compile again')

inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
random.seed(1551)
samp = random.sample(inst, 250)


def rtext(fn, e):
    try:
        del NZ.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        x = fn(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception:                                            # noqa: BLE001
        return None
    return x[0] if (x and x[0]) else None


moved = [e for e in samp if rtext(NS_OFF['transpile'], e) != rtext(NZ.transpile, e)]
gold = [e for e in inst if isinstance(STORE.get(e), dict) and STORE[e].get('tier') == 'gold']
gs = random.sample(gold, min(120, len(gold)))
gd = [e for e in gs if rtext(NS_OFF['transpile'], e) != rtext(NZ.transpile, e)]
check('can-fail', not moved, '250 installed units; %d changed text %s' % (len(moved), moved[:4]))
check('no-drift', len(gs) > 20 and not gd, '%d installed GOLD; %d differ %s'
      % (len(gs), len(gd), gd[:4]))
ok = [e for e, _o, _r in gained if compile_state(NZ.transpile, e, 'final')[0] is True]
check('compile', len(ok) == len(gained), '%d/%d fixed rows pass at both widths'
      % (len(ok), len(gained)))
json.dump({'gained': [e for e, _o, _r in gained], 'ship': ok, 'both_fail': both_fail[:20]},
          open(os.path.join(HERE, 'control_bridgearity155.json'), 'w'), indent=1)
print()
print('ARMED FOR RELEASE: %s' % ('YES' if not FAILS else 'NO - ' + ', '.join(FAILS)))
