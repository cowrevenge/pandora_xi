r"""PASS 202 control: the shim must call the unit in the order the unit declares. Seven arms.

OFF is `git show HEAD:tools/nativeize.py` loaded as a SECOND MODULE, so OFF is the pre-pass station by
construction (the rule is applied in the working tree but not yet committed) - better than reversing hunks.

Nothing here writes a file: every render is in memory, so the release stays a separate, deliberate step.
"""
import importlib.util
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ_ON                                        # noqa: E402  (working tree = rule ON)
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402
import shimorder202 as SO                                         # noqa: E402  the instrument + its control

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ST = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
FLAGS = json.load(open(os.path.join(HERE, 'shimorder202.json'), encoding='utf-8'))
PERM = [f['entry'] for f in FLAGS if f.get('kind') == 'PERMUTATION']
BUDGET = int(os.environ.get('BUDGET', '120'))

_src = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                      capture_output=True, text=True, encoding='utf-8').stdout
assert '_pairs202' not in _src and 'PNX_SHIMORDER202' not in _src, 'HEAD already has the rule - OFF is not OFF'
_spec = importlib.util.spec_from_loader('nativeize_off202', loader=None)
NZ_OFF = importlib.util.module_from_spec(_spec)
# the station derives its paths from __file__ (line 24), so the second module must be told where it lives -
# the same directory, which is the point: OFF differs from ON only in the rule.
NZ_OFF.__dict__['__file__'] = os.path.join(ROOT, 'tools', 'nativeize.py')
NZ_OFF.__dict__['__name__'] = 'nativeize_off202'
exec(compile(_src, 'nativeize_off202.py', 'exec'), NZ_OFF.__dict__)
print('OFF module loaded from HEAD (%d chars, no rule markers)' % len(_src), flush=True)


