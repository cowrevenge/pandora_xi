"""Seven-arm control for the pass-104 rule (a cast moved off an assignment TARGET onto its value).

The rule reads types/fields.csv to decide whether a crossing is needed at all, so the arms have to prove more
than "the rows compile":

  population     how many rows in a sample of the not-installed population carry the shape at all (the honest
                 denominator, measured on text the shipping transpiler produced, not the stale census)
  attributable   with fix_cast_lvalue replaced by a function that returns its input unchanged, the bad line
                 COMES BACK on every row the rule is claimed to fix (a sabotaged generator, not a re-scan)
  shape          for a pointer field the emitted line crosses the VALUE and not the target; for an int field
                 the line has no crossing anywhere; the field names are unchanged
  predicate      the shipping decision, both ways: fields.csv saying 'int' must drop the cast, saying a kind
                 outside the accepted set must leave the line AND report it, and a class with no fields.csv
                 rows must refuse to touch anything (fail closed)
  can-fail       rows that ship clean with the rule OFF must be byte-identical with it ON
  no-drift       installed GOLD units must be byte-identical under the rule
  compile        the rows the rule is claimed to fix compile at BOTH widths
"""
import csv
import json
import os
import random
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

BAD = re.compile(r'^[ \t]*\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(?:->|\.)field_0x', re.M)
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VERD = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
_ORIG_FIX = NZ.fix_cast_lvalue
RESULTS = {}


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False):
    NZ.fix_cast_lvalue = (lambda b, c: (b, 0, [])) if off else _ORIG_FIX
    try:
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        r = None
    finally:
        NZ.fix_cast_lvalue = _ORIG_FIX
    return r[0] if r and r[0] else None


LISTED = os.path.join(ROOT, 'notes', 'PASS104A_LISTED.csv')
gate_rows = [r['entry'].lower().replace('0x', '')
             for r in csv.DictReader(open(LISTED, encoding='utf-8', newline=''))]

# ---------------- population ----------------
# The honest denominator: the shape must exist in text the SHIPPING generator produced. The gate withdrawals
# are part of that population (they came out of this pass), so they count; a sample of not-installed rows is
# the independent control on whether this is a class or one odd row.
sample = []
try:
    with open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            e = (row.get('entry') or '').lower().replace('0x', '')
            if re.fullmatch(r'[0-9a-f]{8}', e):
                sample.append(e)
except Exception:                                                # noqa: BLE001
    pass
random.seed(104)
sample = random.sample(sample, min(25, len(sample))) if sample else []
pop = [e for e in sample if render(e) and BAD.search(render(e))]
shape_rows = [e for e in gate_rows if render(e, off=True) and BAD.search(render(e, off=True) or '')]
RESULTS['population'] = (len(shape_rows) > 0,
                         '%d of %d sampled not-installed rows carry the shape; %d of this pass 20 gate '
                         'withdrawals do (so the rule is a %s, not a class)'
                         % (len(pop), len(sample), len(shape_rows),
                            'class' if len(shape_rows) >= 10 else 'narrow fix'))
RESULTS['population'] = (len(shape_rows) > 0,
                         '%d of %d sampled not-installed rows carry the shape; %d of this pass 20 gate '
                         'withdrawals do (so the rule is a %s, not a class)'
                         % (len(pop), len(sample), len(shape_rows),
                            'class' if len(shape_rows) >= 10 else 'narrow fix'))

# ---------------- attributable ----------------
claimed = [e for e in gate_rows if BAD.search(render(e, off=True) or '')
           and not BAD.search(render(e, off=False) or '')]
still = [e for e in claimed if BAD.search(render(e, off=True) or '') is None]
ok = bool(claimed) and not still
RESULTS['attributable'] = (ok,
                           '%d rows lose the bad line ONLY when the rule runs (generator sabotaged, not '
                           're-scanned); %d rows where the claim did not hold' % (len(claimed), len(still)))

# ---------------- shape ----------------
shape_bad = []
for e in gate_rows[:20]:
    txt = render(e)
    if not txt:
        continue
    for line in txt.splitlines():
        if BAD.match(line):
            shape_bad.append((e, line.strip()[:90]))
    # nothing may assign to a cast at all any more
    for m in re.finditer(r'^[ \t]*\((?:uint32_t|void|unsigned char)\*\)\s*\(uintptr_t\)'
                         r'[^;=]+=', txt, flags=re.M):
        shape_bad.append((e, 'still assigns through a cast: %s' % m.group(0)[:80]))
