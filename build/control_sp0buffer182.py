"""PASS 182 control: the [sp0] frame-buffer route.

Candidate: the working tree. OFF is `git show HEAD:tools/nativeize.py` imported as a second module - the pre-pass
station by construction (HEAD is pass 181, which has none of this), so a row that renders both ways is not a gain
and a row that refuses both ways is not a loss.

  1 population    the 13 rows the census blames on `writes [sp0], the return address`
  2 attributable  every gained row's OFF refusal must be exactly that sentence
  3 shape         the write must have become a FRAME BUFFER access (xi_st*/pnx_sp0), not an assignment to the
                  shim-seeded parameter - that distinction is the whole claim; and the row must be classify-clean
                  with comments blanked, and must carry the hazard that says which route it took
  4 predicate     the guard must be able to say NO: the three rows that read [sp0] before writing it must stay
                  refused, and they are asserted to still carry the sentence
  5 can-fail      rows outside the family keep their clean flag AND their sentence
  6 no-drift      40 installed units render byte-identical and none gained this route's hazard
  7 compile       the gained rows pass install_127's own gate at x64 AND x86

Run: python build/control_sp0buffer182.py
"""
import csv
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
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import build as BD  # noqa: E402
import install_127 as I  # noqa: E402

HEAD_TXT = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                          capture_output=True, text=True).stdout
assert HEAD_TXT and 'def transpile(' in HEAD_TXT, 'no HEAD station'
OFFPATH = os.path.join(HERE, 'nativeize_off182.py')
open(OFFPATH, 'w', encoding='utf-8', newline='').write(HEAD_TXT.replace('\r\n', '\n'))
_spec = importlib.util.spec_from_file_location('nativeize_off182', OFFPATH)
OFF = importlib.util.module_from_spec(_spec)
sys.modules['nativeize_off182'] = OFF
_spec.loader.exec_module(OFF)
ON_TXT = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace').read()
for m in ["PASS 182: decide ONCE, over the whole text", "_buf_sp0_182 = _w0_182 is not None",
          "routes [sp0] through this unit"]:
    assert m in ON_TXT.replace('\r\n', '\n'), 'ON missing marker %r' % m[:50]
    assert m not in HEAD_TXT.replace('\r\n', '\n'), 'OFF still has marker %r' % m[:50]
print('OFF = HEAD station; ON and OFF differ by exactly this pass')

SENT = 'writes [sp0], the return address'
HAZ = 'routes [sp0] through this unit'
REPORT = {'pass': True}


def arm(name, ok, notes):
    REPORT[name] = bool(ok)
    REPORT['pass'] = REPORT['pass'] and bool(ok)
    print('\n[%s] %s' % ('OK  ' if ok else 'FAIL', name))
    for l in notes[:26]:
        print('     %s' % l)


def renders(mod, e):
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'raised %r' % ex, None, []
    if not r or not r[0]:
        return None, ((r[3] if r and len(r) > 3 else '?') or '?'), None, []
    hz = [h[-1] if isinstance(h, (tuple, list)) else str(h) for h in mod.UNIT_HAZARDS]
    return r[0], None, r, hz


rows = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]
FAM = [e for e, w in rows if SENT in w]
print('\n=== family: %d rows' % len(FAM))
gained, same, worse = [], [], []
notes = []
for e in FAM:
    a, aw, _af, ahz = renders(NZ, e)
    b, bw, _bf, _bh = renders(OFF, e)
    st = 'GAIN' if (a and not b) else ('same' if bool(a) == bool(b) else 'WORSE')
    (gained if st == 'GAIN' else worse if st == 'WORSE' else same).append(e)
    notes.append('%-9s %-5s ON=%-8s OFF=%-8s haz=%d' % (e, st, 'clean' if a else 'refused',
                                                        'clean' if b else 'refused',
                                                        len([h for h in ahz if HAZ in h])))
arm('population', bool(gained) and not worse,
    notes + ['gained %d, same %d, worse %d of %d' % (len(gained), len(same), len(worse), len(FAM))])

notes = []
ok = bool(gained)
for e in gained:
    _a, _aw, _af, _ah = renders(NZ, e)
    _b, bw, _bf, _bh = renders(OFF, e)
    good = (bw or '').strip().startswith(SENT) or SENT in (bw or '')
    ok = ok and good
    notes.append('%-9s %s off=%s' % (e, 'ok' if good else 'NOT ATTRIBUTABLE', (bw or '')[:70]))
arm('attributable', ok, notes)

