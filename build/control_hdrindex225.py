r"""Pass 225 control: the station's header index must stop being blind to headers the release just wrote.

OFF = `git show HEAD:tools/nativeize.py` imported as a SECOND module (so OFF is the pre-pass station by
construction, not a hand-reversed file). ON = the file on disk.

The measured event is replayed, not imagined: build/snap225/native_post/native is the src/native tree AS THE
RELEASE LEFT IT (the 18 CRT rows renamed to fn_*, their callers not yet re-rendered) and
build/snap225/registry_post.json is the registry it wrote. Rendering the release's own caller rows against that
tree is the situation in which 152 of them refused with 'no parameter list'.

Arms: population, attributable, shape, predicate, can-fail, no-drift, compile. A zero in the POPULATION means the
arm did not run, so it prints the known-answer rows from build/why225.py first and refuses to call a 0 a pass.
"""
import json
import os
import re
import shutil                                                    # noqa: E402,F401
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

SCRATCH = os.path.join(HERE, 'snap225', 'native_post', 'native')
POSTREG = json.load(open(os.path.join(HERE, 'snap225', 'registry_post.json'), encoding='utf-8'))
HEADREG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
CRT = json.load(open(os.path.join(HERE, 'ent225crt.json'), encoding='utf-8'))
LOG = os.path.join(HERE, 'rel225_reship_225.log')
KNOWN = ['10088bd0', '10234f90', '101101f0', '102dc2b7', '10019060', '102ecc67', '1018dfd0']
SENT = 'no parameter list'

os.environ['PNX_CRTNAME224'] = '1'
os.environ['PNX_HEADER_INDEX225'] = '1'


def load_off():
    txt = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT, capture_output=True,
                         text=True, encoding='utf-8').stdout
    assert txt.startswith('"""') or 'def transpile' in txt or 'def _header_index' in txt, 'git show came back empty'
    offp = os.path.join(HERE, 'nativeize_off225.py')
    io = open(offp, 'w', encoding='utf-8', newline='\n')
    io.write(txt)
    io.close()
    sys.path.insert(0, HERE)
    import importlib
    mod = importlib.import_module('nativeize_off225')
    return mod


import importlib                                               # noqa: E402
import nativeize as ON                                          # noqa: E402
OFF = load_off()
for _m, _sw in ((ON, '1'), (OFF, '0')):
    _m.STALE_HEAL225 = (_sw == '1') if hasattr(_m, 'STALE_HEAL225') else None
    _m.NATIVE = SCRATCH
    _m._NATIVE_HEADERS = None
    if hasattr(_m, '_HEADER_RES225'):
        _m._HEADER_RES225 = None
import price_callees_52 as P52                                   # noqa: E402
import build as BD                                              # noqa: E402
layout, names, oracle = P52.ctx()

CALLERS = []
started = False
for line in open(LOG, encoding='utf-8', errors='replace'):
    if '--- caller round' in line:
        started = True
        continue
    if started:
        m = re.match(r'^([0-9a-f]{8}): ', line)
        if m:
            CALLERS.append(m.group(1))
CALLERS = sorted(set(CALLERS))
print('%d caller rows from the release log (the rows the release had to re-render)' % len(CALLERS), flush=True)
assert len(CALLERS) > 40, 'the caller list is too small to be the release round - check %s' % LOG


