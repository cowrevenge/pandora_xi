"""Seven-arm control for the pass-111 declarator rule.

The claim is narrow: a frame POINTER declaration whose declarator was wrapped in the value form is put back into
the pointer form the frame rule uses everywhere else, and ONLY when the declared type, the base and every
displacement prove it. The arms that matter are predicate (a non-literal displacement must be left alone and
reported, and an unrelated line untouched) and shape (the repaired line is exactly the shape nativeize.py:3348
emits, with the name bare and no cast on the declarator).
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

BAD111 = re.compile(r'^[ \t]*const unsigned char\s*\*\s*\(uint32_t\)\(uintptr_t\)\s*\(', re.M)
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VERD = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
_ORIG = NZ.fix_frame_declarator
RESULTS = {}


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False):
    NZ.fix_frame_declarator = (lambda b: (b, 0, [])) if off else _ORIG
    try:
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        r = None
    finally:
        NZ.fix_frame_declarator = _ORIG
    return r[0] if r and r[0] else None


LISTED = os.path.join(ROOT, 'notes', 'PASS104A_LISTED.csv')
gate_rows = [r['entry'].lower().replace('0x', '')
             for r in csv.DictReader(open(LISTED, encoding='utf-8', newline=''))]
DEKL = ['1023db40', '10314d45']

# ---------------- population ----------------
pop = [e for e in gate_rows + DEKL if BAD111.search(render(e, off=True) or '')]
sample = []
try:
    with open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            ee = (row.get('entry') or '').lower().replace('0x', '')
            if re.fullmatch(r'[0-9a-f]{8}', ee):
                sample.append(ee)
except Exception:                                                # noqa: BLE001
    pass
random.seed(111)
sample = random.sample(sample, min(25, len(sample))) if sample else []
pop_sample = [e for e in sample if BAD111.search(render(e, off=True) or '')]
RESULTS['population'] = (bool(pop), '%d of this passes gate-withdrawal rows carry the broken declarator; '
                                    '%d of %d sampled not-installed rows do too'
                         % (len(pop), len(pop_sample), len(sample)))

# ---------------- attributable ----------------
claimed = [e for e in DEKL if BAD111.search(render(e, off=True) or '')
           and not BAD111.search(render(e, off=False) or '')]
RESULTS['attributable'] = (len(claimed) == len(DEKL),
                           '%d/%d rows lose the wrapped declarator ONLY when the rule runs'
                           % (len(claimed), len(DEKL)))

# ---------------- shape ----------------
bad = []
for e in claimed:
    off = render(e, off=True)
    on = render(e, off=False)
    if not off or not on:
        bad.append('%s: no text' % e)
        continue
    la = [l.strip() for l in off.splitlines() if BAD111.search(l)]
    for line in la:
        nm = re.search(r'const unsigned char\s*\*\s*\(uint32_t\)\(uintptr_t\)\s*\(\s*(\w+)\s*\)', line)
        if not nm:
            bad.append('%s: shape arm cannot read the line: %s' % (e, line[:80]))
            continue
        want = 'const unsigned char *%s = pnx_sp0' % nm.group(1)
        if want not in on:
            bad.append('%s: repaired line missing (%s)' % (e, want))
    if BAD111.search(on):
        bad.append('%s: a wrapped declarator survives' % e)
    diff = [i for i in range(min(len(off.splitlines()), len(on.splitlines())))
            if off.splitlines()[i] != on.splitlines()[i]]
    if len(diff) != len(la):
        bad.append('%s: %d lines changed but %d declarators repaired' % (e, len(diff), len(la)))
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate ----------------
pred = []
out, n, hz = NZ.fix_frame_declarator(
    '    const unsigned char *(uint32_t)(uintptr_t)(foo) = (uint32_t)(uintptr_t)(pnx_sp0) + (-80);\n')
if not (n == 1 and 'const unsigned char *foo = pnx_sp0 + (-80);' in out
        and hz and 'repaired' in hz[0]):
    pred.append('the provable case was not repaired (or not claimed): %r %r' % (out.strip(), hz))
# a non-literal displacement must be LEFT untouched, and the rule must not CLAIM a repair
out2, n2, hz2 = NZ.fix_frame_declarator(
    '    const unsigned char *(uint32_t)(uintptr_t)(bar) = (uint32_t)(uintptr_t)(pnx_sp0) + (baz);\n')
if not (out2.count('const unsigned char *(uint32_t)') == 1 and n2 == 0
        and not any('repaired' in h for h in hz2)):
    pred.append('the unprovable case was repaired, or claimed as repaired: %r n=%d %r' % (out2, n2, hz2))
# an unrelated line must be untouched
src3 = '    uint32_t x = 1u;\n    const unsigned char *ebp = pnx_sp0 - (64);\n'
out3, n3, hz3 = NZ.fix_frame_declarator(src3)
if not (out3 == src3 and n3 == 0 and not hz3):
    pred.append('an unrelated declaration changed')
# two offsets must SUM, not both survive
out4, n4, _h4 = NZ.fix_frame_declarator(
    '    const unsigned char *(uint32_t)(uintptr_t)(q) = (uint32_t)(uintptr_t)(pnx_sp0) + (16) + (-4);\n')
if not ('q = pnx_sp0 + (12);' in out4):
    pred.append('displacements did not sum: %r' % out4.strip())
RESULTS['predicate'] = (not pred, '; '.join(pred) or 'repairs the provable one, leaves the unprovable one, '
                                                     'ignores the unrelated one, sums the offsets')

# ---------------- can-fail ----------------
clean = [e for e in gate_rows if not BAD111.search(render(e, off=True) or '')]
diff = [e for e in clean[:8] if render(e, off=True) != render(e, off=False)]
RESULTS['can-fail'] = (not diff, '%d rows have no broken declarator; %d of the first 8 changed'
                       % (len(clean), len(diff)))

# ---------------- no-drift ----------------
gold = [k for k, v in VERD.items() if isinstance(v, dict) and v.get('tier') == 'gold']
random.seed(11)
drift = [e for e in random.sample(gold, min(25, len(gold)))
         if vendor(e) and render(e, off=True) is not None
         and render(e, off=True) != render(e, off=False)]
RESULTS['no-drift'] = (not drift, '25 gold units both ways, %d changed%s'
                       % (len(drift), (' (%s)' % ', '.join(drift[:3])) if drift else ''))


# ---------------- compile ----------------
def compile_both(e):
    rr = None
    NZ.fix_frame_declarator = _ORIG
    rr = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    if not rr or not rr[0]:
        return ['%s: refused' % e], 0
    txt = rr[0]
    if BD.classify(txt):
        return ['%s: not native' % e], 0
    nm = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', txt)
    if not nm:
        return ['%s: no signature' % e], 0
    d = os.path.join(ROOT, 'build', 'c111', e)
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d, exist_ok=True)
    hdr = (rr[4] or {}).get('header') if len(rr) > 4 and isinstance(rr[4], dict) else None
    hdr = hdr or '%s_%s.h' % (nm.group(1), e)
    open(os.path.join(d, hdr), 'w', encoding='utf-8', newline='\n').write(rr[1])
    stem = os.path.splitext(hdr)[0]
    open(os.path.join(d, '%s.c' % stem), 'w', encoding='utf-8', newline='\n').write(txt)
    for inc in set(re.findall(r'#include\s+"([^"]+)"', txt + rr[1])):
        if inc == hdr:
            continue
        s = NZ._header_index().get(os.path.basename(inc))
        if s and os.path.exists(s):
            shutil.copy2(s, os.path.join(d, os.path.basename(inc)))
    bad, k = [], 0
    for arch in ('x64', 'x86'):
        k += 1
        st, errs, _w = BD.compile_unit(os.path.join(d, '%s.c' % stem), arch)
        if st != 'ok':
            bad.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:100]))
    return bad, k


fails, attempts = [], 0
for e in claimed:
    f, k = compile_both(e)
    attempts += k
    fails += f
RESULTS['compile'] = (not fails and bool(claimed),
                      '%d compile attempts on the %d rows claimed, %d failing'
                      % (attempts, len(claimed), len(fails)))
for x in fails[:5]:
    print('   %s' % x)

print()
allok = True
for k, (ok, msg) in RESULTS.items():
    print('%-14s %s  %s' % (k, 'PASS' if ok else 'FAIL', msg))
    allok = allok and ok
print()
print('CONTROL %s' % ('PASS' if allok else 'FAIL'))
sys.exit(0 if allok else 1)
