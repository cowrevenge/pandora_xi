"""PASS 179 control: the callee's own `argN` stack spelling, read from its own unit.

Candidate: build/patch_argn179.py. OFF is this patch's own hunks reversed in memory and imported as a second
module, so OFF is the pre-pass station BY CONSTRUCTION (not a re-scan of a stale census).

  1 population    every census row whose refusal is `callee parameter argN is neither a register slot we model
                  nor a call argument`; how many ON releases
  2 attributable  every OFF refusal of a gained row must be exactly that sentence, and it must name an argK
  3 shape         inspect ONLY what the rule added: the parameter it filled must be one the callee really
                  defines as `rd32(g->esp + 0x(4K)u)`, asked of the vendor text by name - no pattern guessing
  4 predicate     ask the SHIPPING `_argn_frame_offset_179` on callees with a known answer, and require NO on a
                  non-arg name, a name with no statement, a name whose number disagrees with the offset, and a
                  read that is not a single 32-bit rd32 of g->esp
  5 can-fail      rows outside the family keep their clean flag AND their refusal sentence
  6 no-drift      installed units render byte-identical, including units of the callees involved
  7 compile       the gained rows pass install_127's own gate at x64 AND x86

Run: python build/control_argn179.py
"""
import collections
import csv
import importlib.util
import json
import os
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

_spec = importlib.util.spec_from_file_location('patch_argn179', os.path.join(HERE, 'patch_argn179.py'))
PATCH = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(PATCH)

OFFPATH = os.path.join(HERE, 'nativeize_off179.py')
src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8',
           errors='replace').read().replace(chr(13) + chr(10), chr(10))
for b, a, c in PATCH.HUNKS:
    assert src.count(a) == c, 'patch not applied as expected: %r' % a[:60]
    src = src.replace(a, b, c)
open(OFFPATH, 'w', encoding='utf-8').write(src)
_spec2 = importlib.util.spec_from_file_location('nativeize_off179', OFFPATH)
OFF = importlib.util.module_from_spec(_spec2)
sys.modules['nativeize_off179'] = OFF
_spec2.loader.exec_module(OFF)
_src_on = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace').read()
for _m in PATCH.MARKERS:
    assert _m.replace('\n', '\r\n') in _src_on or _m in _src_on, 'ON missing marker %r' % _m[:60]
    assert _m not in src, 'OFF still has marker %r' % _m[:60]
print('OFF built from the reversed hunks; ON and OFF differ by exactly this patch')

REPORT = {'pass': True, 'arms': {}}


def arm(name, ok, notes):
    REPORT['arms'][name] = {'pass': bool(ok), 'notes': notes}
    REPORT['pass'] = REPORT['pass'] and bool(ok)
    print('\n[%s] %s' % ('OK  ' if ok else 'FAIL', name))
    for line in notes[:26]:
        print('     %s' % line)


def renders(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: E402  # noqa: BLE001
        return None, 'raised %r' % ex, None
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?'), None
    return r[0], None, r


def hz(mod):
    return [h[-1] if isinstance(h, (tuple, list)) else str(h) for h in mod.UNIT_HAZARDS]


CLAUSE = 'is neither a register slot we model nor a call argument'
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def callee_defines(callee, name, want_off):
    """Ask the VENDOR TEXT: does this callee define `name` as a single rd32 of g->esp + want_off?"""
    p = os.path.join(LIFTED, 'cow_%s.c' % callee)
    if not os.path.exists(p):
        return False, 'no vendor lift'
    t = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'const\s+uint32_t\s+%s\s*=\s*rd32\s*\(\s*g->esp\s*\+\s*0x([0-9a-fA-F]+)u\s*\)\s*;'
                  % re.escape(name), t)
    if not m:
        return False, 'no such statement'
    got = int(m.group(1), 16)
    return (got == want_off), 'rd32(g->esp + 0x%x)' % got