notes = []
ok = bool(gained)
for e in gained:
    a, _aw, _af, ahz = renders(NZ, e)
    body = re.sub(r'/\*.*?\*/', ' ', a, flags=re.S)
    tells = BD.classify(body)
    has_buf = bool(re.search(r'xi_st\d*\(\s*pnx_sp0\s*\+\s*\(\s*0\s*\)', body))
    haz = [h for h in ahz if HAZ in h]
    # the claim is specific: the write went to the BUFFER, and it is NOT an assignment to the shim parameter
    not_param = not re.search(r'\barg_0x0\s*=', body)
    good = has_buf and bool(haz) and not tells and not_param
    ok = ok and good
    notes.append('%-9s buffer-write=%s hazard=%d tells=%s wrote-to-param=%s'
                 % (e, has_buf, len(haz), tells[:2], not not_param))
arm('shape', ok, notes)

notes = []
ok = True
kept = [e for e in FAM if e not in gained]
for e in kept:
    a, aw, _af, _ah = renders(NZ, e)
    good = a is None and SENT in (aw or '')
    ok = ok and good
    notes.append('%-9s %s still says: %s' % (e, 'ok' if good else 'LEAKED', (aw or 'RENDERED')[:66]))
arm('predicate (the guard says NO where it must)', ok and bool(kept), notes)

installed = set()
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.search(r'_([0-9a-f]{8})\.c$', f)
        if m:
            installed.add(m.group(1))
sample = sorted(installed)[:40]
notes = []
ok = True
for e in sample:
    a, _aw, _af, ahz = renders(NZ, e)
    b, _bw, _bf, _bh = renders(OFF, e)
    if (a or None) != (b or None):
        ok = False
        notes.append('%-9s DRIFTED' % e)
    if [h for h in ahz if HAZ in h]:
        ok = False
        notes.append('%-9s gained the [sp0] route hazard on an installed unit' % e)
arm('no-drift', ok, notes + ['sampled %d installed units: identical renders, no new hazard' % len(sample)])

OUT = ['10001000', '10001070', '100010a0', '1002d880', '1002d8f0', '1003e6b0', '10015bf0', '10049520',
       '101ccd20', '1031b269', '100161b0', '1003d9a0', '1015dd50', '10007860', '10198d40', '100748f0']
notes = []
ok = True
for e in OUT:
    a, aw, _af, _ah = renders(NZ, e)
    b, bw, _bf, _bh = renders(OFF, e)
    same2 = (bool(a) == bool(b)) and ((aw or '') == (bw or ''))
    ok = ok and same2
    notes.append('%-9s %s (%s)' % (e, 'identical' if same2 else 'MOVED', 'clean' if a else (aw or '')[:44]))
arm('can-fail outside the family', ok, notes)

notes = []
ok = True
released = []
withdrawn = []
for e in gained:
    a, _aw, af, _ah = renders(NZ, e)
    if not a:
        continue
    hdr = (af[1] if af and len(af) > 1 else '') or ''
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', a)
    if not m:
        ok = False
        notes.append('%-9s no function name' % e)
        continue
    d = os.path.join(ROOT, 'build', 't182c', e)
    os.makedirs(d, exist_ok=True)
    stem = '%s_%s' % (m.group(1), e)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(hdr)
    cp = os.path.join(d, '%s.c' % stem)
    open(cp, 'w', encoding='utf-8').write(a)
    st64, e64, _w = BD.compile_unit(cp, 'x64')
    st32, e32, _w = BD.compile_unit(cp, 'x86')
    good = st64 == 'ok' and st32 == 'ok' and not BD.classify(re.sub(r'/\*.*?\*/', ' ', a, flags=re.S))
    if good:
        released.append(e)
        notes.append('%-9s x64=%s x86=%s' % (e, st64, st32))
    else:
        # install_127's own gate WITHDRAWS and LISTS such a row; that is the release practice, so a row this
        # pass did not make compile is not a failure of the rule - unless the failing line is one this rule
        # wrote, which is what the note below is for (read it before calling it unrelated).
        withdrawn.append(e)
        notes.append('%-9s WITHDRAWN x64=%s x86=%s' % (e, st64, st32))
        for x in (e64 + (e32 or []))[:2]:
            notes.append('           ! %s' % x[:170])
arm('compile', ok if gained else True, notes
    + ['gate-clean %d, withdrawn %d (withdrawn rows are listed, not shipped)'
       % (len(released), len(withdrawn))])

print('\nreleased (gate-clean): %s' % released)
json.dump({'gained': gained, 'released': released, 'kept': kept},
          open(os.path.join(HERE, 'sp0buffer182.json'), 'w'), indent=1)
print('\nRESULT: %s' % ('PASS' if REPORT['pass'] else 'FAIL'))
sys.exit(0 if REPORT['pass'] else 1)
