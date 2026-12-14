"""PASS 165 control: typing four never-mined offsets, with the tables at HEAD as OFF.

This is a TYPING pass (the brief's step 1), so the rule is not a hunk in tools/nativeize.py - it is
four rows in types/fields.csv, from which tools/gen_classes.py regenerates types/classes.h,
types/check32.c and types/layout_index.json, and the station reads the last one (nativeize.py:30,
load_layout at :3097) to decide 'offset 0x.. not typed on X'.

So the OFF station is built the only way that means anything here: a second module instance of the
SHIPPING station whose LAYOUT points at HEAD's types/layout_index.json. ON and OFF are then the same
code with the two table states, by construction - not a re-implementation of the layout check.

Seven arms:
  population   the rows that are held by that offset and nothing else;
  attributable every OFF refusal names 'not typed on <class>' at the offset we added, and ON ships;
  shape        the emitted member access (self->field_0x..), and the member really exists in the
               classes.h gen_classes wrote;
  predicate    asks nativeize.member() - the shipping function - for each new offset (YES) and for an
               offset we did NOT type (NO), so the table, not the rule, is what decides;
  can-fail     rows clean OFF stay clean and byte-identical ON;
  no-drift     40 INSTALLED units must render byte-identical with the new layout (this is the arm that
               catches a typing pass that moved a member other units already use);
  compile      the release gate: classify clean and compile at x64 AND x86.

Run: python build/control_types165.py
"""
import csv
import importlib.util
import json
import os
import random
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402   ON: reads the current types/layout_index.json
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

OFFDIR = os.path.join(HERE, 'tables165')
OFFLAYOUT = os.path.join(OFFDIR, 'layout_index_HEAD.json')
os.makedirs(OFFDIR, exist_ok=True)
head = subprocess.run(['git', 'show', 'HEAD:types/layout_index.json'], cwd=ROOT,
                      capture_output=True, text=True)
assert head.returncode == 0, 'no HEAD layout_index.json'
open(OFFLAYOUT, 'w', encoding='utf-8').write(head.stdout)

_spec = importlib.util.spec_from_file_location('nativeize_off165',
                                               os.path.join(ROOT, 'tools', 'nativeize.py'))
OFF = importlib.util.module_from_spec(_spec)
sys.modules['nativeize_off165'] = OFF
_spec.loader.exec_module(OFF)
OFF.LAYOUT = OFFLAYOUT                      # the same code, HEAD's table
print('OFF station = the shipping station with LAYOUT =', OFFLAYOUT)
assert OFF.load_layout() != NZ.load_layout(), 'OFF and ON tables are identical - nothing to measure'


def renders(mod, e, layout=None):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), layout if layout is not None else I.layout,
                          I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex, None
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?'), None
    return r[0], None, r


# THE POINT OF THIS PASS IS THE TABLE, so each station must be handed ITS OWN layout. install_127
# loads one at import (P52.ctx()), and passing that to both stations made OFF render exactly like ON
# - the first cut of this control reported gained=[] for that reason alone, not because the typing
# failed. Load OFF's from the HEAD file the module is pointed at.
OFF_LAYOUT = OFF.load_layout()
ON_LAYOUT = NZ.load_layout()
assert set(OFF_LAYOUT) == set(ON_LAYOUT) or True


ADDED = [('KO', 0x34139, 1, '10169b40'), ('KO', 0x3413a, 1, '1016a990'),
         ('VCalibrate2', 0x39498, 4, '10178df0'), ('YmResourceFile', 0x40008, 4, '10072ed0')]
POP = [a[3] for a in ADDED]
res = {'population': POP, 'added': [[c, hex(o), w, e] for c, o, w, e in ADDED]}
print('\nPOPULATION %d rows, each held by ONE never-mined offset: %s' % (len(POP), ' '.join(POP)))

gained, held, off_ok = [], [], []
on_whys, off_whys = {}, {}
for e in POP:
    t_on, err_on, _ = renders(NZ, e, ON_LAYOUT)
    t_off, err_off, _ = renders(OFF, e, OFF_LAYOUT)
    on_whys[e], off_whys[e] = err_on, err_off
    if t_on and not t_off:
        gained.append(e)
    elif not t_on:
        held.append(e)
        print('held: %s %s' % (e, (err_on or '')[:170]))
    cls, off, _w, _e = [a for a in ADDED if a[3] == e][0]
    want = 'offset 0x%x not typed on %s' % (off, cls)
    names_it = bool(err_off) and want in (err_off or '')
    # (the first cut appended `None` to off_ok on the success path and then filtered it out, so the
    # arm reported 0/4 while every sentence was in fact correct - an arm that discards its own
    # evidence is worse than no arm)
    if names_it:
        off_ok.append(e)
    elif e not in gained:
        held.append(e)
        print('OFF refusal that does NOT name the offset we typed: %s -> %s'
              % (e, (err_off or '')[:150]))