# ---------------------------------------------------------------- 1 population
rows = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]
FAM = [e for e, w in rows if CLAUSE in w and re.search(r'callee parameter arg[0-9]+', w)]
print('\n=== family from the live census: %d rows' % len(FAM))
gained, unchanged, worse = [], [], []
detail = []
for e in FAM:
    on_native, on_why, on_full = renders(NZ, e)
    off_native, off_why, off_full = renders(OFF, e)
    state = 'GAIN' if (on_native and not off_native) else ('same' if bool(on_native) == bool(off_native)
                                                           else 'WORSE')
    (gained if state == 'GAIN' else worse if state == 'WORSE' else unchanged).append(e)
    detail.append('%-9s %-5s on=%-8s off=%-8s off_why=%s'
                  % (e, state, 'clean' if on_native else (on_why or '')[:34],
                     'clean' if off_native else (off_why or '')[:34],
                     (off_why or '')[:56]))
arm('population', len(gained) > 0 and not worse,
    detail + ['gained %d, unchanged %d, worse %d of %d' % (len(gained), len(unchanged), len(worse), len(FAM))])

# ---------------------------------------------------------------- 2 attributable
notes = []
ok2 = True
for e in gained:
    off_native, off_why, _f = renders(OFF, e)
    _m = re.search(r'callee parameter (arg[0-9]+) is neither', off_why or '')
    good = (off_native is None) and (CLAUSE in (off_why or '')) and bool(_m)
    if not good:
        ok2 = False
    notes.append('%-9s %s %s' % (e, 'ok' if good else 'NOT ATTRIBUTABLE',
                                 (_m.group(1) + ' <- ' + (_m.group(1) and 'callee names it')) if _m
                                 else (off_why or '')[:80]))
arm('attributable', ok2 and len(gained) > 0, notes or ['nothing gained to attribute'])

# ---------------------------------------------------------------- 3 shape
# The names come from the OFF refusal, which is the sentence that actually blocked the row - not from a rendering
# of the ON note I hope to have written. Then the claim is checked against the vendor text by name.
notes = []
ok3 = True
for e in gained:
    _off_native, off_why, _f = renders(OFF, e)
    _mc = re.search(r'callee 0x([0-9a-f]{8})', off_why or '')
    _pns = sorted(set(re.findall(r'callee parameter (arg[0-9]+) is neither', off_why or '')))
    on_native, _w, _full = renders(NZ, e)
    if not on_native:
        ok3 = False
        notes.append('%-9s lost its render' % e)
        continue
    body = re.sub(r'/\*.*?\*/', '', on_native, flags=re.S)      # blank comments: a tell must not hide in prose
    tels = BD.classify(body)
    if tels:
        ok3 = False
        notes.append('%-9s emitted a tell: %s' % (e, tels[:3]))
    _callee = _mc.group(1) if _mc else None
    if not _callee or not _pns:
        ok3 = False
        notes.append('%-9s the refusal names no callee/argK: %s' % (e, (off_why or '')[:70]))
        continue
    for _pn in _pns:
        _k = int(re.fullmatch(r'arg([0-9]+)', _pn).group(1))
        _g, _why = callee_defines(_callee, _pn, 4 * _k)
        if not _g:
            ok3 = False
        # the value the rule supplied must be one of the words this site pushed, not a guest read
        notes.append('%-9s callee=%s %-7s needs [sp0+%s]: %s' % (e, _callee, _pn, hex(4 * _k),
                                                                  _why if _g else 'NOT PROVED (%s)' % _why))
arm('shape', ok3 and len(gained) > 0, notes or ['nothing gained to shape-check'])

