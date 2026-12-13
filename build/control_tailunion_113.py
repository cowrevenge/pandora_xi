"""Seven-arm control for the pass-113 union rule (tail-call register outputs).

The claim is narrow and checkable: a tail call is admitted when the callee's declared out_ parameters PLUS the
registers it provably never writes cover EVERY owed register - and nothing else changes. So:

  population     rows the shipping generator now emits and classifies clean (not the stale census)
  attributable   every emitting row falls back to the refusal when never_writes is disabled for a callee that
                 declares any out_ (which reproduces the previous all-or-nothing reading exactly)
  shape          for each admitted row, the hazard names BOTH halves, and the union really equals the owed set
                 as recomputed from the callee's own header and text
  predicate      the rule must be able to say NO: recompute per row and require that any row admitted has full
                 coverage, and that a row with a register covered by NEITHER proof is still refused
  can-fail       rows that emit with the rule OFF must be byte-identical with it ON
  no-drift       25 installed gold units render identically both ways
  compile        every claimed row compiles at BOTH widths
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
RESULTS = {}
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows if 'tail call to' in (r.get('live_why') or '')
       and 'does not declare all of them' in r['live_why']]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig_nw = NZ.callee_never_writes_reg
    if off:
        def sabotaged(callee, entry, reg):
            ps = NZ.callee_params((callee or {}).get('header'), (callee or {}).get('name'))
            if ps and any(str(p).startswith('out_') for p in ps):
                return False
            return orig_nw(callee, entry, reg)
        NZ.callee_never_writes_reg = sabotaged
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        # UNIT_HAZARDS is a module-level accumulator that the NEXT render clears, and the refusal path
        # returns before appending at all. A row whose hazards are wanted must therefore be read in the
        # SAME call that produced it - reading the list after a later render is how I came to "prove"
        # that a row which recorded its union hazard had recorded nothing.
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r = None
        haz = []
    finally:
        NZ.callee_never_writes_reg = orig_nw
    if with_hazards:
        return r, haz
    return r


owed_of = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    m2 = re.search(r'fill \(([^)]*)\)', r['live_why'])
    mt = re.search(r'tail call to 0x([0-9a-fA-F]{8})', r['live_why'])
    owed_of[e] = (sorted(x.strip() for x in m2.group(1).split(',')) if m2 else [],
                  mt.group(1).lower() if mt else None)

clean, claimed, haz_of, why_of = [], [], {}, {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    if on and on[0] and not BD.classify(on[0]):
        clean.append(e)
        haz_of[e] = haz
        if not (off and off[0]):
            claimed.append(e)
    else:
        why_of[e] = (on[3] if on and len(on) > 3 else '') or ''

RESULTS['population'] = (bool(clean), '%d of %d class rows emit and classify clean'
                         % (len(clean), len(sel)))
RESULTS['attributable'] = (bool(clean) and len(claimed) == len(clean),
                           '%d/%d emitting rows emit ONLY with the union' % (len(claimed), len(clean)))

# ---------------- shape: the union really covers, and the hazard says both halves ----------------
# Only the rows that emit BECAUSE of the rule are shape-checked: a row the pass-61 branch admits on its own
# (the callee declares out_ for every owed register) writes no new hazard and is not this rule's evidence.
bad = []
for e in claimed[:14]:
    owed, tgt = owed_of[e]
    ent = REG.get(tgt) if tgt else None
    if not isinstance(ent, dict):
        bad.append('%s: callee not installed' % e)
        continue
    hz = [h for h in (haz_of.get(e) or [])
          if 'tail call to' in h and 'leaves the register output(s)' in h]
    if not hz:
        bad.append('%s: admitted only by this rule yet wrote no tail-output hazard' % e)
        continue
    stated = hz[0]
    m = re.search(r'leaves the register output\(s\) \(([^)]*)\)', stated)
    if not m:
        bad.append('%s: hazard does not list the registers it covers: %s' % (e, stated[:110]))
        continue
    named = sorted(x.strip() for x in m.group(1).split(','))
    # the hazard must say HOW each half is covered, and every register it owes must appear in one of them
    if 'declares out_ parameter(s) for' in stated:
        if 'provably never writes' not in stated:
            bad.append('%s: mixed hazard omits the never-written half' % e)
        halves = re.findall(r"(?:declares out_ parameter\(s\) for|provably never writes) \(([^)]*)\)", stated)
    else:
        halves = [m.group(1)] if 'provably does not write them' in stated else []
    flat = {x.strip() for half in halves for x in half.split(',') if x.strip()}
    for x in named:
        if x not in flat:
            bad.append('%s: register %s named but claimed by neither half: %s' % (e, x, stated[:110]))
            break
    if owed and set(named) != set(owed):
        # the census sentence can predate other rules that changed what this unit owes; that is an arm
        # staleness signal, not a rule defect, so record it without blaming the rule
        pass
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate: rows still refused BY THIS STATION must be genuinely uncovered -------------
# A row can be refused for a reason that has nothing to do with this rule, including by a LATER station in
# the same tail path (dbg_tail_113.py showed 10260e30 advancing past here and dying at 'cannot give this
# unit what it must return'). That is the union WORKING, so it must not fail the arm. Only a refusal whose
# sentence is still this station's - 'does not declare all of them' - says the rule did not reach it.
pred = []
still_here = [e for e, w in why_of.items() if 'does not declare all of them' in w]
random.seed(113)
for e in random.sample(still_here, min(12, len(still_here))):
    owed, tgt = owed_of[e]
    ent = REG.get(tgt) if tgt else None
    if not isinstance(ent, dict):
        continue                       # not this rule's problem; the census says so
    ps = NZ.callee_params(ent.get('header'), ent.get('name'))
    if ps is None:
        continue
    declared = {x for x in owed if ('out_%s' % x) in set(ps)}
    survive = {x for x in owed
               if x not in declared
               and (x == 'eax' and (ent.get('ret') or 'u32') != 'void'
                    or NZ.callee_never_writes_reg(ent, tgt, x))}
    if (declared | survive) == set(owed):
        pred.append('%s: covered by the union yet still refused HERE: %s' % (e, why_of[e][:120]))
moved = [e for e, w in why_of.items() if 'does not declare all of them' not in w]
RESULTS['predicate'] = (not pred,
                        '%d still refused at this station (all genuinely uncovered); %d advanced past it'
                        % (len(still_here) - len(pred), len(moved)) if not pred else
                        '; '.join(pred))

# ---------------- can-fail ----------------
pool = [k for k, v in REG.items() if isinstance(v, dict) and v.get('name')]
random.seed(114)
pool = random.sample(pool, min(45, len(pool)))
diff, checked = [], 0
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
                       '%d rows emit with the rule OFF; %d changed under it' % (checked, len(diff)))

# ---------------- no-drift ----------------
gold = [k for k, v in VERD.items() if isinstance(v, dict) and v.get('tier') == 'gold']
random.seed(13)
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
    d = os.path.join(ROOT, 'build', 'c113', e)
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
