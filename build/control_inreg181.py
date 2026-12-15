"""PASS 181 control: a register the guest already held becomes an `in_<reg>` input.

Candidate: the working tree. OFF is `git show HEAD:tools/nativeize.py` - the pre-pass station BY CONSTRUCTION
(HEAD is the pass-180 commit, which carries none of this pass's three patch applications), imported as a second
module so both stations run side by side in one process.

  1 population    the family rows the census blames on `the body reads the register ... with nothing declaring
                  it before the use`, plus a sweep of not-installed rows to catch the rule firing anywhere else
  2 attributable  every gained row's OFF refusal must be exactly that sentence, naming the same register
  3 shape         per registered register: EXACTLY one declaration in the body (the seeded one), at least one
                  assignment (the demoted binding), the `in_<reg>` parameter present in the signature, and
                  classify-clean with comments blanked
  4 predicate     the rule must be able to say NO: installed units whose registers are declared before use must
                  render identically AND must not carry this rule's hazard sentence
  5 can-fail      rows outside the family keep their clean flag and their sentence
  6 no-drift      40 installed units render byte-identical, and none of them gained the pass-181 hazard
  7 compile       the gained rows pass install_127's own gate at x64 AND x86

Run: python build/control_inreg181.py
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

# OFF = HEAD's station, written out and imported under its own name
HEAD_TXT = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                          capture_output=True, text=True).stdout
assert HEAD_TXT and 'def transpile(' in HEAD_TXT, 'could not read HEAD station'
OFFPATH = os.path.join(HERE, 'nativeize_off181.py')
open(OFFPATH, 'w', encoding='utf-8', newline='').write(HEAD_TXT.replace('\r\n', '\n'))
_spec = importlib.util.spec_from_file_location('nativeize_off181', OFFPATH)
OFF = importlib.util.module_from_spec(_spec)
sys.modules['nativeize_off181'] = OFF
_spec.loader.exec_module(OFF)
ON_TXT = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', errors='replace').read()
for m in ["PASS 181: the register was never bound", "_pn181 = 'in_' + _rg",
          "takes %s as the machine-register input %s"]:
    assert m in ON_TXT.replace('\r\n', '\n'), 'ON missing marker %r' % m[:50]
    assert m not in HEAD_TXT.replace('\r\n', '\n'), 'OFF still has marker %r' % m[:50]
print('OFF = HEAD station; ON and OFF differ by exactly this pass')

HAZ = 'as the machine-register input'
TY = (r'(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?|unsigned(?:\s+int)?|'
      r'size_t|short|int|char|float|double|bool)')
REPORT = {'pass': True}


def arm(name, ok, notes):
    REPORT[name] = bool(ok)
    REPORT['pass'] = REPORT['pass'] and bool(ok)
    print('\n[%s] %s' % ('OK  ' if ok else 'FAIL', name))
    for l in notes[:24]:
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


REF = 'with nothing declaring it before'
rows = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]
FAM = [e for e, w in rows if REF in w]
EXTRA = ['101a1580']
print('\n=== family: %d rows (plus %d named by the last pass)' % (len(FAM), len(EXTRA)))
gained, unchanged, worse = [], [], []
notes = []
for e in FAM + EXTRA:
    a, aw, _af, ahz = renders(NZ, e)
    b, bw, _bf, _bh = renders(OFF, e)
    st = 'GAIN' if (a and not b) else ('same' if bool(a) == bool(b) else 'WORSE')
    (gained if st == 'GAIN' else worse if st == 'WORSE' else unchanged).append(e)
    notes.append('%-9s %-5s ON=%-8s OFF=%-8s haz=%s' % (e, st, 'clean' if a else 'refused',
                                                        'clean' if b else 'refused',
                                                        len([h for h in ahz if HAZ in h])))
arm('population', bool(gained) and not worse, notes
    + ['gained %d, unchanged %d, worse %d of %d' % (len(gained), len(unchanged), len(worse), len(FAM) + len(EXTRA))])

notes = []
ok = bool(gained)
for e in gained:
    _a, _aw, _af, ahz = renders(NZ, e)
    _b, bw, _bf, _bh = renders(OFF, e)
    regs_on = sorted({m.group(1) for m in re.finditer(r'takes (\w+) as the machine-register input',
                                                      ' '.join(ahz))})
    # the gate returns on the FIRST register it cannot see, so OFF names one and ON may fix several. The
    # attribution claim is the honest one: OFF complained about this sentence, and the register it named is
    # one the rule says it seeded - not that the two lists are equal (that was my expectation, not the rule's).
    regs_off = sorted({m.group(1) for m in re.finditer(r'the body reads the register (\w+) with nothing',
                                                       bw or '')})
    good = (bw or '').count(REF) >= 1 and bool(regs_off) and set(regs_off) <= set(regs_on)
    ok = ok and good
    notes.append('%-9s %s off blamed %s ; on registered %s' % (e, 'ok' if good else 'NOT ATTRIBUTABLE',
                                                               regs_off or (bw or '')[:40], regs_on))
arm('attributable', ok, notes)

notes = []
ok = bool(gained)
for e in gained:
    a, _aw, af, ahz = renders(NZ, e)
    body = re.sub(r'/\*.*?\*/', ' ', a, flags=re.S)
    tells = BD.classify(body)
    regs = sorted({m.group(1) for m in re.finditer(r'takes (\w+) as the machine-register input', ' '.join(ahz))})
    sig = re.search(r'(?:uint32_t|void|int|float|double)\s+\w+\s*\(([^)]*)\)', a)
    sigtxt = sig.group(1) if sig else ''
    for _rg in regs:
        decls = [l.strip() for l in body.splitlines()
                 if re.match(r'^\s*%s\s+%s\s*[=;]' % (TY, re.escape(_rg)), l)]
        seeded = [l for l in decls if ('in_%s' % _rg) in l]
        assigns = [l for l in body.splitlines() if re.search(r'(?<![\w.])%s\s*=[^=]' % re.escape(_rg), l)]
        param = ('in_%s' % _rg) in sigtxt
        good = len(decls) == 1 and len(seeded) == 1 and len(assigns) >= 1 and param
        ok = ok and good
        notes.append('%-9s %-4s decls=%d seeded=%d assigns=%d param=%s %s'
                     % (e, _rg, len(decls), len(seeded), len(assigns), param, 'ok' if good else 'WRONG'))
    if tells:
        ok = False
        notes.append('%-9s emitted tells %s' % (e, tells[:3]))
arm('shape', ok, notes)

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
        notes.append('%-9s gained the pass-181 hazard: the rule fired on a unit that was already rendering' % e)
arm('no-drift', ok, notes + ['sampled %d installed units; identical renders and no new hazard' % len(sample)])

notes = []
ok = True
for e in sample[:14]:
    a, aw, _af, ahz = renders(NZ, e)
    b, bw, _bf, _bh = renders(OFF, e)
    same = (bool(a) == bool(b)) and ((aw or '') == (bw or ''))
    if not same:
        ok = False
        notes.append('%-9s MOVED on=%s off=%s' % (e, (aw or 'clean')[:40], (bw or 'clean')[:40]))
arm('can-fail', ok, notes + ['installed rows outside the family identical in flag and sentence'])

OUT = ['10001000', '10001070', '100010a0', '1002d880', '1002d8f0', '1003e6b0', '1031b269', '100161b0',
       '1003d9a0', '1015dd50', '10007860', '10198d40', '100748f0']
notes = []
ok = True
for e in OUT:
    a, aw, _af, _ah = renders(NZ, e)
    b, bw, _bf, _bh = renders(OFF, e)
    same = (bool(a) == bool(b)) and ((aw or '') == (bw or ''))
    notes.append('%-9s %s (%s)' % (e, 'identical' if same else 'MOVED', 'clean' if a else (aw or '')[:44]))
    ok = ok and same
arm('can-fail outside the family', ok, notes)

notes = []
ok = True
released = []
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
    d = os.path.join(ROOT, 'build', 't181c', e)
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
    else:
        ok = False
        for x in (e64 + (e32 or []))[:3]:
            notes.append('%-9s ! %s' % (e, x[:160]))
    notes.append('%-9s x64=%s x86=%s' % (e, st64, st32))
arm('compile', ok if gained else True, notes)

print('\nreleased (gate-clean): %s' % released)
json.dump({'gained': gained, 'released': released}, open(os.path.join(HERE, 'inreg181_gained.json'), 'w'), indent=1)
print('\nRESULT: %s' % ('PASS' if REPORT['pass'] else 'FAIL'))
sys.exit(0 if REPORT['pass'] else 1)