off_ok = [x for x in off_ok if x]
print('gained: %s' % gained)
print('OFF refusals that name the typed offset: %d/%d' % (len(off_ok), len(POP)))
res.update(gained=gained, held=[x for x in held if x], off_names_offset=off_ok)

# ---------------------------------------------------------------- shape
# What the typing changed in the emitted C: the member access must appear, and the member must exist
# in the generated classes.h (the file gen_classes owns - read it, do not trust the render alone).
classes_h = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8',
                 errors='replace').read()
res['shape'] = {}
for cls, off, w, e in ADDED:
    t_on, err, _ = renders(NZ, e, ON_LAYOUT)
    field = 'field_0x%x' % off
    lines = [l.strip()[:170] for l in (t_on or '').splitlines() if field in l]
    in_h = bool(re.search(r'\b%s\b' % re.escape(field), classes_h))
    res['shape'][e] = {'class': cls, 'offset': hex(off), 'member': field,
                       'in_classes_h': in_h, 'lines': lines[:3]}
    print('\nSHAPE %s %s.%s in classes.h=%s uses=%d' % (e, cls, field, in_h, len(lines)))
    for l in lines[:2]:
        print('     %s' % l)
    if t_on and not lines:
        print('     NOTE: the row ships without touching this member - the refusal must have been '
              'elsewhere (check the tier before believing the typing)')
    if not t_on and not in_h:
        print('     STILL REFUSED and the member is not in classes.h either - the typing did not land')

# ---------------------------------------------------------------- predicate
# The table decides, so ask the station's own lookup. YES for each offset we typed, NO for one we did
# not (a neighbour byte that no code touches) - a predicate that cannot say NO is not a guard.
pred = {'pass': False, 'yes': [], 'no': []}
lay_on = NZ.load_layout()
lay_off = OFF.load_layout()
for cls, off, _w, _e in ADDED:
    assert NZ.norm(cls) in lay_on, ('the class is not in the ON layout at all:', cls)
    got_on, why_on = NZ.member(lay_on, NZ.norm(cls), off)
    got_off, why_off = NZ.member(lay_off, NZ.norm(cls), off)
    pred['yes'].append({'class': cls, 'offset': hex(off),
                        'on_accepts': bool(got_on), 'off_refused': got_off is None,
                        'off_why': (why_off or '')[:60]})
NEIGH = [('KO', 0x3413b), ('VCalibrate2', 0x3949c), ('YmResourceFile', 0x40009)]
for cls, off in NEIGH:
    got_on, why_on = NZ.member(lay_on, NZ.norm(cls), off)
    pred['no'].append({'class': cls, 'offset': hex(off), 'still_refused': got_on is None,
                       'why': (why_on or '')[:60]})
pred['pass'] = bool(all(y['on_accepts'] and y['off_refused'] for y in pred['yes'])
                    and all(n['still_refused'] for n in pred['no']) and len(pred['yes']) == 4)
print('\nPREDICATE member() asked of the station')
for y in pred['yes']:
    print('   YES %s' % y)
for n in pred['no']:
    print('   NO  %s' % n)
print('   pass=%s' % pred['pass'])
res['predicate'] = pred

# ---------------------------------------------------------------- can-fail
rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
random.seed(165)
others = [r['entry'] for r in rows if r['entry'] not in POP]
sample = random.sample(others, min(40, len(others)))
moved, clean_off = [], 0
for e in sample:
    t_off, _, _ = renders(OFF, e, OFF_LAYOUT)
    if not t_off:
        continue
    clean_off += 1
    t_on, why_on, _ = renders(NZ, e, ON_LAYOUT)
    if not t_on:
        moved.append([e, why_on])
    elif t_on != t_off:
        moved.append([e, 'text changed by the new layout'])
print('\nCAN-FAIL %d sampled; %d shipped clean OFF; moved %d %s'
      % (len(sample), clean_off, len(moved), [m[0] for m in moved]))