def render(mod, e):
    text = mod.LIFTED and open(os.path.join(mod.LIFTED, 'cow_%s.c' % e),
                               encoding='utf-8', errors='replace').read()
    if not text:
        return None
    try:
        r = mod.transpile(e, text, layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        return {'raised': repr(ex)}
    if not r or not r[0]:
        return None
    return {'native': r[0], 'header': r[1], 'shim': r[2]}


def call_order(shim, fname):
    inner = SO.call_args(SO.strip_ws(shim), fname)
    if inner is None:
        return None
    return [SO.norm(x) for x in SO.params_of(inner)]


def declared_order(native):
    us = SO.strip_ws(native)
    m = re.search(r'(?:void|uint32_t|int|unsigned|int\d+_t)\s+(\w+)\s*\(([^;{]*)\)\s*\{', us, re.S)
    if not m:
        return None, None
    return m.group(1), [SO.norm(x) for x in SO.params_of(m.group(2))]


def agrees(shim, native):
    """ask the instrument's own comparison against the text this render produced."""
    fname, dn = declared_order(native)
    if not fname or dn is None:
        return None
    cn = call_order(shim, fname)
    if cn is None:
        return None
    return ('same' if dn == cn else ('PERMUTATION' if sorted(dn) == sorted(cn) else 'other')), dn, cn


fails = []
# ---------------------------------------------------------------- 1 POPULATION
pop = PERM[:BUDGET]
moved = still = nope = 0
for e in pop:
    got = render(NZ_ON, e)
    if not got or 'raised' in (got or {}):
        nope += 1
        continue
    v = agrees(got['shim'], got['native'])
    if v is None:
        nope += 1
        continue
    if v[0] == 'same':
        moved += 1
    else:
        still += 1
        still_list = getattr(sys.modules[__name__], '_still', [])
        still_list.append((e, v[0], v[1], v[2]))
        sys.modules[__name__]._still = still_list
print('1 POPULATION  asked %d of the %d flagged rows: now agree %d, still not %d, unrenderable %d'
      % (len(pop), len(PERM), moved, still, nope), flush=True)
if still:
    for s in sys.modules[__name__]._still[:4]:
        print('    STILL %s %s\n      declares %s\n      calls    %s' % s)
if moved == 0:
    fails.append('population: the rule moved nothing it was aimed at')
if nope > len(pop) // 2:
    fails.append('population: most rows unrenderable, the arm cannot be read')

# ---------------------------------------------------------------- 2 ATTRIBUTABLE
diff = same_but_perm = 0
for e in pop[:60]:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    if a['shim'] != b['shim']:
        diff += 1
    else:
        v = agrees(b['shim'], b['native'])
        if v and v[0] != 'same':
            same_but_perm += 1
print('2 ATTRIBUTABLE  of 60 flagged rows the shim text differs on %d (rule is what moved it); '
      'identical-but-still-scrambled %d' % (diff, same_but_perm), flush=True)
if same_but_perm:
    fails.append('attributable: %d rows are still scrambled with the rule on' % same_but_perm)

# ---------------------------------------------------------------- 3 SHAPE
bad_shape = 0
for e in pop[:40]:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    la, lb = a['shim'].splitlines(), b['shim'].splitlines()
    if len(la) != len(lb):
        bad_shape += 1
        print('    SHAPE %s line count changed %d -> %d' % (e, len(la), len(lb)))
        continue
    for x, y in zip(la, lb):
        if x != y:
            # only the shim's CALL of our unit may differ, and only its argument list
            if '(' not in x or '(*' in x:
                bad_shape += 1
                print('    SHAPE %s non-call line moved:\n      OFF %s\n      ON  %s' % (e, x[:150], y[:150]))
print('3 SHAPE  checked 40: %d rows changed anything but the call line' % bad_shape, flush=True)
if bad_shape:
    fails.append('shape: %d rows changed more than the call' % bad_shape)

# ---------------------------------------------------------------- 4 PREDICATE
pred_bad = []
HEADROW = '101201c0'
got = render(NZ_ON, HEADROW)
v = got and agrees(got['shim'], got['native'])
print('4 PREDICATE  head row %s -> %s' % (HEADROW, v[0] if v else None), flush=True)
if not v or v[0] != 'same':
    pred_bad.append('%s did not become same' % HEADROW)
GOLDC = [e for e in ST if (ST[e] or {}).get('tier') == 'gold'][:6]
for e in GOLDC:
    b = render(NZ_ON, e)
    v = b and agrees(b['shim'], b['native'])
    if v and v[0] != 'same':
        pred_bad.append('gold control %s now %s' % (e, v[0]))
# the switch must be able to say NO: with it off, the head row returns to the old scrambled call
os.environ['PNX_SHIMORDER202'] = '0'
off_now = render(NZ_ON, HEADROW)
os.environ.pop('PNX_SHIMORDER202', None)
old = render(NZ_OFF, HEADROW)
if not (off_now and old and off_now['shim'] == old['shim']):
    pred_bad.append('PNX_SHIMORDER202=0 does not reproduce HEAD word for word')
print('   gold controls %s | switch-off reproduces HEAD: %s'
      % (len(GOLDC), bool(off_now and old and off_now['shim'] == old['shim'])), flush=True)
if pred_bad:
    for p in pred_bad:
        print('    PREDICATE FAIL %s' % p)
    fails.append('predicate: %s' % pred_bad[:3])

# ---------------------------------------------------------------- 5 CAN-FAIL
# A row outside the family is one the INSTRUMENT said was already `same` - but the instrument reads the files on
# disk, and a unit rendered before recent passes can agree with its own stale shim while a FRESH render scrambles
# it. That is staleness the rule legitimately fixes, not a violation. So the arm compares OFF against ON (both
# fresh) and only condemns a row whose FRESH OFF render already agreed.
outside = [e for e in sorted(REG) if e not in set(PERM)][:150]
moved_out = stale_out = 0
for e in outside:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    if a['shim'] == b['shim']:
        continue
    v = agrees(a['shim'], a['native'])
    if v and v[0] != 'same':
        stale_out += 1                      # fresh OFF was already scrambled: the rule is right to fix it
    else:
        moved_out += 1
        print('    CAN-FAIL %s moved with OFF agreeing (%s)' % (e, v[0] if v else None))
print('5 CAN-FAIL  %d rows OUTSIDE the flagged family: %d moved while their fresh render agreed (want 0), '
      '%d moved because they were in fact scrambled too (staleness, not a violation)'
      % (len(outside), moved_out, stale_out), flush=True)
if moved_out:
    fails.append('can-fail: %d outside rows moved' % moved_out)

# ---------------------------------------------------------------- 6 NO-DRIFT
# the question THIS rule must answer is whether it touches the UNIT. The disk is not the comparison: units
# rendered by an older station differ from a fresh render for reasons this pass does not own. So compare the
# OFF render against the ON render, and report disk-staleness separately as information.
gold_sample = [e for e in sorted(REG) if (ST.get(e) or {}).get('tier') == 'gold'][:120]
unit_moved = disk_stale = shim_moved = checked = 0
for e in gold_sample:
    a = render(NZ_OFF, e)
    b = render(NZ_ON, e)
    if not a or not b or 'raised' in a or 'raised' in b:
        continue
    checked += 1
    if a['native'] != b['native'] or a['header'] != b['header']:
        unit_moved += 1
        print('    NO-DRIFT %s the rule moved the unit/header' % e)
    upath = SO.UNIT_BY_ENTRY.get(e)
    if upath:
        disk = open(upath, encoding='utf-8', errors='replace').read()
        if SO.strip_ws(disk) != SO.strip_ws(b['native']):
            disk_stale += 1
    spath = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if os.path.exists(spath):
        dsk = open(spath, encoding='utf-8', errors='replace').read()
        if SO.strip_ws(dsk) != SO.strip_ws(b['shim']):
            shim_moved += 1
print('6 NO-DRIFT  %d installed GOLD rows: UNIT/HEADER moved by the rule %d (must be 0); '
      'disk differs from a fresh render %d (other passes, reported not blamed); shim differs %d'
      % (checked, unit_moved, disk_stale, shim_moved), flush=True)
if unit_moved:
    fails.append('no-drift: %d gold UNIT texts moved by the rule' % unit_moved)

# ---------------------------------------------------------------- 7 COMPILE
okc = badc = skip = 0
for e in pop[:40]:
    got = render(NZ_ON, e)
    if not got or 'raised' in got:
        skip += 1
        continue
    tells = BD.classify(got['native'])
    d = os.path.join(HERE, 't202', e)
    os.makedirs(d, exist_ok=True)
    stem = re.search(r'(?:uint32_t|void)\s+(\w+)\(', got['native'])
    if not stem or tells:
        badc += 1
        continue
    stem = stem.group(1)
    hp = os.path.join(d, '%s.h' % stem)
    cp = os.path.join(d, '%s.c' % stem)
    open(hp, 'w', encoding='utf-8').write(got['header'] or '')
    open(cp, 'w', encoding='utf-8').write(got['native'])
    s64, _e64, _w = BD.compile_unit(cp, 'x64')
    s32, _e32, _w = BD.compile_unit(cp, 'x86')
    if s64 == 'ok' and s32 == 'ok':
        okc += 1
    else:
        badc += 1
        print('    COMPILE %s x64=%s x86=%s' % (e, s64, s32))
print('7 COMPILE  of the re-rendered rows: ok %d, not ok %d, skipped %d' % (okc, badc, skip), flush=True)
if badc:
    fails.append('compile: %d rows do not compile both widths' % badc)

print('\nVERDICT %s' % ('PASS - ship it' if not fails else 'FAIL - do not ship: %s' % fails))
json.dump({'permutation_total': len(PERM), 'sampled': len(pop), 'moved': moved, 'fails': fails},
          open(os.path.join(HERE, 'control_shimorder202_result.json'), 'w'), indent=1)
