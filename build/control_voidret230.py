r"""PASS 230 control: seven arms for the 'return the value your vendor adapter takes' rule (tools/nativeize.py).

 1 population    the 327 admissible units (build/voidret_ok230.json) are re-rendered ON vs switch-off IN PROCESS
                 (build/install_127.py skips installed rows, so it cannot be an arm). A row GAINS only if the
                 definition moved from `void` to `uint32_t` AND the body now returns the vendor's name; nothing
                 may get WORSE (HEAD shipped, ON refuses).
 2 attributable  switch-off (PNX_VOIDRET230=0) must equal `git show HEAD:tools/nativeize.py` for every row, and
                 the only rows that move at all are the population.
 3 shape         line-multiset diff (the rule ADDS a `return <name>;` line and changes one definition line): every
                 added line is the return or the definition, every removed line is the old definition or the old
                 bare return; classify stays clean.
 4 predicate     asked of the SHIPPING functions: a control-flow vendor body, a non-integer returned name, a
                 vendor adapter that does not take the value, and an already-u32 unit must all be refused.
 5 can-fail      40 units outside the population render byte-identical ON vs HEAD.
 6 no-drift      60 installed GOLD units render byte-identical; and the arm ASSERTS 0 gold in the population,
                 which is the measurement that makes the release safe.
 7 compile       25 changed units compile ok at x64 AND x86 through install_127's own gate shape (header from
                 transpile's return, sibling headers copied beside, temp tree on the repo's drive).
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

OUT = os.path.join(HERE, 'control_voidret230.json')
RCACHE = os.path.join(HERE, '_render_voidret230.json')
ROWS = json.load(open(os.path.join(HERE, 'voidret_ok230.json'), encoding='utf-8'))
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
x86 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
x64 = json.load(io.open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
fails = []
print('population: %d admissible units' % len(ROWS))


def load_mod(path, name):
    sys.modules.pop(name, None)
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


HEAD_SRC = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                          capture_output=True, text=True, encoding='utf-8').stdout
head_path = os.path.join(HERE, 'nativeize_head230.py')
io.open(head_path, 'w', encoding='utf-8', newline='').write(HEAD_SRC)
CURRENT = os.path.join(ROOT, 'tools', 'nativeize.py')
SHA = subprocess.run(['git', 'rev-parse', 'HEAD'], cwd=ROOT, capture_output=True, text=True).stdout.strip()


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
            # keep the DEFINITION line and the record so the arms can assert on them, not guess
            defline = next((l for l in r[0].splitlines()
                            if re.match(r'^(?:static\s+)?(void|uint32_t)\s+\w+\s*\(', l.strip())), '')
            rec = (r[4] if len(r) > 4 and isinstance(r[4], dict) else {})
            out[e] = json.dumps({'body': r[0], 'def': defline, 'ret': rec.get('ret')})
        else:
            out[e] = 'REFUSED:' + str((r[3] if isinstance(r, (tuple, list)) and len(r) > 3 else ''))[:90]
    print('   rendered %d rows with %s in %.0fs' % (len(entries), tag, time.time() - t0), flush=True)
    return out


def body_of(rec):
    try:
        return json.loads(rec)['body']
    except Exception:                                            # noqa: BLE001
        return ''


def defline(rec):
    try:
        return json.loads(rec)['def']
    except Exception:                                            # noqa: BLE001
        return ''


def retfield(rec):
    try:
        return json.loads(rec).get('ret')
    except Exception:                                            # noqa: BLE001
        return None


os.environ.pop('PNX_VOIDRET230', None)
_cached = None
if os.path.isfile(RCACHE):
    try:
        _cached = json.load(io.open(RCACHE, encoding='utf-8'))
    except Exception:                                            # noqa: BLE001
        _cached = None
if _cached and _cached.get('sha') == SHA and set(_cached.get('rows', [])) == set(ROWS):
    print('   reusing cached renders')
    ON, OFF, HD = _cached['ON'], _cached['OFF'], _cached['HD']
else:
    ON = render(load_mod(CURRENT, 'vz_on230'), ROWS, 'ON')
    os.environ['PNX_VOIDRET230'] = '0'
    OFF = render(load_mod(CURRENT, 'vz_off230'), ROWS, 'switch-off')
    os.environ.pop('PNX_VOIDRET230', None)
    HD = render(load_mod(head_path, 'vz_head230'), ROWS, 'HEAD')
    json.dump({'sha': SHA, 'rows': ROWS, 'ON': ON, 'OFF': OFF, 'HD': HD},
              io.open(RCACHE, 'w', encoding='utf-8'))

# ------------------------------------------------------------------ arms 1, 2
gained, held, worse, same = [], [], [], []
for e in ROWS:
    if ON[e].startswith('RAISED') and not HD[e].startswith('RAISED'):
        worse.append((e, 'ON raised ' + ON[e]))
        continue
    if ON[e].startswith('REFUSED') and not HD[e].startswith('REFUSED'):
        worse.append((e, 'ON refused ' + ON[e][:70]))
        continue
    if ON[e] == HD[e]:
        same.append(e)
        continue
    dn, df = defline(ON[e]), defline(HD[e])
    name = None
    m = re.search(r'\breturn\s+([A-Za-z_]\w*)\s*;', body_of(ON[e]))
    if m:
        name = m.group(1)
    if dn.strip().startswith('uint32_t') and df.strip().startswith('void') and retfield(ON[e]) == 'u32' \
            and name and re.search(r'\b%s\s*=' % re.escape(name), body_of(ON[e])):
        gained.append(e)
    else:
        held.append(e)
print('== arm 1 population: gained %d, held %d, unchanged %d, WORSE %d'
      % (len(gained), len(held), len(same), len(worse)))
if not gained:
    fails.append('arm1: nothing gained (inert)')
if held:
    fails.append('arm1: %d rows moved for a reason this arm cannot name: %s' % (len(held), held[:5]))
if worse:
    fails.append('arm1: %d rows got worse: %s' % (len(worse), worse[:5]))

print('== arm 2 attributable: switch-off == HEAD, and only the population moves')
bad_att = [e for e in ROWS if OFF[e] != HD[e]]
print('   rows where PNX_VOIDRET230=0 != HEAD: %d %s' % (len(bad_att), bad_att[:5]))
if bad_att:
    fails.append('arm2: the switch does not restore HEAD for %d rows' % len(bad_att))

# ------------------------------------------------------------------------ arm 3
print('== arm 3 shape: only the definition and the return move; classify stays clean')
badshape = []
for e in gained[:150]:
    a = (body_of(HD[e]) or '').splitlines()
    b = (body_of(ON[e]) or '').splitlines()
    sm = difflib.SequenceMatcher(None, a, b)
    for (tag, i1, i2, j1, j2) in sm.get_opcodes():
        if tag == 'equal':
            continue
        for la in a[i1:i2]:
            s = la.strip()
            if not (s.startswith('void ') or s.startswith('return;') or s.startswith('return 0u;')
                    or re.match(r'^return\s+[A-Za-z_]\w*\s*;$', s)):
                badshape.append((e, 'removed unrelated: %r' % s[:80]))
        for lb in b[j1:j2]:
            s = lb.strip()
            if not (s.startswith('uint32_t ') or re.match(r'^return\s+[A-Za-z_]\w*\s*;$', s)
                    or s.startswith('return 0u;')):
                badshape.append((e, 'added unrelated: %r' % s[:80]))
    tells = BD.classify(body_of(ON[e]))
    if tells:
        badshape.append((e, 'classify tells %s' % str(tells)[:110]))
print('   %d rows inspected, %d problems' % (min(len(gained), 150), len(badshape)))
for x in badshape[:6]:
    print('     ', str(x)[:190])
if badshape:
    fails.append('arm3: %d shape violations' % len(badshape))

# ------------------------------------------------------------------------ arm 4
print('== arm 4 predicate: the shipping admission test must say NO')
NZ = load_mod(CURRENT, 'vz_pred230')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def vt(e):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.isfile(p) else ''


def installed_body(e):
    p = (next((os.path.join(dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
               for f in fs if f.endswith('_%s.c' % e)), None))
    return open(p, encoding='utf-8', errors='replace').read() if p else ''


pred = {}
pred['promote_10014e80'] = NZ.voidret_promote230(vt('10014e80'), '10014e80', installed_body('10014e80'), 'void')
pred['flow_10014cb0'] = NZ.voidret_promote230(vt('10014cb0'), '10014cb0', installed_body('10014cb0'), 'void')
pred['already_u32'] = NZ.voidret_promote230(vt('10014e80'), '10014e80', installed_body('10014e80'), 'u32')
_b = installed_body('10014e80')
pred['no_adapter_take'] = NZ.voidret_promote230(re.sub(r'=\s*cow_fn_10014e80\s*\(', '  cow_fn_10014e80(',
                                                       vt('10014e80')), '10014e80', _b, 'void')
pred['name_unassigned'] = NZ.voidret_promote230(vt('10014e80'), '10014e80',
                                                _b.replace('t1 = (XI_GLOBAL', 'q1 = (XI_GLOBAL'), 'void')
pred['float_name'] = NZ.voidret_promote230(vt('10014e80'), '10014e80',
                                           _b.replace('uint32_t t1;', 'double t1;'), 'void')
print('   ', json.dumps({k: str(v)[:40] for (k, v) in pred.items()}))
if pred['promote_10014e80'] != 't1':
    fails.append('arm4: the known case refused: %r' % (pred['promote_10014e80'],))
for k in ('flow_10014cb0', 'already_u32', 'no_adapter_take', 'name_unassigned', 'float_name'):
    if pred[k] is not None:
        fails.append('arm4: %s should say NO, said %r' % (k, pred[k]))

# ---------------------------------------------------------------- arms 5, 6
inst = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            inst.append(m.group(1))
import random
random.seed(230)
print('== arm 5 can-fail: units outside the population must not move')
outside = sorted(set(inst) - set(ROWS))
samp = random.sample(outside, 40)
os.environ.pop('PNX_VOIDRET230', None)
O2 = render(load_mod(CURRENT, 'vz_can230'), samp, 'ON can-fail')
F2 = render(load_mod(head_path, 'vz_canoff230'), samp, 'HEAD can-fail')
moved_out = [e for e in samp if O2[e] != F2[e]]
print('   %d sampled, %d moved' % (len(samp), len(moved_out)))
if moved_out:
    fails.append('arm5: reached outside the population: %s' % moved_out[:5])

print('== arm 6 no-drift: gold renders identical, and 0 of the population is gold')
pop_gold = [e for e in ROWS if (x86.get(e) or {}).get('tier') == 'gold'
            or (x64.get(e) or {}).get('tier') == 'gold']
print('   population rows gold on either judge: %d %s' % (len(pop_gold), pop_gold[:6]))
if pop_gold:
    fails.append('arm6: %d population rows are GOLD - re-prove them before pushing' % len(pop_gold))
gold_all = sorted({e for e in inst if (x86.get(e) or {}).get('tier') == 'gold'})
gs = gold_all[:60]
os.environ.pop('PNX_VOIDRET230', None)
G1 = render(load_mod(CURRENT, 'vz_gold230'), gs, 'ON gold')
G0 = render(load_mod(head_path, 'vz_goldoff230'), gs, 'HEAD gold')
drift = [e for e in gs if G1[e] != G0[e]]
print('   %d gold rows both ways, %d moved' % (len(gs), len(drift)))
if drift:
    fails.append('arm6: %d GOLD units move: %s' % (len(drift), drift[:5]))

# ------------------------------------------------------------------------ arm 7
print('== arm 7 compile: the changed rows compile at x64 AND x86')
HDR_INDEX = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.h'):
            HDR_INDEX.setdefault(f, os.path.join(dp, f))
HDR_INDEX['classes.h'] = os.path.join(ROOT, 'types', 'classes.h')
HDR_INDEX['xi_native.h'] = os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h')
TMPROOT = os.path.join(HERE, '_c230')
shutil.rmtree(TMPROOT, ignore_errors=True)
os.makedirs(TMPROOT, exist_ok=True)
NZA = load_mod(CURRENT, 'vz_cmp230')
lay, nam, orc = P52.ctx()
okc = badc = 0
bad_detail = []
for e in gained[:25]:
    p = os.path.join(NZA.LIFTED, 'cow_%s.c' % e)
    if not os.path.isfile(p):
        bad_detail.append((e, 'no lift'))
        badc += 1
        continue
    try:
        del NZA.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    try:
        r = NZA.transpile(e, io.open(p, encoding='utf-8', errors='replace').read(), lay, nam,
                          orc.get(e, ''), REG)
    except Exception as exc:                                     # noqa: BLE001
        bad_detail.append((e, 'raised %s' % type(exc).__name__))
        badc += 1
        continue
    if not r or not r[0]:
        bad_detail.append((e, 'refused at the compile arm'))
        badc += 1
        continue
    text, header = r[0], (r[1] or '')
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', text)
    if not m:
        bad_detail.append((e, 'no fname'))
        badc += 1
        continue
    stem = '%s_%s' % (m.group(1), e)
    tmp = os.path.join(TMPROOT, e)
    os.makedirs(tmp, exist_ok=True)
    io.open(os.path.join(tmp, '%s.h' % stem), 'w', encoding='utf-8', newline='\n').write(header)
    cp = os.path.join(tmp, '%s.c' % stem)
    io.open(cp, 'w', encoding='utf-8', newline='\n').write(text)
    for mm in re.finditer(r'#include\s+"([^"]+\.h)"', text):
        if mm.group(1) == '%s.h' % stem:
            continue
        s = HDR_INDEX.get(mm.group(1))
        if s and os.path.isfile(s):
            shutil.copyfile(s, os.path.join(tmp, mm.group(1)))
    if BD.classify(text):
        bad_detail.append((e, 'tells'))
        badc += 1
        continue
    s64, _e64, _w = BD.compile_unit(cp, 'x64')
    s32, _e32, _w = BD.compile_unit(cp, 'x86')
    if s64 == 'ok' and s32 == 'ok':
        okc += 1
    else:
        badc += 1
        bad_detail.append((e, s64, s32))
print('   %d ok, %d bad' % (okc, badc))
for x in bad_detail[:5]:
    print('     ', str(x)[:170])
if badc:
    fails.append('arm7: %d rows fail the compile gate' % badc)

res = {'gained': len(gained), 'held': len(held), 'same': len(same), 'worse': worse[:10],
       'arm5_moved': moved_out[:5], 'arm6_drift': drift[:5], 'arm7': (okc, badc),
       'gained_sample': gained[:40]}
json.dump(res, io.open(OUT, 'w', encoding='utf-8'), indent=1)
print()
print('=' * 60)
if fails:
    print('CONTROL FAILED')
    for f in fails:
        print('  -', f)
else:
    print('ALL SEVEN ARMS PASS')
print('wrote', OUT)
sys.exit(1 if fails else 0)