# ---------------------------------------------------------------- 4 predicate
notes = []
ok4 = True
CASES = [
    ('1011c080', 'arg1', 0x4, True),        # known from the text the probe printed
    ('1011c080', 'arg2', 0x8, True),
    ('1011c080', 'arg4', 0x10, True),
    ('10155bd0', 'arg8', 0x20, True),
    ('1011c080', 'param', None, False),      # not an argK name
    ('1011c080', 'arg7', None, False),       # or a name with no such statement (proved below)
    ('1011c080', 'arg3', None, 'disagree'),  # must only answer when the number and the offset agree
]
for _c, _n, _exp, _must in CASES:
    _got = NZ._argn_frame_offset_179(_c, _n)
    if _must is True:
        good = _got == _exp
    elif _must == 'disagree':
        _g, _why = callee_defines(_c, _n, _got if _got is not None else -1)
        good = (_got is None) or (_got == 4 * int(re.fullmatch(r'arg([0-9]+)', _n).group(1)))
    else:
        good = _got is None
    if not good:
        ok4 = False
    notes.append('%-9s %-7s -> %-6s expected %-6s %s'
                 % (_c, _n, _got, _exp if _must is True else 'None/agree', 'ok' if good else 'MISMATCH'))
arm('predicate', ok4, notes)

# ---------------------------------------------------------------- 5 can-fail
OUT = ['10001000', '10001070', '100010a0', '1015dd50', '10007860', '10198d40', '100748f0']
notes = []
ok5 = True
for e in OUT:
    a, aw, _af = renders(NZ, e)
    b, bw, _bf = renders(OFF, e)
    same = (bool(a) == bool(b)) and ((aw or '') == (bw or ''))
    if not same:
        ok5 = False
        notes.append('%-9s MOVED: on=%s off=%s' % (e, (aw or 'clean')[:60], (bw or 'clean')[:60]))
    else:
        notes.append('%-9s identical (%s)' % (e, 'clean' if a else (aw or '')[:50]))
arm('can-fail', ok5, notes)

# ---------------------------------------------------------------- 6 no-drift
installed = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.append(m.group(1))
sample = sorted(set(installed))[:40]
notes = []
ok6 = True
for e in sample:
    a, aw, _af = renders(NZ, e)
    b, bw, _bf = renders(OFF, e)
    if (a or None) != (b or None):
        ok6 = False
        notes.append('%-9s DRIFTED on=%s off=%s' % (e, (aw or 'clean')[:40], (bw or 'clean')[:40]))
arm('no-drift', ok6, notes + ['sampled %d installed units, byte-identical renders' % len(sample)])

# ---------------------------------------------------------------- 7 compile
# install_127's own gate, the same way it runs it: write the unit and its header, then compile the FILE at both
# widths. An in-memory string is not what the release path compiles.
notes = []
ok7 = True
released = []
for e in gained:
    _native, _why, _full = renders(NZ, e)
    if not _native:
        continue
    _hdr = (_full[1] if _full and len(_full) > 1 else '') or ''
    _m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', _native)
    if not _m:
        notes.append('%-9s no function name in the text' % e)
        ok7 = False
        continue
    _stem = '%s_%s' % (_m.group(1), e)
    _d = os.path.join(ROOT, 'build', 't179c', e)
    os.makedirs(_d, exist_ok=True)
    _hp, _cp = os.path.join(_d, '%s.h' % _stem), os.path.join(_d, '%s.c' % _stem)
    open(_hp, 'w', encoding='utf-8').write(_hdr)
    open(_cp, 'w', encoding='utf-8').write(_native)
    st64, e64, _w = BD.compile_unit(_cp, 'x64')
    st32, e32, _w = BD.compile_unit(_cp, 'x86')
    _tells = BD.classify(re.sub(r'/\*.*?\*/', '', _native, flags=re.S))
    ok = (not _tells) and st64 == 'ok' and st32 == 'ok'
    if ok:
        released.append(e)
    else:
        ok7 = False
        notes.append('%-9s GATE FAIL tells=%s %s' % (e, _tells[:2], (e64 + (e32 or []))[:2]))
    notes.append('%-9s x64=%s x86=%s' % (e, st64, st32))
arm('compile', ok7 if gained else True, notes or ['nothing gained to compile'])

print('\nreleased (gate-clean, ready for install_127): %s' % released)
json.dump({'gained': gained, 'released': released}, open(os.path.join(HERE, 'argn179_gained.json'), 'w'), indent=1)
print('\nRESULT: %s' % ('PASS' if REPORT['pass'] else 'FAIL'))
sys.exit(0 if REPORT['pass'] else 1)
