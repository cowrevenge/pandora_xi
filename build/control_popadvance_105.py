"""Seven-arm control for the pass-105 rule: drop a pop's esp advance when nothing can observe it.

The claim under test is narrow and semantic, not just syntactic: removing
`(uint32_t)(uintptr_t)(pnx_sp0 + (N)) += 4u;` changes no behaviour, because the native frame is a fixed-offset
buffer with a const base and every other access carries the offset the esp walk folded at rewrite time. The
arms that matter most are can-fail (rows with a real, observed advance must be untouched) and predicate (the
gate must be able to say NO).

  population     how many rows the generator actually produces the shape for (shipping text, not the census)
  attributable   with drop_dead_esp_advance sabotaged to return its input, the unassignable line COMES BACK
  shape          the emitted line keeps the pop's read and its register write, and loses only the advance
  predicate      the gate must be able to refuse: with a second frame value-use added to the body, the rule
                 must leave the advance and report why; and a body with no advance must be untouched
  can-fail       rows that ship clean with the rule OFF must be byte-identical with it ON
  no-drift       installed gold units must render identically with and without the rule
  compile        every row the rule claims compiles at BOTH widths
"""
import csv
import json
import os
import random
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

ADV = re.compile(r'\(uint32_t\)\(uintptr_t\)\(pnx_sp0 \+ \(-?\d+\)\)\s*(?:\+=|=)\s*'
                 r'(?:0x[0-9a-fA-F]+|\d+)u?\s*;')
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VERD = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
_ORIG = NZ.drop_dead_esp_advance
RESULTS = {}


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False):
    NZ.drop_dead_esp_advance = (lambda b: (b, 0, [])) if off else _ORIG
    try:
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        r = None
    finally:
        NZ.drop_dead_esp_advance = _ORIG
    return r[0] if r and r[0] else None


LISTED = os.path.join(ROOT, 'notes', 'PASS104A_LISTED.csv')
gate_rows = [r['entry'].lower().replace('0x', '')
             for r in csv.DictReader(open(LISTED, encoding='utf-8', newline=''))]

# ---------------- population ----------------
shape_rows = [e for e in gate_rows if ADV.search(render(e, off=True) or '')]
sample = []
try:
    with open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            ee = (row.get('entry') or '').lower().replace('0x', '')
            if re.fullmatch(r'[0-9a-f]{8}', ee):
                sample.append(ee)
except Exception:                                                # noqa: BLE001
    pass
random.seed(105)
sample = random.sample(sample, min(25, len(sample))) if sample else []
pop = [e for e in sample if ADV.search(render(e, off=True) or '')]
RESULTS['population'] = (len(shape_rows) >= 5,
                         '%d of this pass 20 gate withdrawals carry the shape (%s); %d of %d sampled '
                         'not-installed rows do too'
                         % (len(shape_rows), 'a class' if len(shape_rows) >= 10 else 'a small class',
                            len(pop), len(sample)))

# ---------------- attributable ----------------
claimed = [e for e in gate_rows if ADV.search(render(e, off=True) or '')
           and not ADV.search(render(e, off=False) or '')]
RESULTS['attributable'] = (bool(claimed) and len(claimed) == len(shape_rows),
                           '%d of %d rows lose the advance ONLY when the rule runs (generator sabotaged)'
                           % (len(claimed), len(shape_rows)))

# ---------------- shape ----------------
bad = []
for e in claimed[:8]:
    a = render(e, off=True)
    b = render(e, off=False)
    if a is None or b is None:
        continue
    la = [l.strip() for l in a.splitlines() if ADV.search(l)]
    if len(la) != 1:
        bad.append('%s: expected exactly one advance line in the OFF text, got %d' % (e, len(la)))
        continue
    line = la[0]
    if 'pop' not in line:
        bad.append('%s: the advance is not from a pop/push line: %s' % (e, line[:90]))
    after = [l for l in b.splitlines() if 'pop' in l and 'uint32_t v' in l]
    if not after:
        bad.append('%s: the pop line vanished entirely (the read or the register write was lost)' % e)
        continue
    if 'v' not in after[0] or '=' not in after[0]:
        bad.append('%s: the surviving pop line lost its read/write: %s' % (e, after[0][:90]))
    # the only change on that line is the advance
    diff = [l for l in range(min(len(a.splitlines()), len(b.splitlines())))
            if a.splitlines()[l] != b.splitlines()[l]]
    if len(diff) != 1:
        bad.append('%s: %d lines changed, expected 1' % (e, len(diff)))
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate ----------------
pred = []
body = ('    { uint32_t v = arg_0x0; (uint32_t)(uintptr_t)(pnx_sp0 + (0)) += 4u; *out_esi = v; } '
        '/* pop esi */\n')
