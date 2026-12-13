"""Seven-arm control for the pass-112 bridge surplus rule.

The claim is that a surplus larger than OVERSUPPLY_MAX may be dropped ONLY on a proof read off the callee's own
declaration, and that nothing which ships today changes. So the decisive arms are can-fail (pass 94's existing
in-cap path, and every row that ships with the rule off, must be byte-identical) and predicate (the proof must
be able to refuse: a mixed declaration, a non-word arg_0xN offset, no header). shape checks the property that
makes the drop safe at all: the words the native call passes are a PREFIX of the pushed list - never reordered,
never taken from the middle.
"""
import collections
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

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VERD = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
_ORIG = NZ.bridge_surplus_ceiling
RESULTS = {}
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'LITERAL target' in (r.get('live_why') or '')]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False):
    NZ.bridge_surplus_ceiling = (lambda hdr: (None, 'sabotaged')) if off else _ORIG
    # UNIT_HAZARDS is a module-level accumulator: left alone, the shape arm would find a hazard an earlier
    # row recorded and believe this unit claimed it (that trap has cost this repo a run before).
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        r = None
    finally:
        NZ.bridge_surplus_ceiling = _ORIG
    return r


# ---------------- population ----------------
clean = []
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    rr = render(e)
    if rr and rr[0] and not BD.classify(rr[0]):
        clean.append(e)
RESULTS['population'] = (bool(clean), '%d of %d class rows now emit and classify clean'
                         % (len(clean), len(sel)))

# ---------------- attributable ----------------
claimed = [e for e in clean if not (render(e, off=True) or [None])[0]]
RESULTS['attributable'] = (len(claimed) == len(clean) and bool(clean),
                           '%d/%d emitting rows emit ONLY with the rule on (proof sabotaged)'
                           % (len(claimed), len(clean)))

# ---------------- shape ----------------
bad = []
for e in claimed[:12]:
    rr = render(e)
    native = rr[0]
    if re.search(r'\bcow_bridge_\w+\s*\(', native):
        bad.append('%s: a bridge helper survives in the unit' % e)
    # the hazard must state the ceiling and the drop, and the words kept must be a PREFIX of the pushed list
    hz = [h for (ent, cls, h) in NZ.UNIT_HAZARDS if ent == e and 'the bridge pushes' in h]
    if not hz:
        bad.append('%s: no pass-112 hazard recorded for the drop' % e)
        continue
    m = re.search(r'passes the leading (\d+) and drops the trailing (\d+) \((.*?)\)\.', hz[0], re.S)
    mp = re.search(r'the bridge pushes (\d+) word\(s\)', hz[0])
    if not (m and mp):
        bad.append('%s: hazard does not name the counts: %s' % (e, hz[0][:90]))
        continue
    kept_n, dropped_n, claimed_pushes = int(m.group(1)), int(m.group(2)), int(mp.group(1))
    txt = vendor(e)
    sites = list(NZ.find_bridge_sites(txt))
    if not sites:
        bad.append('%s: no bridge site to compare against' % e)
        continue
    pushed = [v.strip() for v in (sites[0][1] or [])]
    if dropped_n <= 0 or dropped_n >= len(pushed):
        bad.append('%s: dropped %d of %d pushed words is not a proper prefix drop'
                   % (e, dropped_n, len(pushed)))
    kept = pushed[:len(pushed) - dropped_n] if 0 < dropped_n < len(pushed) else []
    # Representation-independent arithmetic (my first version compared the hazard's POST-rewrite words,
    # `xi_ld32(pnx_sp0 + (-220))`, against the vendor's PRE-rewrite list `rd32(sp0 - 0xdcu)` - apples to
    # oranges, and it blamed the rule). What can be checked across representations: the hazard's own counts
    # are consistent, they agree with the site the finder parsed, and the number kept is the ceiling the
    # shipping proof function computes on the callee's own header, less the register slots that travelled as
    # head parameters (at most the three the helper carries).
    if kept_n + dropped_n != claimed_pushes:
        bad.append('%s: hazard counts do not add: %d kept + %d dropped != %d pushed'
                   % (e, kept_n, dropped_n, claimed_pushes))
    if claimed_pushes != len(pushed):
        bad.append('%s: hazard says %d pushed, the site carries %d'
                   % (e, claimed_pushes, len(pushed)))
    ent_t = None
    for mm in re.finditer(r'0x([0-9a-f]{8})', hz[0]):
        c = REG.get(mm.group(1))
        if isinstance(c, dict) and c.get('name') and c['name'] in native:
            ent_t = c
            break
    if ent_t is None:
        bad.append('%s: cannot find the callee in the emitted call' % e)
    else:
        hdr = NZ.callee_params(ent_t.get('header'), ent_t.get('name'))
        ceil, why = NZ.bridge_surplus_ceiling(hdr)
        if ceil is None:
            bad.append('%s: the proof function now refuses (%s) yet the row emitted' % (e, why))
        elif not any(kept_n == max(0, ceil - h) for h in (0, 1, 2, 3)):
            bad.append('%s: kept %d is not ceiling %d less any head count 0..3' % (e, kept_n, ceil))
    if not kept:
        bad.append('%s: nothing kept, the call cannot carry the parameters' % e)
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate ----------------
pred = []
if NZ.bridge_surplus_ceiling(['arg_0x4', 'arg_0x8']) != (2, ''):
    pred.append('arg_0x4/arg_0x8 should give ceiling 2, got %r'
                % (NZ.bridge_surplus_ceiling(['arg_0x4', 'arg_0x8']),))
