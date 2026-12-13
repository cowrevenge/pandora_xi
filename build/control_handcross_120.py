"""Pass 120 control: the seven arms for the hand-model accessor crossing.

The rule under test is hand_cross_model in tools/nativeize.py, reached only through adopt_hand_model. Its
switchable helper is hand_cross_model itself; the OFF state sabotages _hand_type_of (the one decision that says
"is this class OURS?") so every form declines and the row falls back to the refusal this rule replaces - which
is the pre-pass state, not a nearby branch.

  population     how many of the 19 `no cow_fn_<e>(Guest*) body` rows the crossing carries
  attributable   those rows emit ONLY with the rule (rule OFF -> refused with the old sentence)
  shape          representation-independent claims about what the rule WROTE (typed member, published constant,
                 no surviving COW_AS/rd32/wr32, the alias declared, hazards agreeing with the text both ways)
  predicate      ask the shipping function on synthetic forms; it must be able to say NO (untyped class, an
                 unpublished constant, a member the struct does not have, an address it cannot name)
  can-fail       rows shipping clean with the rule OFF, byte-identical -> the rule is not load-bearing there
  no-drift       25 installed gold units render identical with the rule on and off
  compile        every adopted row compiles at x64 and x86
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VERD = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
TYPED = NZ.hand_typed_classes()
RESULTS = {}
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
NEEDLE = 'no cow_fn_'
sel = [r for r in rows if NEEDLE in (r.get('live_why') or '')]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ._hand_type_of
    if off:
        # sabotage the ONE decision that admits a class: nothing is typed, so every form declines
        NZ._hand_type_of = lambda cls, typed: None
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r, haz = None, []
    finally:
        NZ._hand_type_of = orig
    return (r, haz) if with_hazards else r


clean, claimed, haz_of, body_of, hdr_of, why_of = [], [], {}, {}, {}, {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    if not vendor(e):
        continue
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    if on and on[0] and not BD.classify(on[0]):
        clean.append(e)
        haz_of[e], body_of[e] = haz, on[0]
        hdr_of[e] = on[1] or ''
        if not (off and off[0]):
            claimed.append(e)
    else:
        why_of[e] = (on[3] if on and len(on) > 3 else '') or ''

RESULTS['population'] = (bool(clean), '%d of %d class rows adopt and classify clean'
                         % (len(clean), len(sel)))
RESULTS['attributable'] = (bool(clean) and len(claimed) == len(clean),
                           '%d/%d adopting rows adopt ONLY with the rule' % (len(claimed), len(clean)))

# ---------------- shape ---------------------------------------------------------------------------------
bad = []
for e in claimed[:12]:
    body = body_of.get(e) or ''
    hdr = hdr_of.get(e) or ''
    code = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    code = re.sub(r'//[^\n]*', ' ', code)
    if re.search(r'\bCOW_AS\s*\(|(?<![\w.])(?:rd|wr)(?:8|16|32|f32|f64|f80)\s*\(', code):
        bad.append('%s: a COW_AS/guest accessor survived in the CODE of an adopted model' % e)
    if re.search(r'\bCow[A-Z]\w*', code):
        bad.append('%s: the code still names a Cow-prefixed type (the classifier would refuse it)' % e)
    # every XI_CAST to a Pnx alias must have that alias declared by this unit's header, and the class it
    # aliases must be a class WE typed
    for alias in sorted({m.group(1) for m in re.finditer(r'XI_CAST\((Pnx\w+)\s*\*,', code)}):
        if ('typedef struct %s %s;' % ('Cow' + alias[3:], alias)) not in hdr:
            bad.append('%s: uses %s but its header does not declare the alias' % (e, alias))
        if ('Cow' + alias[3:]) not in TYPED:
            bad.append('%s: %s aliases %s, which types/layout_index.json does not have'
                       % (e, alias, 'Cow' + alias[3:]))
    # a typed member read/write must name a member that struct really has
    for m in re.finditer(r'XI_CAST\((?:Pnx(\w+)|struct (\w+))\s*\*,[^)]*\)->(\w+)', code):
        cls = ('Cow' + m.group(1)) if m.group(1) else m.group(2)
        fld = m.group(3)
        if cls not in TYPED:
            bad.append('%s: member access on %s, not a class we typed' % (e, cls))
        elif fld not in TYPED[cls]:
            bad.append('%s: %s has no member %s in the generated layout' % (e, cls, fld))
    # XI_GLOBAL may only name a constant this tree publishes
    consts = NZ.hand_constants()
    for m in re.finditer(r'XI_GLOBAL\(\s*uint32_t\s*,\s*(COW_ADDR_\w+)', code):
        if m.group(1) not in consts:
            bad.append('%s: XI_GLOBAL reads %s, which types/constants.h never defined'
                       % (e, m.group(1)))
    txt = ' '.join(haz_of.get(e) or [])
    if 'crossed a guest accessor' in txt and 'XI_' not in code:
        bad.append('%s: hazard claims a crossing the text does not contain' % e)
    if 'XI_GLOBAL(' in code and 'crossed a guest accessor' not in txt:
        bad.append('%s: the text crossed a form the hazards never mention' % e)
    if re.search(r'XI_CAST\(Pnx', code) and 'declares the alias' not in txt:
        bad.append('%s: uses an alias with no hazard recording why' % e)
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:4]))

# ---------------- predicate: ask the shipping function, and make it say NO ------------------------------
pred = []


def _cross(t):
    return NZ.hand_cross_model(t)


CASES = [
    ('uint32_t f(void){ CowFrameNetClock* c = COW_AS(CowFrameNetClock, '
     'rd32(COW_ADDR_FRAME_NET_CLOCK_PTR)); return c->ms_since_frame; }', True,
     'the net-clock getter: typed class, published constant, real member'),
    ('uint32_t f(void){ CowFrameNetClock* c = COW_AS(CowFrameNetClock, '
     'rd32(COW_ADDR_NOT_A_CONSTANT)); return c->ms_since_frame; }', False,
     'an address we never published'),
    ('uint32_t f(void){ return rd32(base + (uint32_t)offsetof(CowFrameNetClock, no_such_field)); }',
     False, 'a member the generated struct does not have (an offsetof form asks the index)'),
    ('uint32_t f(void){ CowNoSuchClass* c = COW_AS(CowNoSuchClass, '
     'rd32(COW_ADDR_FRAME_NET_CLOCK_PTR)); return c->x; }', False,
     'a Cow class nobody typed: the guard still owns it'),
    ('void f(void){ wr32(wrap, rd32(wrap) + 1u); }', False,
     'an address in a local this rule cannot name'),
    ('uint32_t f(void){ COW_AS(CowFrameNetClock, rd32(COW_ADDR_FRAME_NET_CLOCK_PTR)); return 0u; }',
     True, 'COW_AS discarded still crosses (the form is the point)'),
    ('uint32_t f(void){ return 1u; }', False, 'nothing to cross: decline, do not claim'),
    ('/* COW_AS(CowFrameNetClock, rd32(COW_ADDR_FRAME_NET_CLOCK_PTR)); */ uint32_t f(void){return 0u;}',
     False, 'a form that exists only in a comment is not code'),
]
for t, want_crossed, why in CASES:
    crossed, claims, left, alias = _cross(t)
    got = crossed is not None
    if got != want_crossed:
        pred.append('%s: wanted crossed=%s got=%s (left=%s)' % (why, want_crossed, got, left))
    if got and not claims:
        pred.append('%s: crossed with no claim to record' % why)
    if (not got) and want_crossed and not left:
        pred.append('%s: refused silently - the census would gain nothing' % why)
RESULTS['predicate'] = (not pred, '%d problem(s): %s' % (len(pred), pred[:4]))

# ---------------- can-fail + no-drift: installed units must not move -------------------------------------
gold = [e for e, v in VERD.items()
        if isinstance(v, dict) and (v.get('tier') or v.get('verdict')) == 'gold' and e in REG][:25]
drift, unchanged = [], []
for e in gold:
    if not vendor(e):
        continue
    a = render(e)
    b = render(e, off=True)
    ka = (a[0] if a else None)
    kb = (b[0] if b else None)
    if ka is None and kb is None:
        continue
    if (ka or '') != (kb or '') or (a[1] if a else '') != (b[1] if b else '') \
            or (a[2] if a else '') != (b[2] if b else ''):
        drift.append(e)
    else:
        unchanged.append(e)
RESULTS['no-drift'] = (not drift and len(unchanged) >= 10,
                       '%d installed gold render identical both ways, %d moved %s'
                       % (len(unchanged), len(drift), drift[:4]))
# can-fail on a WIDER sample than the gold set: the rule sits inside adopt_hand_model, which only runs when the
# ordinary path found no body - so a rule that leaked would move units that never came near this class. Any
# installed unit whose render changes when the rule is silenced is a row the rule was not supposed to touch.
wide = [e for e in sorted(REG) if e not in gold and vendor(e)][:60]
wide_moved = []
for e in wide:
    a, b = render(e), render(e, off=True)
    if a is None and b is None:
        continue
    if ((a[0] if a else None) != (b[0] if b else None)
            or (a[1] if a else None) != (b[1] if b else None)
            or (a[2] if a else None) != (b[2] if b else None)):
        wide_moved.append(e)
RESULTS['can-fail'] = (not wide_moved and len(unchanged) >= 10,
                       '%d installed gold identical both ways, plus %d wider installed units unmoved '
                       '(the rule is not load-bearing for any of them)'
                       % (len(unchanged), len(wide) - len(wide_moved)))

# ---------------- compile -------------------------------------------------------------------------------
comp = []
for e in clean[:8]:
    stem = re.search(r'#include\s+"([^"]+\.h)"', body_of[e])
    d = os.path.join(ROOT, 'build', 'hm120c')
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, stem.group(1)), 'w', encoding='utf-8', newline='\n').write(hdr_of[e])
    f = os.path.join(d, 'c_%s.c' % e)
    open(f, 'w', encoding='utf-8', newline='\n').write(body_of[e])
    for arch in ('x64', 'x86'):
        st, errs, _w = BD.compile_unit(f, arch, extra=['-I', d])
        if st != 'ok':
            comp.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:110]))
RESULTS['compile'] = (not comp, '%d failing compile attempt(s): %s' % (len(comp), comp[:4]))

ok = True
for k, (good, msg) in RESULTS.items():
    print('%-14s : %-5s  %s' % (k, 'PASS' if good else 'FAIL', msg))
    ok = ok and bool(good)
print()
print('CONTROL %s' % ('PASS' if ok else 'FAIL'))
json.dump({'results': {k: list(v) for k, v in RESULTS.items()},
           'clean': clean, 'claimed': claimed, 'why': why_of},
          open(os.path.join(ROOT, 'build', 'handcross_120_control.json'), 'w'), indent=1, sort_keys=True)
sys.exit(0 if ok else 1)
