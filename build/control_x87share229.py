r"""PASS 229 control: seven arms for the x87 STACK-SHARING rule (tools/nativeize.py).

The rule: when a unit is on the x87 path (its signature carries the caller's view `double *pnx_st`,
`unsigned *pnx_top`, `uint32_t pnx_fcw`) and it calls an installed callee whose OWN header declares those slots
at textually the same type, hand the callee our view instead of minting `&pnx_callee_st` / `&pnx_callee_top` that
nobody reads. The vendor lift of 0x10002e80 is the authority: the callee pushes and the caller pops ONE stack
(`cow_cdecl(...); d3 = cow_take_float(g);`).

 1 population    the 611 units that carry the scratch-and-pop split (build/sharepop229.json) are re-rendered BOTH
                 ways IN PROCESS, because build/install_127.py SKIPS installed rows and cannot be an arm.
 2 attributable  OFF = `git show HEAD:tools/nativeize.py` imported as a second module, AND the switch
                 PNX_X87_SHARE229=0 must reproduce that HEAD text for every one of these rows.
 3 shape         compared as LINE MULTISETS, not positionally: this rule deletes scratch declarations, so a
                 positional zip misaligns and invents problems (the first version of this arm reported 72,539).
                 Every ADDED line must name the x87 view; every REMOVED line must be a scratch declaration this
                 rule made unused; and classify must stay clean.
 4 predicate     the rule must be able to say NO, asked of the SHIPPING function: a callee declaring `float *`
                 keeps the scratch; a caller without the view never shares; and `pnx_fcw` - which is not what
                 this rule is about - must render IDENTICALLY with the rule on and off.
 5 can-fail      units OUTSIDE the population render byte-identical ON vs OFF.
 6 no-drift      GOLD units render byte-identical, and no row of the population is gold today.
 7 compile       the changed units compile at x64 AND x86 through the release gate's own shape. The temp tree
                 lives on the SAME drive as the repo, because tools/build.py calls os.path.relpath(path, NATIVE)
                 and a C: temp dir raises 'path is on mount C:, start on mount D:' (an instrument bug that looks
                 exactly like a compile failure).
"""
import difflib
import importlib.util
import io
import json
import os
import re
import shutil
import subprocess
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

OUT = os.path.join(HERE, 'control_x87share229.json')
RCACHE = os.path.join(HERE, '_render229.json')
POP = json.load(open(os.path.join(HERE, 'sharepop229.json'), encoding='utf-8'))
ROWS = [h['entry'] for h in POP['rows'] if h['own_view_params']]
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
x64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
fails = []
res = {'population_rows': len(ROWS)}
print('population: %d units carry the scratch-and-pop split' % len(ROWS))
SCRATCH_ARG = re.compile(r'&pnx_callee_st\b')


def load_mod(path, name, env=None):
    os.environ.pop('PNX_X87_SHARE229', None)
    if env:
        os.environ.update(env)
    sys.modules.pop(name, None)
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