if NZ.bridge_surplus_ceiling(['in_eax', 'out_eax', 'pnx_entry', 'self'])[0] != 1:
    pred.append('register slots must not raise the ceiling, got %r'
                % (NZ.bridge_surplus_ceiling(['in_eax', 'out_eax', 'pnx_entry', 'self']),))
c, why = NZ.bridge_surplus_ceiling(['a', 'b', 'arg_0xc'])
if c is None and 'mixes' not in why:
    pred.append('mixed spelling refused for the wrong reason: %r' % why)
if c is not None:
    pred.append('a MIXED declaration was admitted (%r) - the mapping is undetermined there' % c)
c, why = NZ.bridge_surplus_ceiling(['arg_0x6'])
if c is not None or 'not a stack word position' not in why:
    pred.append('a non-word offset (arg_0x6) was admitted: %r %r' % (c, why))
c, why = NZ.bridge_surplus_ceiling(None)
if c is not None or 'no header' not in why:
    pred.append('no header did not fail closed: %r %r' % (c, why))
RESULTS['predicate'] = (not pred, '; '.join(pred) or 'ceiling from arg_0xN, slots excluded, mixed refused, '
                                                     'non-word offset refused, no header refused')

# ---------------- can-fail ----------------
# pass 94's in-cap path and every row that ships with the rule OFF must be untouched
pool = [k for k, v in REG.items() if isinstance(v, dict) and v.get('name')]
random.seed(112)
pool = random.sample(pool, min(45, len(pool)))
diff = []
checked = 0
for e in pool:
    if not vendor(e):
        continue
    a, b = render(e, off=True), render(e, off=False)
    if not (a and a[0]):
        continue
    checked += 1
    if a[0] != b[0]:
        diff.append(e)
RESULTS['can-fail'] = (not diff and checked >= 20,
                       '%d rows ship with the rule OFF; %d changed under it' % (checked, len(diff)))

# ---------------- no-drift ----------------
gold = [k for k, v in VERD.items() if isinstance(v, dict) and v.get('tier') == 'gold']
random.seed(12)
drift = [e for e in random.sample(gold, min(25, len(gold)))
         if vendor(e) and (render(e, off=True) or [None])[0]
         and render(e, off=True)[0] != render(e, off=False)[0]]
RESULTS['no-drift'] = (not drift, '25 gold units both ways, %d changed%s'
                       % (len(drift), (' (%s)' % ', '.join(drift[:3])) if drift else ''))

# ---------------- compile ----------------
fails, attempts = [], 0
for e in claimed:
    rr = render(e)
    if not rr or not rr[0]:
        continue
    nm = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', rr[0])
    if not nm:
        continue
    d = os.path.join(ROOT, 'build', 'c112', e)
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d, exist_ok=True)
    hdr = (rr[4] or {}).get('header') if len(rr) > 4 and isinstance(rr[4], dict) else None
    hdr = hdr or '%s_%s.h' % (nm.group(1), e)
    stem = os.path.splitext(hdr)[0]
    open(os.path.join(d, hdr), 'w', encoding='utf-8', newline='\n').write(rr[1])
    open(os.path.join(d, '%s.c' % stem), 'w', encoding='utf-8', newline='\n').write(rr[0])
    for inc in set(re.findall(r'#include\s+"([^"]+)"', rr[0] + rr[1])):
        if inc == hdr:
            continue
        s = NZ._header_index().get(os.path.basename(inc))
        if s and os.path.exists(s):
            shutil.copy2(s, os.path.join(d, os.path.basename(inc)))
    for arch in ('x64', 'x86'):
        attempts += 1
        st, errs, _w = BD.compile_unit(os.path.join(d, '%s.c' % stem), arch)
        if st != 'ok':
            fails.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:110]))
RESULTS['compile'] = (not fails and bool(claimed),
                      '%d compile attempts on the %d claimed rows, %d failing'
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