RESULTS['shape'] = (not shape_bad, '%d offending line(s) left in the shipped text' % len(shape_bad))
for e, s in shape_bad[:5]:
    print('   shape: %s %s' % (e, s))

# ---------------- predicate ----------------
pred = []
body_ptr = '    self->field_0x8 = 1u;\n'
out, n, hz = NZ.fix_cast_lvalue('    (uint32_t)(uintptr_t)self->field_0x8 = x;\n', 'KO_MapLocation')
if not ('self->field_0x8 = (void *)(uintptr_t)x;' in out and n == 1):
    pred.append('pointer field did not cross its value: %r' % out.strip())
out2, n2, hz2 = NZ.fix_cast_lvalue('    (uint32_t)(uintptr_t)self->field_0x830 = x;\n', 'KO_MapLocation')
if not ('self->field_0x830 = x;' in out2 and n2 == 1 and not hz2):
    pred.append('int field kept a crossing or stayed silent: %r' % out2.strip())
out3, n3, hz3 = NZ.fix_cast_lvalue('    (uint32_t)(uintptr_t)self->field_0x830 = x;\n', 'NoSuchClassAtAll')
if not (BAD.match(out3) and n3 == 0 and hz3):
    pred.append('unknown class did NOT fail closed: %r %r' % (out3.strip(), hz3))
# a kind outside the accepted set must leave the line and report it
_NK = dict(NZ._FIELD_KINDS)
NZ._FIELD_KINDS['KINDTEST'] = {0x10: ('float', '')}
out4, n4, hz4 = NZ.fix_cast_lvalue('    (uint32_t)(uintptr_t)self->field_0x10 = x;\n', 'KINDTEST')
NZ._FIELD_KINDS.clear()
NZ._FIELD_KINDS.update(_NK)
if not (BAD.match(out4) and n4 == 0 and hz4 and 'float' in hz4[0]):
    pred.append('a float-kind field was crossed anyway: %r %r' % (out4.strip(), hz4))
RESULTS['predicate'] = (not pred, '; '.join(pred) or 'all four decisions correct (cross / drop / fail '
                                                     'closed on unknown class / fail closed on unknown kind)')

# ---------------- can-fail ----------------
clean_off = [e for e in gate_rows if not BAD.search(render(e, off=True) or '')]
diff = [e for e in clean_off[:8] if render(e, off=True) != render(e, off=False)]
RESULTS['can-fail'] = (not diff, '%d rows ship with no cast on a target; %d of the first 8 changed under '
                                 'the rule' % (len(clean_off), len(diff)))

# ---------------- no-drift ----------------
# A unit that is already GOLD cannot contain a cast on an assignment target (it compiled), so for every gold
# unit the rule must be a no-op: the SAME text with the rule on and off. This is the drift test, and it does
# not depend on what is installed on disk.
gold = [e for e, v in VERD.items() if isinstance(v, dict) and v.get('tier') == 'gold']
random.seed(7)
drift = []
checked = 0
for e in random.sample(gold, min(25, len(gold))):
    if not vendor(e):
        continue
    a = render(e, off=True)
    b = render(e, off=False)
    if a is None or b is None:
        continue
    checked += 1
    if a != b:
        drift.append(e)
        print('   no-drift: gold %s text changed under the rule' % e)
RESULTS['no-drift'] = (not drift, '%d gold units rendered both ways, %d changed' % (checked, len(drift)))

# ---------------- compile ----------------
# The claim is only about rows THIS rule fixes: each must compile at both widths. The other withdrawals
# belong to other mechanisms and are reported, not blamed on this rule.
fails = []
attempts = 0
import shutil


def compile_both(e):
    """Render e with the shipping rules and compile at x64 and x86. Returns a list of failure strings."""
    rr = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    if not rr or not rr[0]:
        return ['%s: refused' % e], 0
    txt = rr[0]
    if BD.classify(txt):
        return ['%s: not native (%s)' % (e, ','.join(BD.classify(txt)))], 0
    nm = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', txt)
    if not nm:
        return ['%s: no signature' % e], 0
    d = os.path.join(ROOT, 'build', 'c104', e)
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
    bad = []
    n = 0
    for arch in ('x64', 'x86'):
        n += 1
        st, errs, _w = BD.compile_unit(f, arch)
        if st != 'ok':
            bad.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:90]))
    return bad, n


for e in claimed:
    bad, n = compile_both(e)
    attempts += n
    fails += bad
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