HEAD_SRC = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                          capture_output=True, text=True, encoding='utf-8').stdout
head_path = os.path.join(HERE, 'nativeize_head229.py')
io.open(head_path, 'w', encoding='utf-8', newline='').write(HEAD_SRC)
CURRENT = os.path.join(ROOT, 'tools', 'nativeize.py')
SHA = subprocess.run(['git', 'rev-parse', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()


def render(mod, entries, tag):
    lay, nam, orc = P52.ctx()
    out = {}
    t0 = time.time()
    for e in entries:
        p = os.path.join(mod.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            out[e] = 'NOLIFT'
            continue
        tx = io.open(p, encoding='utf-8', errors='replace').read()
        try:
            del mod.UNIT_HAZARDS[:]
        except Exception:                                        # noqa: BLE001
            pass
        try:
            r = mod.transpile(e, tx, lay, nam, orc.get(e, ''), REG)
        except Exception as exc:                                 # noqa: BLE001
            out[e] = 'RAISED:' + type(exc).__name__
            continue
        if isinstance(r, (tuple, list)) and r and isinstance(r[0], str):
            out[e] = r[0]
        else:
            out[e] = 'REFUSED:' + str((r[3] if isinstance(r, (tuple, list)) and len(r) > 3 else ''))[:90]
    print('   rendered %d rows with %s in %.0fs' % (len(entries), tag, time.time() - t0))
    return out


_cached = None
if os.path.isfile(RCACHE):
    try:
        _cached = json.load(io.open(RCACHE, encoding='utf-8'))
    except Exception:                                            # noqa: BLE001
        _cached = None
if _cached and _cached.get('sha') == SHA and set(_cached.get('rows', [])) == set(ROWS):
    print('   reusing cached renders (%s)' % os.path.basename(RCACHE))
    ON, OFF, HD = _cached['ON'], _cached['OFF'], _cached['HD']
else:
    ON = render(load_mod(CURRENT, 'nz_on229'), ROWS, 'ON')
    OFF = render(load_mod(CURRENT, 'nz_off229', {'PNX_X87_SHARE229': '0'}), ROWS, 'switch-off')
    HD = render(load_mod(head_path, 'nz_head229'), ROWS, 'HEAD')
    json.dump({'sha': SHA, 'rows': ROWS, 'ON': ON, 'OFF': OFF, 'HD': HD},
              io.open(RCACHE, 'w', encoding='utf-8'))

# ------------------------------------------------------------------ arms 1 and 2
gained, held, worse, same = [], [], [], []
for e in ROWS:
    if ON[e].startswith('RAISED') and not HD[e].startswith('RAISED'):
        worse.append((e, 'ON raised ' + ON[e]))
        continue
    if ON[e].startswith('REFUSED') and not HD[e].startswith('REFUSED'):
        worse.append((e, 'ON refused: ' + ON[e][:80]))
        continue
    if ON[e] == HD[e]:
        same.append(e)
        continue
    if SCRATCH_ARG.search(HD[e] or '') and not SCRATCH_ARG.search(ON[e] or ''):
        gained.append(e)
    else:
        held.append(e)
res['arm1'] = {'gained': len(gained), 'held': len(held), 'same': len(same),
               'worse': len(worse), 'worse_detail': worse[:10]}
print('== arm 1 population: gained %d, held %d, unchanged %d, WORSE %d'
      % (len(gained), len(held), len(same), len(worse)))
if not gained:
    fails.append('arm1: no row changed (inert)')
if held:
    fails.append('arm1: %d rows moved for a reason this control cannot name' % len(held))
if worse:
    fails.append('arm1: %d rows got worse: %s' % (len(worse), worse[:5]))

print('== arm 2 attributable: switch-off must equal HEAD, and only the population may move')
bad_att = [e for e in ROWS if OFF[e] != HD[e]]
print('   rows where PNX_X87_SHARE229=0 != HEAD: %d %s' % (len(bad_att), bad_att[:5]))
res['arm2'] = {'switch_off_not_head': bad_att[:10], 'n': len(bad_att)}
if bad_att:
    fails.append('arm2: the switch does not restore HEAD behaviour for %d rows' % len(bad_att))

# ------------------------------------------------------------------------ arm 3
print('== arm 3 shape: added lines name the view, removed lines are scratch, classify stays clean')
ADDED_OK = re.compile(r'pnx_st|pnx_top|x87|xi_f')
REMOVED_OK = re.compile(r'^\s*(double\s+pnx_callee_st\s*=\s*0\.0\s*;|unsigned\s+pnx_callee_top\s*=\s*0u\s*;'
                        r'|.*&pnx_callee_st.*|.*&pnx_callee_top.*)$')
badshape = []
for e in gained[:150]:
    a = (HD[e] or '').splitlines()
    b = (ON[e] or '').splitlines()
    sm = difflib.SequenceMatcher(None, a, b)
    for (tag, i1, i2, j1, j2) in sm.get_opcodes():
        if tag == 'equal':
            continue
        for la in a[i1:i2]:
            if not REMOVED_OK.match(la.strip()) and not REMOVED_OK.match(la):
                badshape.append((e, 'removed an unrelated line: %r' % la.strip()[:90]))
        for lb in b[j1:j2]:
            if not ADDED_OK.search(lb):
                badshape.append((e, 'added an unrelated line: %r' % lb.strip()[:90]))
    tells = BD.classify(ON[e])
    if tells:
        badshape.append((e, 'classify tells %s' % str(tells)[:120]))
res['arm3'] = {'problems': badshape[:12], 'n': len(badshape), 'checked': min(len(gained), 150)}
print('   %d changed rows inspected, %d problems' % (res['arm3']['checked'], len(badshape)))
for x in badshape[:6]:
    print('     ', str(x)[:200])
if badshape:
    fails.append('arm3: %d unexplained line violations or classify tells' % len(badshape))

# ------------------------------------------------------------------------ arm 4
print('== arm 4 predicate: the shipping function must be able to say NO')
NZ = load_mod(CURRENT, 'nz_pred229')
V = NZ.X87_VIEW_PARAMS229
pred = {}
pred['share'] = NZ.fill_reg_tail(['pnx_st', 'pnx_top'], '', {}, ptypes=['double *', 'unsigned *'],
                                 caller_x87=V)[0]
pred['no_caller_view'] = NZ.fill_reg_tail(['pnx_st', 'pnx_top'], '', {}, ptypes=['double *', 'unsigned *'],
                                          caller_x87=None)[0]
pred['float_callee'] = NZ.fill_reg_tail(['pnx_st'], '', {}, ptypes=['float *'], caller_x87=V)[0]
pred['unsigned_mismatch'] = NZ.fill_reg_tail(['pnx_top'], '', {}, ptypes=['uint32_t *'], caller_x87=V)[0]
# pnx_fcw is NOT this rule's business: on and off must agree (asked with no callee, both ways)
pred['fcw_on'] = NZ.fill_reg_tail(['pnx_fcw'], '', {}, ptypes=['uint32_t'], caller_x87=V)
pred['fcw_off'] = NZ.fill_reg_tail(['pnx_fcw'], '', {}, ptypes=['uint32_t'], caller_x87=None)
res['arm4'] = {k: (list(v) if isinstance(v, tuple) else v) for (k, v) in pred.items()}
print('   ', json.dumps({k: str(v)[:90] for (k, v) in pred.items()})[:600])
if pred['share'] != ['pnx_st', 'pnx_top']:
    fails.append('arm4: the exact-type case did not share: %r' % (pred['share'],))
if pred['no_caller_view'] != ['&pnx_callee_st', '&pnx_callee_top']:
    fails.append('arm4: a caller without the view still shared: %r' % (pred['no_caller_view'],))
if pred['float_callee'] != ['&pnx_callee_st']:
    fails.append('arm4: a float* callee shared (it must say NO): %r' % (pred['float_callee'],))
if pred['unsigned_mismatch'] != ['&pnx_callee_top']:
    fails.append('arm4: a uint32_t* pnx_top shared (it must say NO): %r' % (pred['unsigned_mismatch'],))
if str(pred['fcw_on']) != str(pred['fcw_off']):
    fails.append('arm4: the rule reached pnx_fcw, which it is not about: %r vs %r'
                 % (pred['fcw_on'], pred['fcw_off']))

# ------------------------------------------------------------------------ arm 5
print('== arm 5 can-fail: units OUTSIDE the population must not move')
inst = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            inst.append(m.group(1))
outside = sorted(set(inst) - set(ROWS))
import random
random.seed(229)
sample_out = outside[:40] if len(outside) <= 40 else random.sample(outside, 40)
O2 = render(load_mod(CURRENT, 'nz_can229'), sample_out, 'ON can-fail')
F2 = render(load_mod(head_path, 'nz_canoff229'), sample_out, 'HEAD can-fail')
moved_out = [e for e in sample_out if O2[e] != F2[e]]
res['arm5'] = {'sampled': len(sample_out), 'moved': moved_out[:8], 'n': len(moved_out)}
print('   %d outside rows sampled, %d moved' % (len(sample_out), len(moved_out)))
if moved_out:
    fails.append('arm5: the rule reached outside the population: %s' % moved_out[:5])

# ------------------------------------------------------------------------ arm 6
print('== arm 6 no-drift: gold renders byte-identical, and no population row is gold')
pop_gold = [e for e in ROWS if (x86.get(e) or {}).get('tier') == 'gold'
            or (x64.get(e) or {}).get('tier') == 'gold']
res['arm6_pop_gold'] = pop_gold
print('   population rows gold on either judge: %d %s' % (len(pop_gold), pop_gold[:8]))
gold_all = sorted({e for e in inst if (x86.get(e) or {}).get('tier') == 'gold'})
gold_sample = gold_all[:60]
G1 = render(load_mod(CURRENT, 'nz_gold229'), gold_sample, 'ON gold')
G0 = render(load_mod(head_path, 'nz_goldoff229'), gold_sample, 'HEAD gold')
drift = [e for e in gold_sample if G1[e] != G0[e]]
res['arm6'] = {'gold_sampled': len(gold_sample), 'drift': drift[:10], 'n': len(drift)}
print('   %d gold rows re-rendered both ways, %d moved' % (len(gold_sample), len(drift)))
if drift:
    fails.append('arm6: %d GOLD units move' % len(drift))

# ------------------------------------------------------------------------ arm 7
print('== arm 7 compile: the changed rows compile at x64 AND x86')
HDR_INDEX = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.h'):
            HDR_INDEX.setdefault(f, os.path.join(dp, f))
HDR_INDEX['classes.h'] = os.path.join(ROOT, 'types', 'classes.h')
HDR_INDEX['xi_native.h'] = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
# a temp tree on the repo's OWN drive: tools/build.py does os.path.relpath(path, NATIVE)
TMPROOT = os.path.join(HERE, '_c229')
shutil.rmtree(TMPROOT, ignore_errors=True)
os.makedirs(TMPROOT, exist_ok=True)
okc = badc = 0
bad_detail = []
for e in gained[:25]:
    text = ON[e]
    if text.startswith(('REFUSED', 'RAISED', 'NOLIFT')):
        continue
    reg = REG.get(e) or {}
    stem = reg.get('name') or ('unit_%s' % e)
    tmp = os.path.join(TMPROOT, e)
    os.makedirs(tmp, exist_ok=True)
    # the unit's OWN installed header is what the judge compiles against; this rule never changes a signature,
    # so copying it is the truthful fixture (and writing a header from a guessed slice is not)
    hp = os.path.join(tmp, '%s_%s.h' % (stem, e))
    src_h = HDR_INDEX.get('%s_%s.h' % (stem, e))
    if not src_h or not os.path.isfile(src_h):
        bad_detail.append((e, 'no installed header to compile against'))
        badc += 1
        continue
    shutil.copyfile(src_h, hp)
    cp = os.path.join(tmp, '%s_%s.c' % (stem, e))
    io.open(cp, 'w', encoding='utf-8', newline='\n').write(text)
    for m in re.finditer(r'#include\s+"([^"]+\.h)"', text):
        s = HDR_INDEX.get(m.group(1))
        if s and os.path.isfile(s):
            shutil.copyfile(s, os.path.join(tmp, m.group(1)))
    s64, _e64, _w = BD.compile_unit(cp, 'x64')
    s32, _e32, _w = BD.compile_unit(cp, 'x86')
    if s64 == 'ok' and s32 == 'ok':
        okc += 1
    else:
        badc += 1
        bad_detail.append((e, s64, s32))
res['arm7'] = {'ok': okc, 'bad': badc, 'detail': bad_detail[:8]}
print('   compiled %d ok, %d bad (x64 AND x86)' % (okc, badc))
for x in bad_detail[:5]:
    print('     ', str(x)[:180])
if badc:
    fails.append('arm7: %d changed rows fail the compile gate' % badc)

res['fails'] = fails
res['gained_sample'] = gained[:40]
json.dump(res, io.open(OUT, 'w', encoding='utf-8'), indent=1)
print()
print('=' * 62)
if fails:
    print('CONTROL FAILED')
    for f in fails:
        print('  -', f)
else:
    print('ALL SEVEN ARMS PASS')
print('wrote', OUT)
sys.exit(1 if fails else 0)