def render(mod, e, reg):
    p = os.path.join(mod.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None, 'no vendor lift'
    text = open(p, encoding='utf-8', errors='replace').read()
    try:
        r = mod.transpile(e, text, layout, names, oracle.get(e, ''), reg)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'exception %r' % ex
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?')
    return r[0], 'ships'


fails = []

# ---------------- POPULATION (+ known answers first, or a 0 is meaningless) ----------------
# Replay the EVENT, not just the tree. In the release process the header index was built BEFORE the renamed
# headers were written; that is the whole defect. So warm each module's cache against the PRE-release tree
# (the product src/native), then point it at the tree the release LEFT. OFF stays blind; ON must heal.
PRODUCT = os.path.join(ROOT, 'src', 'native')
for _m in (OFF, ON):
    _m.NATIVE = PRODUCT
    _m._NATIVE_HEADERS = None
    if hasattr(_m, '_HEADER_RES225'):
        _m._HEADER_RES225 = None
    _m._header_index()                       # the cache the release process was carrying
    _m.NATIVE = SCRATCH                      # ...and now the tree has moved under it
print('\nPOPULATION: rendering the release s own caller rows against the tree the release left'
      ' (caches warmed BEFORE those writes)', flush=True)
known_bad = [k for k in KNOWN if render(OFF, k, POSTREG)[1] != SENT and SENT not in render(OFF, k, POSTREG)[1]]
if known_bad:
    print('  OFF does not reproduce the failure on %s - the replay is not the event' % known_bad, flush=True)
    fails.append('population-known-answer')
gained, held, worse, same = [], [], [], []
for e in CALLERS:
    t_off, w_off = render(OFF, e, POSTREG)
    t_on, w_on = render(ON, e, POSTREG)
    if SENT in (w_off or '') and w_on == 'ships':
        gained.append(e)
    elif SENT in (w_off or ''):
        held.append((e, (w_on or '')[:70]))
    elif w_off == 'ships' and w_on != 'ships':
        worse.append((e, (w_on or '')[:70]))
    else:
        same.append(e)
print('  GAINED (refused on the stale cache, renders with the repair): %d' % len(gained), flush=True)
print('  HELD  (still refuses, for a reason now named): %d' % len(held), flush=True)
for (e, why) in held[:8]:
    print('     %s %s' % (e, why), flush=True)
print('  WORSE (shipped before, refuses now - must be 0): %d %s' % (len(worse), worse[:4]), flush=True)
print('  SAME  : %d' % len(same), flush=True)
if not gained:
    fails.append('population-empty')
if worse:
    fails.append('population-worse')

# ---------------- ATTRIBUTABLE ----------------
print('\nATTRIBUTABLE: every gained row must call one of the 18 renamed rows in its OWN vendor text', flush=True)
unexplained = []
for e in gained:
    vt = open(os.path.join(ON.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    if not any(re.search(r'0x0*%s(?![0-9a-f])|COW_ADDR_LIFT_%s|\bf_%s' % (x, x, x), vt, re.I) for x in CRT):
        unexplained.append(e)
print('  %d of %d gained rows explained by a renamed callee in their own vendor text; unexplained %s'
      % (len(gained) - len(unexplained), len(gained), unexplained[:6]), flush=True)
if unexplained:
    fails.append('attributable')

# ---------------- SHAPE ----------------
print('\nSHAPE: 60 rows that do NOT call the 18 must render byte-identical both ways', flush=True)
outs = []
for dp, _d, fs in os.walk(SCRATCH):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f or '')
        if m:
            outs.append(m.group(1))
outs = sorted(set(outs) - set(CALLERS) - set(CRT))
import random                                                    # noqa: E402
random.seed(225)
sample = random.sample(outs, 60)
moved = []
for e in sample:
    a, wa = render(OFF, e, HEADREG)
    b, wb = render(ON, e, HEADREG)
    if (a or '') != (b or '') or wa != wb:
        moved.append(e)
print('  sampled %d, renders that differ %d %s' % (len(sample), len(moved), moved[:5]), flush=True)
if moved:
    fails.append('shape')

# ---------------- PREDICATE ----------------
print('\nPREDICATE: ask the shipping helper; it must be able to say NO', flush=True)
tree = os.path.join(HERE, '_hdr225_pred')
subprocess.run(['cmd', '/c', 'rmdir', '/s', '/q', tree], capture_output=True)
os.makedirs(tree, exist_ok=True)
late = 'zz_pred_late_225.h'
gone = 'zz_pred_gone_225.h'
open(os.path.join(tree, gone), 'w').write('uint32_t gone(Guest *g);\n')
res = {}


def ask(m, nm):
    """The module's OWN header lookup: the patched station has the healing helper, HEAD asks the raw cache."""
    if hasattr(m, '_header_path_225') and getattr(m, 'STALE_HEAL225', False):
        return m._header_path_225(nm)
    p = m._header_index().get(nm)
    return p if (p and os.path.exists(p)) else None


for (lbl, mod) in (('ON', ON), ('OFF', OFF)):
    # each label gets its OWN fresh tree: the ON pass deletes a file the OFF pass also needs, and a shared tree
    # turns the second arm into a phantom failure (that is what bit me first).
    subprocess.run(['cmd', '/c', 'rmdir', '/s', '/q', tree], capture_output=True)
    os.makedirs(tree, exist_ok=True)
    open(os.path.join(tree, gone), 'w').write('uint32_t gone(Guest *g);\n')
    mod.NATIVE = tree
    mod._NATIVE_HEADERS = None
    if hasattr(mod, '_HEADER_RES225'):
        mod._HEADER_RES225 = None
    ok_seen = bool(ask(mod, gone))                       # warm the cache; `late` does not exist yet
    open(os.path.join(tree, late), 'w').write('uint32_t late(Guest *g);\n')
    sees_late = bool(ask(mod, late))
    says_no_never = ask(mod, 'zz_absolutely_absent_225.h') is None
    if os.path.exists(os.path.join(tree, gone)):
        os.remove(os.path.join(tree, gone))
    says_no_gone = ask(mod, gone) is None
    res[lbl] = (ok_seen, sees_late, says_no_never, says_no_gone)
    print('  %s: warm-saw-existing=%s  sees-a-late-write=%s  no-to-absent=%s  no-to-deleted=%s'
          % (lbl, ok_seen, sees_late, says_no_never, says_no_gone), flush=True)
for lbl in ('ON', 'OFF'):
    if not res[lbl][0]:
        fails.append('predicate-%s-warm' % lbl)
    if not res[lbl][2] or not res[lbl][3]:
        fails.append('predicate-%s-cannot-say-no' % lbl)
if res['ON'][1] is not True:
    fails.append('predicate-ON-did-not-heal')
if res['OFF'][1] is not False:
    print('  note: OFF found the late header (the index had not been warmed yet) - re-run with the warm-up first',
          flush=True)

# restore both modules to the scratch tree for the remaining arms
for _m in (ON, OFF):
    _m.NATIVE = SCRATCH
    _m._NATIVE_HEADERS = None
    if hasattr(_m, '_HEADER_RES225'):
        _m._HEADER_RES225 = None

# ---------------- CAN-FAIL ----------------
print('\nCAN-FAIL: 40 live-census rows outside the family, identical both ways', flush=True)
cen = os.path.join(HERE, 'live_refusals_91.csv')
census = []
if os.path.exists(cen):
    import csv                                                   # noqa: E402
    for row in csv.DictReader(open(cen, encoding='utf-8', errors='replace')):
        e = (row.get('entry') or '').strip()
        if re.fullmatch(r'[0-9a-f]{8}', e or ''):
            census.append(e)
census = [e for e in sorted(set(census)) if e not in CALLERS and e not in CRT][:40]
cmoved = []
for e in census:
    a, wa = render(OFF, e, HEADREG)
    b, wb = render(ON, e, HEADREG)
    if (a or '') != (b or '') or wa != wb:
        cmoved.append(e)
print('  %d sampled, moved %d %s' % (len(census), len(cmoved), cmoved[:5]), flush=True)
if cmoved:
    fails.append('can-fail')

# ---------------- NO-DRIFT ----------------
print('\nNO-DRIFT: 40 installed GOLD rows render byte-identical; product files must not move', flush=True)


def load_store(p):
    import time
    for _i in range(6):
        try:
            return json.load(open(p, encoding='utf-8'))
        except Exception:                                        # noqa: BLE001
            time.sleep(3)
    return {}


st = load_store(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
gold = sorted([e for e, v in (st or {}).items() if (v or {}).get('tier') == 'gold'
               and e not in CALLERS and e not in CRT])[:40]
gmoved = []
for e in gold:
    a, wa = render(OFF, e, HEADREG)
    b, wb = render(ON, e, HEADREG)
    if (a or '') != (b or '') or wa != wb:
        gmoved.append(e)
print('  %d gold re-rendered both ways, differing %d %s' % (len(gold), len(gmoved), gmoved[:5]), flush=True)
if gmoved:
    fails.append('no-drift-render')
dirty = subprocess.run(['git', 'status', '--porcelain', 'src/native', 'notes/native_registry.json',
                        'types/HAZARDS.csv'], cwd=ROOT, capture_output=True, text=True).stdout.strip()
print('  product files moved: %r (must be empty)' % dirty, flush=True)
if dirty:
    fails.append('no-drift-product')

# ---------------- COMPILE ----------------
print('\nCOMPILE: the gained rows must clear the release gate at BOTH widths', flush=True)
tmp = os.path.join(HERE, '_hdr225_compile')
subprocess.run(['cmd', '/c', 'rmdir', '/s', '/q', tmp], capture_output=True)
os.makedirs(tmp, exist_ok=True)
bad = []
INC_INDEX225 = {}
for _dp, _d, _fs in os.walk(SCRATCH):
    for _f in _fs:
        if _f.endswith('.h'):
            INC_INDEX225.setdefault(_f, os.path.join(_dp, _f))
print('  header index for the compile arm: %d files' % len(INC_INDEX225), flush=True)
todo = [e for e in gained if e in KNOWN] + [e for e in gained if e not in KNOWN][:18]
for e in todo:
    native, header, _shim, sig = (None, None, None, None)
    r = ON.transpile(e, open(os.path.join(ON.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read(),
                     layout, names, oracle.get(e, ''), POSTREG)
    if not r or not r[0]:
        bad.append((e, 'refused %s' % ((r[3] if r and len(r) > 3 else '?') or '?')[:60]))
        continue
    native, header = r[0], r[1]
    tells = BD.classify(native)
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\s*\(', native)
    if tells or not m:
        bad.append((e, 'tells=%s / no fname' % tells[:2]))
        continue
    stem = '%s_%s' % (m.group(1), e)
    open(os.path.join(tmp, '%s.h' % stem), 'w', encoding='utf-8').write(header or '')
    open(os.path.join(tmp, '%s.c' % stem), 'w', encoding='utf-8').write(native)
    # clang resolves a quoted include from the FILE'S OWN directory, so every header this unit names must sit
    # beside it. These are the renamed callees' headers - they live in the scratch tree, not in src/native, and
    # BD.compile_unit's include path only knows types/, src/native and src/native/include. (House rule: a compile
    # arm that cannot see its includes invents defects - it bit pass 199 and it is biting me now.)
    missing_inc = []
    for inc in re.findall(r'#include\s+"([\w.]+\.h)"', native):
        if os.path.exists(os.path.join(tmp, inc)):
            continue
        src = INC_INDEX225.get(inc)
        if src:
            shutil.copyfile(src, os.path.join(tmp, inc))
        else:
            missing_inc.append(inc)
    if missing_inc:
        bad.append((e, 'include not in the tree the release left: %s' % missing_inc[:3]))
        continue
    s64, e64, _w = BD.compile_unit(os.path.join(tmp, '%s.c' % stem), 'x64')
    s32, e32, _w = BD.compile_unit(os.path.join(tmp, '%s.c' % stem), 'x86')
    if not (s64 == 'ok' and s32 == 'ok'):
        bad.append((e, 'x64=%s x86=%s %s' % (s64, s32, (e64 + e32)[:1])))
print('  %d compiled, %d not ok %s' % (len(todo) - len(bad), len(bad), bad[:4]), flush=True)
if bad:
    fails.append('compile')

print('\nARM RESULTS: %s' % sorted(fails))
print('VERDICT: %s' % ('PASS' if not fails else 'FAIL %s' % sorted(fails)))
json.dump({'gained': gained, 'held': held, 'worse': worse, 'same': len(same), 'fails': fails},
          open(os.path.join(HERE, 'control_hdrindex225.json'), 'w'), indent=1)
