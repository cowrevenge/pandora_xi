"""PASS 164 control: model FCOM from the shipped xi_fsw, guarded to statement form + unread flags.

Candidate: build/patch_fcom164.py. Seven arms; OFF is this patch's own hunks reversed in memory and
imported as a second module (the pre-pass station by construction).

Run: python build/control_fcom164.py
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
_spec = importlib.util.spec_from_file_location('patch_fcom164',
                                               os.path.join(HERE, 'patch_fcom164.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off164.py')


def load_off():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    n = 0
    for b, a, c in PATCH.HUNKS:
        assert src.count(a) == c, 'patch not applied as expected: %r' % a[:50]
        src = src.replace(a, b, c)
        n += 1
    open(OFFPATH, 'w', encoding='utf-8').write(src)
    spec = importlib.util.spec_from_file_location('nativeize_off164', OFFPATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_off164'] = mod
    spec.loader.exec_module(mod)
    print('OFF station built from the reversed hunks (%d)' % n)
    return mod


OFF = load_off()


def renders(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex, None
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?'), None
    return r[0], None, r


def hz(mod):
    return [h[-1] if isinstance(h, (tuple, list)) else str(h) for h in mod.UNIT_HAZARDS]


rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))


def is_pop(w):
    w = w or ''
    return 'not modelled: fcom' in w or 'cow_fscale' in w


POP = [r['entry'] for r in rows if is_pop(r.get('live_why'))]
res = {'population': POP}
print('\nPOPULATION %d live-census rows refused for fcom or cow_fscale: %s'
      % (len(POP), ' '.join(POP)))

gained, free, held = [], [], []
on_whys, off_whys = {}, {}
for e in POP:
    t_on, err_on, _ = renders(NZ, e)
    t_off, err_off, _ = renders(OFF, e)
    on_whys[e], off_whys[e] = err_on, err_off
    if t_on and not t_off:
        gained.append(e)
    elif t_on:
        free.append(e)
    else:
        held.append(e)
        print('held: %s %s' % (e, (err_on or '')[:160]))
bad_off = [e for e in POP
           if off_whys[e] and 'fcom' not in off_whys[e] and 'cow_fscale' not in off_whys[e]]
print('gained: %s' % gained)
print('free ships: %s' % free)
print('OFF refusals that do NOT name fcom or cow_fscale: %s' % bad_off)
res.update(gained=gained, free=free, held=held, off_not_clause=bad_off)

# ---------------------------------------------------------------- shape
# Inspect only what the rule changed: the emitted block, and that no fcom survives in a shipped row.
res['shape'] = {}
for e in (gained or POP[:1]):
    t_on, err, _ = renders(NZ, e)
    if not t_on:
        print('\nSHAPE %s NOT RENDERED (%s)' % (e, err))
        continue
    blocks = [l.strip()[:200] for l in t_on.splitlines() if 'pnx_fcom_' in l]
    fscales = [l.strip()[:170] for l in t_on.splitlines() if 'xi_fscale(' in l]
    surv = re.findall(r'(?<![\w.])fcom\s*\(', t_on)
    surv2 = re.findall(r'(?<![\w.])cow_fscale\s*\(', t_on)
    notes = [h for h in hz(NZ) if 'models fcom by writing' in h]
    res['shape'][e] = {'blocks': blocks[:3], 'fscale_lines': fscales[:3],
                       'surviving_fcom': surv, 'surviving_cow_fscale': surv2,
                       'notes': notes[:1]}
    print('\nSHAPE %s fcom-blocks=%d fscale-lines=%d surviving fcom=%d surviving cow_fscale=%d '
          'hazard=%d' % (e, len(blocks), len(fscales), len(surv), len(surv2), len(notes)))
    for b in (blocks + fscales)[:3]:
        print('     %s' % b)
    if notes:
        print('     NOTE %s' % notes[0][:200])
    if surv or surv2:
        print('     STILL PRESENT: a helper survived in a row that shipped (name it before '
               'trusting the tier)')

# ---------------------------------------------------------------- predicate
# The two guards are the rule, and each must be able to say NO. Both are read off the VENDOR body by
# the arm itself, so ask them there and pair each answer with what the shipping station did:
#   statement-form  -> a row whose fcom is a complete statement must be rewritten (YES)
#   unread flags    -> a row whose body mentions g->c0..c3 must NOT be rewritten (NO)
pred = {'pass': False}


def body_guards(e):
    t = I.vendor(e)
    out = {'row': e}
    ms = list(re.finditer(r'(?<![\w.])fcom\s*\(', t))
    out['fcom_calls'] = len(ms)
    stmt = True
    for m in ms:
        i = m.end() - 1
        depth, j = 0, i
        while j < len(t):
            if t[j] == '(':
                depth += 1
            elif t[j] == ')':
                depth -= 1
                if depth == 0:
                    break
            j += 1
        ls = t.rfind('\n', 0, m.start()) + 1
        # t[j] is the CLOSING paren, so the semicolon is at j+1 - the first cut read t[j:] and every
        # row reported 'not statement form', which made the YES case look like a rule failure
        stmt = stmt and t[ls:m.start()].strip() == '' and t[j + 1:j + 9].lstrip().startswith(';')
    out['all_statement_form'] = bool(ms) and stmt
    out['body_mentions_flags'] = bool(re.search(r'\bg->(?:c0|c1|c2|c3)\b', t))
    return out


yes_rows = [e for e in gained if 'fcom(' in I.vendor(e)]
no_rows = [e for e in held if 'not modelled: fcom' in (on_whys.get(e) or '')]
if yes_rows and no_rows:
    gy = body_guards(yes_rows[0])
    gn = body_guards(no_rows[0])
    t_y, _, _ = renders(NZ, yes_rows[0])
    t_n, _, _ = renders(NZ, no_rows[0])
    pred = {'pass': bool(gy['all_statement_form'] and (not gy['body_mentions_flags'])
                         and 'pnx_fcom_' in (t_y or '')),
            'yes_case': gy, 'yes_shipped': bool(t_y),
            'no_case': gn, 'no_shipped': bool(t_n),
            'no_case_reason': (on_whys.get(no_rows[0]) or '')[:120]}
    # the NO case must really be the guard, not something else in the row
    pred['no_case_still_refuses_fcom'] = 'fcom' in (on_whys.get(no_rows[0]) or '')
    print('\nPREDICATE')
    print('   YES %s guards=%s shipped=%s' % (gy['row'], gy, pred['yes_shipped']))
    print('   NO  %s guards=%s shipped=%s reason=%s'
          % (gn['row'], gn, pred['no_shipped'], pred['no_case_reason']))
    # the NO row must refuse for the GUARD, not for something unrelated: it has to still name fcom,
    # and its body must be one the guard refuses (it mentions the flags)
    pred['no_case_is_the_guard'] = bool(pred['no_case_still_refuses_fcom']
                                        and gn['body_mentions_flags'])
    pred['yes_case_is_the_rule'] = bool(gy['all_statement_form'] and (not gy['body_mentions_flags'])
                                        and 'pnx_fcom_' in (t_y or ''))
    if not pred['no_case_is_the_guard']:
        print('   WARNING: the NO row does not isolate the guard (it refuses for another reason,'
              ' or its body does not mention the flags)')
    pred['pass'] = bool(pred['yes_case_is_the_rule'] and pred['no_case_is_the_guard'])
    print('   pass=%s' % pred['pass'])
elif yes_rows:
    gy = body_guards(yes_rows[0])
    t_y, _, _ = renders(NZ, yes_rows[0])
    pred = {'pass': bool(gy['all_statement_form'] and (not gy['body_mentions_flags'])
                         and 'pnx_fcom_' in (t_y or '')),
            'yes_case': gy, 'note': 'no held row left to exercise the NO side'}
    print('\nPREDICATE (yes only) %s pass=%s' % (gy, pred['pass']))

# the second arm, asked the same way: the rename is the rule, so ask the station for a row whose
# blocker was cow_fscale and require that ON emits the twin and OFF still carries the vendor name.
fs = [e for e in POP if 'cow_fscale' in ((off_whys.get(e) or '') + (on_whys.get(e) or ''))
      or 'cow_fscale' in I.vendor(e)]
if fs:
    e2 = fs[0]
    t_on2, _, _ = renders(NZ, e2)
    t_off2, _, _ = renders(OFF, e2)
    vt2 = I.vendor(e2)
    pred['fscale'] = {
        'row': e2,
        'vendor_has_cow_fscale': 'cow_fscale(' in vt2,
        # the OFF station REFUSES this row, so there is no OFF text to search; the refusal sentence
        # is what quotes the surviving vendor name there
        'off_still_has_vendor_name': ('cow_fscale(' in (t_off2 or '')
                                      or 'cow_fscale' in (off_whys.get(e2) or '')),
        'on_emits_the_twin': 'xi_fscale(' in (t_on2 or ''),
        'on_kept_no_vendor_name': 'cow_fscale(' not in (t_on2 or ''),
    }
    if pred['fscale']['vendor_has_cow_fscale'] and not t_on2:
        # the row is refused for something else too; then the rename itself is what to verify, from
        # the OFF text (which reaches the same point) - the arm is a one-line rename
        pred['fscale']['rename_visible_in_off'] = 'cow_fscale(' in (t_off2 or '')
    print('\nPREDICATE fscale %s' % pred['fscale'])
    pred['pass'] = bool(pred.get('pass') and (not pred['fscale']['vendor_has_cow_fscale']
                                              or (pred['fscale']['on_emits_the_twin']
                                                  and pred['fscale']['on_kept_no_vendor_name'])))
pred.setdefault('note_off_station',
                'the OFF station reverses the nativeize.py hunks; the header hunk only ADDS an '
                'unused static inline, which cannot change a render (nothing names xi_fscale until '
                'the ON rename runs), so OFF is the pre-pass station for everything that decides')
print('PREDICATE final pass=%s' % pred.get('pass'))
res['predicate'] = pred

# ---------------------------------------------------------------- can-fail
random.seed(164)
others = [r['entry'] for r in rows if not is_pop(r.get('live_why'))]
sample = random.sample(others, min(40, len(others)))
moved, clean_off = [], 0
for e in sample:
    t_off, _, _ = renders(OFF, e)
    if not t_off:
        continue
    clean_off += 1
    t_on, why_on, _ = renders(NZ, e)
    if not t_on:
        moved.append([e, why_on])
    elif t_on != t_off:
        moved.append([e, 'text changed'])
print('\nCAN-FAIL %d sampled; %d shipped clean OFF; moved %d %s'
      % (len(sample), clean_off, len(moved), [m[0] for m in moved]))
res['can_fail'] = {'sampled': len(sample), 'clean_off': clean_off, 'moved': moved}

# ---------------------------------------------------------------- no-drift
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
random.seed(7)
drift_sample = random.sample(ent, min(40, len(ent)))
differ, moved_text = [], []
for e in drift_sample:
    t_on, _, _ = renders(NZ, e)
    t_off, _, _ = renders(OFF, e)
    if t_on and t_off and t_on != t_off:
        moved_text.append(e)
    elif (t_on or None) != (t_off or None):
        differ.append(e)
print('\nNO-DRIFT %d installed units; text moved %s ; verdict-only differences %s'
      % (len(drift_sample), moved_text, differ))
res['no_drift'] = {'sampled': len(drift_sample), 'moved_text': moved_text, 'verdict_only': differ}

# ---------------------------------------------------------------- compile
comp = {}
for e in gained:
    t_on, t_err, r_on = renders(NZ, e)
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
    d = os.path.join(ROOT, 'build', 't127w164', e)
    os.makedirs(d, exist_ok=True)
    hp, cp = os.path.join(d, '%s.h' % stem), os.path.join(d, '%s.c' % stem)
    open(hp, 'w', encoding='utf-8').write(header or '')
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

json.dump(res, open(os.path.join(HERE, 'control_fcom164.json'), 'w', encoding='utf-8'), indent=1,
          default=str)
print('\nwrote build/control_fcom164.json')