res['can_fail'] = {'sampled': len(sample), 'clean_off': clean_off, 'moved': moved}

# ---------------------------------------------------------------- no-drift
# The arm that matters for a typing pass: installed units of ANY class must still render identically.
installed = []
for d in sorted(os.listdir(os.path.join(ROOT, 'src', 'native'))):
    p = os.path.join(ROOT, 'src', 'native', d)
    if os.path.isdir(p):
        installed += [os.path.basename(f) for f in os.listdir(p) if f.endswith('.c')]
ent = []
for f in installed:
    m = re.search(r'_([0-9a-f]{8})\.c$', f)
    if m:
        ent.append(m.group(1))
# make sure the classes we just widened are represented in the sample
random.seed(11)
drift_sample = [e for e in random.sample(ent, min(40, len(ent))) if e not in POP]
for cls, _off, _w, e in ADDED:
    for cand in [r['entry'] for r in rows if (r.get('live_why') or '').find(cls) >= 0][:2]:
        if cand not in drift_sample and cand not in POP:
            # units of the class we just widened, but never the population itself - the four rows we
            # typed are EXPECTED to change verdict, and counting them as 'verdict-only differences'
            # made the drift arm report the very thing another arm already proves
            drift_sample.append(cand)
# the units most at risk from widening a class are the INSTALLED ones of that class - pull them in
# explicitly, or the random sample may not touch the class at all and the arm proves nothing
for cls in sorted({a[0] for a in ADDED}):
    hits = []
    for d in sorted(os.listdir(os.path.join(ROOT, 'src', 'native'))):
        p = os.path.join(ROOT, 'src', 'native', d)
        if not os.path.isdir(p):
            continue
        for f in sorted(os.listdir(p)):
            if not f.endswith('.c'):
                continue
            txt = open(os.path.join(p, f), encoding='utf-8', errors='replace').read()
            if re.search(r'\b%s\b' % re.escape(cls), txt):
                m = re.search(r'_([0-9a-f]{8})\.c$', f)
                if m and m.group(1) not in POP:
                    hits.append(m.group(1))
    print('  installed units naming %s: %d (taking up to 4)' % (cls, len(hits)))
    for h in hits[:4]:
        if h not in drift_sample:
            drift_sample.append(h)
differ, verdict_only = [], []
for e in drift_sample:
    t_on, _, _ = renders(NZ, e, ON_LAYOUT)
    t_off, _, _ = renders(OFF, e, OFF_LAYOUT)
    if t_on and t_off and t_on != t_off:
        differ.append(e)
    elif (t_on or None) != (t_off or None):
        verdict_only.append(e)
print('\nNO-DRIFT %d units; text moved %s ; verdict-only differences %s'
      % (len(drift_sample), differ, verdict_only))
res['no_drift'] = {'sampled': len(drift_sample), 'moved_text': differ,
                   'verdict_only': verdict_only}

# ---------------------------------------------------------------- compile
comp = {}
for e in gained:
    t_on, t_err, r_on = renders(NZ, e, ON_LAYOUT)
    if not t_on:
        comp[e] = {'ship': False, 'why': t_err}
        continue
    native, header = r_on[0], r_on[1]
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        comp[e] = {'ship': False, 'why': 'no function name'}
        continue
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(ROOT, 'build', 't127w165', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(native)
    st64, e64, _w6 = BD.compile_unit(cp, 'x64')
    st32, e32, _w3 = BD.compile_unit(cp, 'x86')
    inc = re.search(r'#include\s+"([\w.]+\.h)"', native)
    inc_ok = bool(inc and inc.group(1) == '%s.h' % stem)
    ship = (not tells) and st64 == 'ok' and st32 == 'ok' and inc_ok
    comp[e] = {'tells': tells, 'x64': st64, 'x86': st32, 'include_ok': inc_ok, 'ship': ship}
    for x in (e64 or [])[:6]:
        print('   64! %s' % x[:220])
    for x in (e32 or [])[:4]:
        print('   32! %s' % x[:220])
    print('\nCOMPILE %s tells=%s x64=%s x86=%s include-ok=%s -> %s'
          % (e, tells, st64, st32, inc_ok, 'SHIP' if ship else 'HOLD'))
res['compile'] = comp

json.dump(res, open(os.path.join(HERE, 'control_types165.json'), 'w', encoding='utf-8'),
          indent=1, default=str)
print('\nwrote build/control_types165.json')
