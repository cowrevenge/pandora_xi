"""PASS 162 control: hoisting a register declaration our own call rewrite left below the call.

Candidate: build/patch_regscope162.py. Seven arms, the OFF station built by reversing this patch's
own hunk in memory (the pre-pass file by construction).

Run: python build/control_regscope162.py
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
_spec = importlib.util.spec_from_file_location('patch_regscope162',
                                               os.path.join(HERE, 'patch_regscope162.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off162.py')


def load_off():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    n = 0
    for b, a, c in PATCH.HUNKS:
        assert src.count(a) == c, 'patch not applied as expected: %r' % a[:50]
        src = src.replace(a, b, c)
        n += 1
    open(OFFPATH, 'w', encoding='utf-8').write(src)
    spec = importlib.util.spec_from_file_location('nativeize_off162', OFFPATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_off162'] = mod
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


# ARITH_PURE_CALLS is a local of the station one enormous function (defined :4249, used :7309, both
# inside the def at :3892), so it is not a module attribute; mirror it from the same authority the
# rule uses.
TY = (r'(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?'
      r'|unsigned(?:\s+int)?|size_t|short|int|char|float|double|bool)')
PURE = frozenset((
    'COW_IMG', 'XI_GLOBAL', 'XI_PTR', 'XI_PTRP', 'XI_CAST',
    'xi_ld8', 'xi_ld16', 'xi_ld32', 'xi_ld64', 'xi_ldf32', 'xi_ldf64',
    'uint8_t', 'uint16_t', 'uint32_t', 'uint64_t', 'int8_t', 'int16_t', 'int32_t', 'int64_t',
    'unsigned', 'signed', 'size_t', 'uintptr_t', 'intptr_t', 'long', 'char', 'short',
    'float', 'double')) | frozenset(NZ.xi_pure_helper_calls())
FP = r'XI_CAST\(|xi_ld\d+\(|xi_st\d+\(|&pnx_callee_|\(uintptr_t\)'


def guard_state(lines, reg):
    """Evaluate the rule OWN guard predicates on the pre-hoist text for this register."""
    out = {'reg': reg}
    u = d = None
    for i, l in enumerate(lines):
        c = re.sub(r'/\*.*?\*/', ' ', l)
        if u is None and re.search(r'(?<![\w.])%s\b' % reg, c):
            u = i
        if d is None and i > 0 and re.search(r'^\s*%s\s+%s\s*=' % (TY, re.escape(reg)), c):
            d = i
            break
    out['use_line'] = u
    out['decl_line'] = d
    out['decl_after_use'] = bool(u is not None and d is not None and d > u)
    if not out['decl_after_use']:
        return out
    use_txt = re.sub(r'/\*.*?\*/', ' ', lines[u])
    decl_txt = lines[d]
    out['fingerprint_on_use_line'] = bool(re.search(FP, use_txt))
    m = re.match(r'^\s*(%s\s+%s\s*=\s*)(.*);\s*$' % (TY, re.escape(reg)), decl_txt)
    out['decl_is_simple'] = bool(m)
    if not m:
        return out
    rhs = m.group(2)
    out['rhs'] = rhs[:90]
    wrote = set(re.findall(r'(?<![\w.])(\w+)\s*=[^=]', use_txt))
    wrote |= {'pnx_callee_%s' % x for x in re.findall(r'&pnx_callee_(\w+)', use_txt)}
    reads = set(re.findall(r'(?<![\w.])([A-Za-z_]\w*)(?![\w(])', rhs))
    out['same_indentation'] = (len(decl_txt) - len(decl_txt.lstrip())) == \
                              (len(lines[u]) - len(lines[u].lstrip()))
    out['rhs_pure_and_disjoint'] = not (
        re.search(r'\b(?:cow|rt)_[a-z0-9_]+\s*\(', rhs) or re.search(r'=[^=]', rhs)
        or (reads & wrote))
    between = '\n'.join(lines[u + 1:d])
    between_nc = re.sub(r'//[^\n]*', ' ', re.sub(r'/\*.*?\*/', ' ', between))
    db = set(re.findall(r'(?:%s)\s+([A-Za-z_]\w*)\s*[=;,)]' % TY, between_nc))
    db |= set(re.findall(r'\b([A-Za-z_]\w*)\s*=', between_nc))
    out['nothing_read_declared_between'] = not (reads & db)
    out['read_between'] = sorted(reads & db)
    CONTROL_WORDS = ('if', 'while', 'for', 'switch', 'return', 'sizeof', 'do', 'else', 'case')
    if re.search(r'xi_ld\d+\(|\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80)\s*\(', rhs):
        bad = []
        for l in lines[u + 1:d]:
            c = re.sub(r'//[^\n]*', ' ', re.sub(r'/\*.*?\*/', ' ', l))
            bad += [x.group(1) for x in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', c)
                    if x.group(1) not in PURE and x.group(1) not in CONTROL_WORDS]
        out['no_impure_call_between'] = not bad
        out['impure_calls_between'] = sorted(set(bad))[:5]
    else:
        out['no_impure_call_between'] = True
        out['impure_calls_between'] = []
    return out


GUARDS = ('fingerprint_on_use_line', 'decl_is_simple', 'same_indentation',
          'rhs_pure_and_disjoint', 'nothing_read_declared_between', 'no_impure_call_between')


rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows
       if re.search(r'the body reads the register \w+ with nothing declaring it',
                    r.get('live_why') or '')]
res = {'population': POP}
print('\nPOPULATION %d live-census rows blamed on a register read before its declaration: %s'
      % (len(POP), ' '.join(POP)))

off_whys = {}
on_whys = {}
gained = []
free = []
for e in POP:
    t_on, err_on, _r_on = renders(NZ, e)
    t_off, err_off, _r_off = renders(OFF, e)
    on_whys[e] = err_on
    off_whys[e] = err_off
    if t_on and not t_off:
        gained.append(e)
    if t_on and not t_off and 'nothing declaring it' not in (off_whys[e] or ''):
        # the rule shipped a row the census blamed on something ELSE - worth seeing, but it is not
        # this rule population and would need its own evidence.
        free.append(e)
    if (not t_off) and 'nothing declaring it' not in (off_whys[e] or ''):
        print('OFF refusal that do NOT name the declaration gate: %s %s' % (e, off_whys[e]))
print('gained: %s' % gained)
print('free ships: %s' % free)
for e in POP:
    if e not in gained and e not in free:
        print('held: %s %s' % (e, (on_whys[e] or '')[:150]))
res['gained'] = gained
res['free'] = free
res['off_not_gate'] = [e for e in POP
                       if off_whys[e] and 'nothing declaring it' not in off_whys[e]]

def _hz(mod):
    """UNIT_HAZARDS entries are (entry, class, hazard) tuples - keep the sentence, not the keys."""
    out = []
    for h in mod.UNIT_HAZARDS:
        out.append(h[-1] if isinstance(h, (tuple, list)) else str(h))
    return out


# The pre-hoist text is exactly what the OFF station REFUSES to emit, so it cannot be read from an
# OFF render (that returns None). Build a build-side copy of the station that dumps `out` at the TOP
# of the PASS 162 block - before any line is moved - which is the text the rule actually saw. The
# shipped file is untouched; the copy lives in build/.
PRE_PATH = os.path.join(HERE, 'nativeize_pre162.py')
_PRE = None


def pre_hoist():
    global _PRE
    if _PRE is not None:
        return _PRE
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
               errors='replace').read().replace(chr(13) + chr(10), chr(10))
    ls = src.split(chr(10))
    i = next(k for k, l in enumerate(ls) if l.strip() == '_moved162 = []')
    j = next(k for k, l in enumerate(ls)
             if l.strip() == '_already_declared |= set(_moved162)')
    ind = ' ' * (len(ls[i]) - len(ls[i].lstrip()))
    dump_pre = ind + ("open(os.path.join('build', 'pre162_' + str(entry) + '.c'), 'w',"
                      " encoding='utf-8').write(out)")
    # the post text is taken at the END of the block, but only when the block actually moved
    # something - so the two dumps differ by exactly this rule own edit and nothing else.
    dump_post = ind + ("if _moved162: open(os.path.join('build', 'post162_' + str(entry)"
                       " + '.c'), 'w', encoding='utf-8').write(out)")
    ls = ls[:i] + [dump_pre] + ls[i:]
    j = next(k for k, l in enumerate(ls) if l.strip() == '_already_declared |= set(_moved162)')
    ls = ls[:j + 1] + [dump_post] + ls[j + 1:]
    open(PRE_PATH, 'w', encoding='utf-8').write(chr(10).join(ls))
    import py_compile
    py_compile.compile(PRE_PATH, doraise=True)
    spec = importlib.util.spec_from_file_location('nativeize_pre162', PRE_PATH)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['nativeize_pre162'] = mod
    spec.loader.exec_module(mod)
    _PRE = mod
    return mod


def pre_hoist_text(e):
    """(text before the block, text after the block or None when the rule did not fire)."""
    mod = pre_hoist()
    pp = os.path.join(ROOT, 'build', 'pre162_%s.c' % e)
    qp = os.path.join(ROOT, 'build', 'post162_%s.c' % e)
    for p in (pp, qp):
        if os.path.exists(p):
            os.remove(p)
    del mod.UNIT_HAZARDS[:]
    try:
        mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception:                                            # noqa: BLE001
        pass
    pre = open(pp, encoding='utf-8').read() if os.path.exists(pp) else None
    post = open(qp, encoding='utf-8').read() if os.path.exists(qp) else None
    return pre, post


# ---------------------------------------------------------------- shape
# Inspect only what the rule changed: the pre-hoist text (dumped at the top of the block) and the
# post-hoist text the station emits. A row whose ORDER is not fixed is not evidence.
res['shape'] = {}
for e in (gained or POP[:1]):
    t_on, _, _ = renders(NZ, e)
    t_pre, t_post = pre_hoist_text(e)
    if not t_on or not t_pre:
        print('\nSHAPE %s NOT RENDERED (on=%s pre=%s)' % (e, bool(t_on), bool(t_pre)))
        continue
    hoisted = []
    for h in _hz(NZ):
        m = re.match(r'hoisted the declaration of ([\w, ]+) above a call line', h)
        if m:
            hoisted = [x.strip() for x in m.group(1).split(',')]
    pre_lines = t_pre.splitlines()
    post_lines = (t_post or t_pre).splitlines()
    gs = [guard_state(pre_lines, rg) for rg in (hoisted or ['eax'])]
    on_lines = t_on.splitlines()
    res['shape'][e] = gs
    if not hoisted:
        print('\nSHAPE %s WARNING: the rule emitted no hoist hazard for a gained row' % e)
    for g in gs:
        ok = g.get('decl_line') is not None and g.get('use_line') is not None \
            and g['decl_line'] >= g['use_line']
        print('\nSHAPE %s reg=%s PRE use@%s decl@%s %s'
              % (e, g['reg'], g['use_line'], g['decl_line'],
                 'ORDER FIXED' if ok else 'ORDER STILL BAD'))
        for i in (g['use_line'], g['decl_line']):
            if i is not None and i < len(pre_lines):
                print('        PRE %3d: %s' % (i, pre_lines[i].strip()[:120]))
        for i in (g['use_line'], g['decl_line']):
            if i is not None and i < len(post_lines):
                print('        POST%3d: %s' % (i, post_lines[i].strip()[:120]))
    # the claim is that ONLY the binding line moved: as a multiset the two dumps must agree,
    # and the line counts must differ by nothing (pop + insert, no text created).
    same = sorted(pre_lines) == sorted(post_lines)
    print('        move-only: multiset-equal=%s len %d/%d'
          % (same, len(pre_lines), len(post_lines)))
    res['shape'][e + '_move_only'] = {'multiset_equal': same,
                                      'pre_len': len(pre_lines), 'post_len': len(post_lines)}

# ---------------------------------------------------------------- predicate
# The guards ARE the rule, so the arm must be able to say NO. It asks the six guard predicates (the
# rule own text, mirrored above) about the register the SHIPPING rule reports hoisting - read out of
# the hazard it writes, not guessed - on the PRE-hoist text, so use_line < decl_line is the real
# relation. Then the same question with our rewrite fingerprints stripped from the use line, which
# must flip the fingerprint guard to False: a rule that fires either way is not keyed to our rewrite.
pred = {'pass': False, 'notes': []}
if gained:
    e0 = gained[0]
    _, _, _ = renders(NZ, e0)
    hz = _hz(NZ)
    regs = []
    for h in hz:
        m = re.match(r'hoisted the declaration of ([\w, ]+) above a call line', h)
        if m:
            regs = [x.strip() for x in m.group(1).split(',')]
    t_pre, _t_post = pre_hoist_text(e0)
    lines = t_pre.splitlines() if t_pre else []
    gs = [guard_state(lines, rg) for rg in regs] or [guard_state(lines, 'eax')]
    all_on = all(all(g.get(k, False) for k in GUARDS) for g in gs)
    pred['guards'] = gs
    # the NO case: strip the fingerprints from the use line of the first hoisted register and ask
    # the same guard again - it must now refuse.
    g0 = gs[0]
    if g0.get('use_line') is not None:
        sab = list(lines)
        sab[g0['use_line']] = re.sub(r'XI_CAST\([^)]*\)|xi_ld\d+\([^)]*\)|xi_st\d+\([^)]*\)'
                                     r'|&pnx_callee_\w+|\(uintptr_t\)', '0u',
                                     sab[g0['use_line']])
        g_sab = guard_state(sab, g0['reg'])
        pred['no_case'] = {'stripped_use_line': sab[g0['use_line']].strip()[:130],
                           'fingerprint_now_present': g_sab['fingerprint_on_use_line'],
                           'all_guards_now': all(g_sab.get(k, False) for k in GUARDS)}
        pred['pass'] = bool(all_on and regs and g0['decl_after_use']
                            and pred['no_case']['fingerprint_now_present'] is False
                            and pred['no_case']['all_guards_now'] is False)
    else:
        pred['no_case'] = {'error': 'no use line'}
    pred['regs_reported_hoisted'] = regs
    pred['all_guards_on_prehoist_text'] = all_on
    print('\nPREDICATE row %s regs_hoisted=%s' % (e0, regs))
    for g in gs:
        print('   %s' % g)
    print('   NO case: %s' % pred['no_case'])
    print('   pass=%s' % pred['pass'])
res['predicate'] = pred

# ---------------------------------------------------------------- can-fail
# Rows the OFF station ships clean must not move. Any of them turning into a refusal means the rule
# changed a unit it was never aimed at.
random.seed(162)
sample = random.sample([r['entry'] for r in rows if not re.search(
    r'the body reads the register', r.get('live_why') or '')], min(40, len(rows)))
moved = []
clean_off = 0
for e in sample:
    t_off, _, _ = renders(OFF, e)
    if not t_off:
        continue
    clean_off += 1
    t_on, why_on, _ = renders(NZ, e)
    if not t_on:
        moved.append([e, why_on])
print('\nCAN-FAIL %d sampled; %d shipped clean OFF; moved %d %s'
      % (len(sample), clean_off, len(moved), [m[0] for m in moved]))
res['can_fail'] = {'sampled': len(sample), 'clean_off': clean_off, 'moved': moved}

# ---------------------------------------------------------------- no-drift
# 40 installed native units must render byte-identical with the rule in and out.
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
drift_sample = ent[:40] if len(ent) < 40 else random.sample(ent, 40)
differ = []
for e in drift_sample:
    t_on, _, _ = renders(NZ, e)
    t_off, _, _ = renders(OFF, e)
    if (t_on or '') != (t_off or ''):
        differ.append(e)
print('\nNO-DRIFT %d installed units both ways; differing %d %s'
      % (len(drift_sample), len(differ), differ))
res['no_drift'] = {'sampled': len(drift_sample), 'differ': differ}

# ---------------------------------------------------------------- compile
# The gate that actually holds the row (the pass-154 / pass-158 lesson): mirror build/install_127.py
# own gate - write the emitted <stem>.h and <stem>.c into a build directory and compile THAT
# translation unit at x64 AND x86 with BD.compile_unit, which returns (status, errs, warns).
comp = {}
for e in gained:
    t_on, t_err, r_on = renders(NZ, e)
    if not t_on:
        comp[e] = {'ship': False, 'why': t_err}
        print('\nCOMPILE %s refused %s' % (e, t_err))
        continue
    native, header = r_on[0], r_on[1]
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', native)
    if not m:
        comp[e] = {'ship': False, 'why': 'no function name'}
        print('\nCOMPILE %s no function name' % e)
        continue
    stem = '%s_%s' % (m.group(1), e)
    d = os.path.join(ROOT, 'build', 't127w162', e)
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

json.dump(res, open(os.path.join(HERE, 'control_regscope162.json'), 'w', encoding='utf-8'),
          indent=1)
print('\nwrote build/control_regscope162.json')