out, n, hz = NZ.drop_dead_esp_advance(body)
if not (n == 1 and '+= 4u' not in out and not hz):
    pred.append('the provably-dead advance was not dropped (%d, %r)' % (n, hz))
# the gate must be able to say NO: another line reads the frame address as a value
body2 = body + '    call_something((uint32_t)(uintptr_t)(pnx_sp0 + (4)));\n'
out2, n2, hz2 = NZ.drop_dead_esp_advance(body2)
if not (n2 == 0 and '+= 4u' in out2 and hz2 and 'not provably dead' in hz2[0]):
    pred.append('the gate did NOT refuse when another frame value-use existed (%d, %r)' % (n2, hz2))
out3, n3, hz3 = NZ.drop_dead_esp_advance('    uint32_t x = 1u;\n')
if not (n3 == 0 and out3 == '    uint32_t x = 1u;\n' and not hz3):
    pred.append('a body with no advance was not left untouched')
RESULTS['predicate'] = (not pred, '; '.join(pred) or 'drops the dead one, refuses the observed one, '
                                                     'ignores the unrelated one')

# ---------------- can-fail ----------------
clean_off = [e for e in gate_rows if not ADV.search(render(e, off=True) or '')]
diff = [e for e in clean_off[:8] if render(e, off=True) != render(e, off=False)]
RESULTS['can-fail'] = (not diff, '%d rows have no advance; %d of the first 8 changed under the rule'
                       % (len(clean_off), len(diff)))

# ---------------- no-drift ----------------
gold = [e for e, v in VERD.items() if isinstance(v, dict) and v.get('tier') == 'gold']
random.seed(11)
drift = [e for e in random.sample(gold, min(25, len(gold)))
         if vendor(e) and render(e, off=True) is not None
         and render(e, off=True) != render(e, off=False)]
RESULTS['no-drift'] = (not drift, '25 gold units rendered both ways, %d changed%s'
                       % (len(drift), (' (%s)' % ', '.join(drift[:3])) if drift else ''))


# ---------------- compile ----------------
def compile_both(e):
    rr = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    if not rr or not rr[0]:
        return ['%s: refused' % e], 0
    txt = rr[0]
    if BD.classify(txt):
        return ['%s: not native' % e], 0
    nm = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', txt)
    if not nm:
        return ['%s: no signature' % e], 0
    d = os.path.join(ROOT, 'build', 'c105', e)
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d, exist_ok=True)
    if rr[1]:
        open(os.path.join(d, '%s_%s.h' % (nm.group(1), e)), 'w', encoding='utf-8',
             newline='\n').write(rr[1])
    for inc in set(re.findall(r'#include\s+"([^"]+)"', txt)):
        s = NZ._header_index().get(os.path.basename(inc))
        if s and os.path.exists(s):
            shutil.copy2(s, os.path.join(d, os.path.basename(inc)))
    f = os.path.join(d, '%s.c' % e)
    open(f, 'w', encoding='utf-8', newline='\n').write(txt)
    bad, n = [], 0
    for arch in ('x64', 'x86'):
        n += 1
        st, errs, _w = BD.compile_unit(f, arch)
        if st != 'ok':
            bad.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:90]))
    return bad, n


fails = []
attempts = 0
for e in claimed:
    f, n = compile_both(e)
    attempts += n
    fails += f
RESULTS['compile'] = (not fails and bool(claimed),
                      '%d compile attempts on the %d rows this rule claims, %d failing'
                      % (attempts, len(claimed), len(fails)))
for x in fails[:6]:
    print('   %s' % x)

print()
allok = True
for k, (ok, msg) in RESULTS.items():
    print('%-14s %s  %s' % (k, 'PASS' if ok else 'FAIL', msg))
    allok = allok and ok
print()
print('CONTROL %s' % ('PASS' if allok else 'FAIL'))
sys.exit(0 if allok else 1)
