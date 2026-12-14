"""PASS 166 control: the machine-write guard now asks the code, not the lift's prose.

Candidate: build/patch_machprose166.py. Seven arms; OFF is this patch's own hunks reversed in memory
and imported as a second module (the pre-pass station by construction).

The arm that decides whether this is a real rule is the PROSE one: build/machw_prose_166.py showed
the surviving `g->edx =` in these rows is the lift quoting its own generation instructions
(`// The prompt says: "assign g->edx = <value> in cow_fn before returning"`). So:
  * population  = the live rows refused by the machine-write guard;
  * attributable= ON ships what OFF refuses, and OFF's refusal is the guard sentence itself;
  * shape       = the emitted unit must contain NO `*out_edx` invented from prose, and the comment
                  that caused it must still be READABLE in the shipped text (a rule that rewrote the
                  sentence into a parameter is the bug this pass fixes - catch it here);
  * predicate   = ask the shipping helpers directly: _comment_spans166 finds the prose span,
                  _blank_comments166 hides the write, and a REAL write still survives the blanking
                  (so the guard can still say YES when the machine really is written);
  * can-fail / no-drift / compile as usual, with the compile arm at both widths.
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
_spec = importlib.util.spec_from_file_location('patch_machprose166',
                                               os.path.join(HERE, 'patch_machprose166.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off166.py')


def load_off():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    n = 0
    for b, a, c in PATCH.HUNKS:
        assert src.count(a) == c, 'patch not applied as expected: %r' % a[:50]
        src = src.replace(a, b, c)
        n += 1
    open(OFFPATH, 'w', encoding='utf-8').write(src)
    spec = importlib.util.spec_from_file_location('nativeize_off166', OFFPATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_off166'] = mod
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


rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows
       if 'writes machine' in (r.get('live_why') or '')
       and 'reads/writes' not in (r.get('live_why') or '')]
res = {'population': POP}
print('\nPOPULATION %d live rows refused by the machine-write guard: %s'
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
bad_off = [e for e in POP if off_whys[e] and 'writes machine' not in off_whys[e]]
print('gained: %s' % gained)
print('free ships: %s' % free)
print('OFF refusals that do NOT name the machine-write guard: %s' % bad_off)
res.update(gained=gained, free=free, held=held, off_not_clause=bad_off)

# ---------------------------------------------------------------- shape
for e in (gained or POP[:1]):
    t_on, err, _ = renders(NZ, e)
    if not t_on:
        print('\nSHAPE %s NOT RENDERED (%s)' % (e, err))
        continue
    vt = I.vendor(e)
    prose = [m.group(0)[:80] for m in re.finditer(r'g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*=', vt)][:4]
    reg_writes = sorted(set(re.findall(r'\*out_(eax|ecx|edx|ebx|esi|edi|ebp)\b', t_on)))
    # the prose must still be readable in the shipped unit (comments survive), and must not have
    # become a parameter
    # the prose must still be readable in the shipped unit (comments survive), and must not have
    # become a parameter. (the first cut wrote this as a comprehension referencing `p` from an
    # enclosing scope and died with a NameError - an arm that crashes is an arm that did not run)
    prose_survives = False
    for _line in t_on.splitlines():
        _s = _line.strip()
        if not (_s.startswith('//') or _s.startswith('*') or '/*' in _line):
            continue
        for _pm in prose:
            _needle = _pm.split('=')[0].strip()
            if _needle and _needle in _s:
                prose_survives = True
                break
        if prose_survives:
            break
    reg = re.search(r'(?:uint32_t|void)\s+(\w+)\(', t_on)
    print('\nSHAPE %s' % e)
    print('   vendor prose mentions: %s' % prose[:3])
    print('   emitted *out_<reg> parameters: %s' % reg_writes)
    print('   prose still present as a comment in the shipped unit: %s' % prose_survives)
    if 'g->' in re.sub(r'/\*.*?\*/', ' ', re.sub(r'//[^\n]*', ' ', t_on), flags=re.S):
        print('   BAD: a g-> survives outside the comments in a row that shipped')
    res.setdefault('shape', {})[e] = {'prose': prose, 'out_regs': reg_writes,
                                      'prose_survives': prose_survives}

# ---------------------------------------------------------------- predicate
pred = {'pass': False}
if hasattr(NZ, '_comment_spans166') and hasattr(NZ, '_blank_comments166'):
    PROSE = ('int x = 1;\n// The prompt says: "assign g->edx = <value> in cow_fn before '
             'returning".\nreturn x;\n')
    REAL = 'int x = 1;\ng->edx = x;\nreturn x;\n'
    BOTH = 'g->edx = x;\n/* it sets g->ecx = ecx too */\nreturn 0;\n'
    sp_p = NZ._comment_spans166(PROSE)
    bl_p = NZ._blank_comments166(PROSE, sp_p)
    sp_r = NZ._comment_spans166(REAL)
    bl_r = NZ._blank_comments166(REAL, sp_r)
    sp_b = NZ._comment_spans166(BOTH)
    bl_b = NZ._blank_comments166(BOTH, sp_b)
    pat = re.compile(r'g->(\w+)\s*=(?!=)')
    pred = {
        'pass': bool(sp_p                                     # the prose IS found as a comment
                     and not pat.search(bl_p)                 # and the write disappears from it
                     and not sp_r                             # plain code has no comment
                     and bool(pat.search(bl_r))               # a REAL write survives blanking
                     and len(bl_p) == len(PROSE)              # offsets preserved
                     and len(bl_r) == len(REAL)
                     and len(bl_b) == len(BOTH)),
        'prose_spans': sp_p, 'prose_hidden': not bool(pat.search(bl_p)),
        'real_spans': sp_r, 'real_survives': bool(pat.search(bl_r)),
        'both_comment': sp_b, 'both_real_write_kept': bool(pat.search(bl_b)),
        'offsets_preserved': (len(bl_p) == len(PROSE) and len(bl_r) == len(REAL)
                              and len(bl_b) == len(BOTH)),
    }
    print('\nPREDICATE asked of the shipping helpers')
    for k, v in pred.items():
        print('   %-22s %s' % (k, v))
    # the guard must still be able to say YES to a real write
    pred['guard_says_yes_to_real_write'] = bool(pat.search(bl_r))
    pred['pass'] = bool(pred['pass'] and pred['guard_says_yes_to_real_write'])
    print('   pass=%s' % pred['pass'])
else:
    pred = {'pass': False, 'note': 'the helpers are not module level - cannot ask them directly'}
    print('\nPREDICATE helpers not reachable at module level')
res['predicate'] = pred

# ---------------------------------------------------------------- can-fail
random.seed(166)
others = [r['entry'] for r in rows if r['entry'] not in POP]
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
moved_text, verdict_only = [], []
for e in drift_sample:
    t_on, _, _ = renders(NZ, e)
    t_off, _, _ = renders(OFF, e)
    if t_on and t_off and t_on != t_off:
        moved_text.append(e)
    elif (t_on or None) != (t_off or None):
        verdict_only.append(e)
print('\nNO-DRIFT %d installed units; text moved %s ; verdict-only differences %s'
      % (len(drift_sample), moved_text, verdict_only))
res['no_drift'] = {'sampled': len(drift_sample), 'moved_text': moved_text,
                   'verdict_only': verdict_only}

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
    d = os.path.join(ROOT, 'build', 't127w166', e)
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

json.dump(res, open(os.path.join(HERE, 'control_machprose166.json'), 'w', encoding='utf-8'),
          indent=1, default=str)
print('\nwrote build/control_machprose166.json')
