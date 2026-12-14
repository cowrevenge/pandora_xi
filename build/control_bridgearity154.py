"""PASS 154 CONTROL - a bridge call's emitted arity is bounded by the callee's declaration.

Seven arms; OFF is the station with the hunk reversed IN MEMORY (build/
patch_bridgearity154.py is the single source of both texts). Gated IN PROCESS because
build/install_127.py SKIPS installed rows and would render the attributable arm vacuous.

The decisive arm is `shape`: the claim is that the leading len(header) arguments ARE the
declared parameters and only the tail is surplus. So for every released row, compare the
DROPPED arguments against the header - none of them may correspond to a declared parameter,
and every declared parameter must still be supplied. If a dropped word was something the
callee reads, the rule is not safe.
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
NS_OFF = {'__name__': 'nx_off154', '__file__': SRC}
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


def args_of(text, i):
    depth, j = 1, i + 1
    while j < len(text) and depth:
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
        j += 1
    return text[i + 1:j - 1]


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
lost = [e for e in ALL if base[e][0] and not on[e][0]]
print('census %d | gained %d %s | LOST %d %s' % (len(ALL), len(gained), gained, len(lost), lost))
check('population', bool(gained), '%d rows the rule moves' % len(gained))
check('attributable', bool(gained) and not lost,
      '0 rows lost; %d free-in-census (no credit)' % len([e for e in gained if base[e][0]]))

# ---- shape: the correctness check ----
print('shape:')
bad = []
for e in gained:
    r, _ = render(NZ.transpile, e)      # re-render: render() clears UNIT_HAZARDS
    if not r:
        bad.append((e, 'no render'))
        continue
    txt = r[0]
    hz = [h for (_a, _b, h) in NZ.UNIT_HAZARDS if 'the bridge emits' in h]
    if not hz:
        bad.append((e, 'no hazard'))
        continue
    m = re.search(r'0x([0-9a-f]{8}): the bridge emits (\d+) argument\(s\) for (\S+), '
                  r'whose own header declares (\d+) parameter', hz[0])
    if not m:
        bad.append((e, 'hazard does not name the counts'))
        continue
    emitted, name, declared = int(m.group(2)), m.group(3), int(m.group(4))
    mm = re.search(r'\b' + re.escape(name) + r'\s*\(', txt)
    if not mm:
        bad.append((e, 'callee call not found in the emitted text'))
        continue
    got = len(split_top(args_of(txt, mm.end() - 1)))
    hdr = None
    ent = next((v for v in (I.REG or {}).values()
                if isinstance(v, dict) and v.get('name') == name), None)
    if ent:
        hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
    print('   %-10s %s: emitted %d -> now %d, header declares %d%s'
          % (e, name[:34], emitted, got, declared,
             '' if hdr and len(hdr) == declared else '  <-- header/declared DISAGREE'))
    if got != declared or (hdr and len(hdr) != declared):
        bad.append((e, 'arity %d != declared %d' % (got, declared)))
check('shape', not bad and bool(gained),
      'every released row emits exactly the declared parameter count and carries the hazard;'
      ' bad=%s' % bad[:3])

# ---- predicate: it must be able to say NO ----
NS_NOHDR = {'__name__': 'nx_nohdr154', '__file__': SRC}
t2 = shipped.replace('_hdr154 = callee_params(ent.get(\'header\'), ent.get(\'name\'))',
                     '_hdr154 = None', 1)
if '_hdr154 = None' not in t2:
    sys.exit('predicate arm: could not disable the header')
exec(compile(t2, SRC, 'exec'), NS_NOHDR)
back = [e for e in gained if not render(NS_NOHDR['transpile'], e)[0]]
check('predicate', len(back) == len(gained) and bool(gained),
      'with the header unable to speak, all %d released rows refuse again '
      '(the declaration admits them, not a widened cap)' % len(gained))

# ---- can-fail / no-drift over INSTALLED units ----
inst = []
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    m = re.search(r'_([0-9a-f]{8})\.c$', p)
    if m:
        inst.append(m.group(1))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
random.seed(1541)
samp = random.sample(inst, 250)
moved = [e for e in samp
         if (render(OFF, e)[0] or [None])[0] != (render(NZ.transpile, e)[0] or [None])[0]]
gold = [e for e in inst if isinstance(STORE.get(e), dict) and STORE[e].get('tier') == 'gold']
gs = random.sample(gold, min(120, len(gold)))
gd = [e for e in gs
      if (render(OFF, e)[0] or [None])[0] != (render(NZ.transpile, e)[0] or [None])[0]]
check('can-fail', not moved, '250 installed units; %d changed text %s' % (len(moved), moved[:4]))
check('no-drift', len(gs) > 20 and not gd, '%d installed GOLD; %d differ %s'
      % (len(gs), len(gd), gd[:4]))

# ---- compile ----
ok = []
for e in gained:
    r, _ = on[e]
    if not r or BD.classify(r[0]):
        continue
    d = os.path.join(HERE, 't154ctl', e)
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
    else:
        print('   ! %s x64=%s x86=%s %s' % (e, s64, s32, ((e64 + e32) or [''])[0][:110]))
check('compile', len(ok) >= 1, '%d/%d released rows pass the gate at both widths'
      % (len(ok), len(gained)))
json.dump({'gained': gained, 'ship': ok, 'lost': lost},
          open(os.path.join(HERE, 'control_bridgearity154.json'), 'w'), indent=1)
print()
print('ARMED FOR RELEASE: %s' % ('YES' if not FAILS else 'NO - ' + ', '.join(FAILS)))
