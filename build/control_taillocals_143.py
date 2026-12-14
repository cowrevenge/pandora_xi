"""PASS 143 control: the native-unit local-assignment proof in callee_never_writes_reg.

Arms (one at a time):
  population   what the SHIPPING proof now accepts, over the live rows that carry the refusal
  predicate    sabotage: a copy of a real callee unit with `g-><reg> = 1;` injected, and one with an
               out_<reg> parameter, must BOTH still be refused by the shipping function. It accepted 126 of
               126 pairs, so without this arm "it can still refuse" is an untested claim.
  attributable OFF (PNX_TAIL_LOCAL_WRITES=0) vs ON, gated IN PROCESS (transpile + classify + compile both
               widths) - the pass-142 lesson: driving install_127 for rows I have already installed renders
               nothing and reports success over an empty sample.
  nodrift      the units this proof can actually change are the ones with a tail call, so the sample is
               every INSTALLED unit whose vendor lift contains cow_tailcall, plus a random sample; a unit
               whose render moves needs its verdict re-proved.
  compile      both widths for the rows ON ships
"""
import csv
import json
import os
import random
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
ROWS = STORE['rows'] if isinstance(STORE, dict) and 'rows' in STORE else STORE
COVERED = json.load(open(os.path.join(ROOT, 'build', 'tailouts_143_shipcovered.json'),
                         encoding='utf-8'))['covered']


def tier(e):
    r = ROWS.get(e) if isinstance(ROWS, dict) else None
    return (r or {}).get('tier') or 'unjudged'


def _live_rows():
    rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
    return [r for r in rows if 'leaves' in (r.get('live_why') or '')
            and 'register output' in r['live_why']]


def population():
    proved = refused = 0
    for r in _live_rows():
        m = re.search(r'tail call to (0x[0-9a-f]{8}) leaves \d+ register output\(s\)[^)]*\(([^)]*)\)',
                      r['live_why'])
        if not m:
            continue
        tgt, owed = m.group(1)[2:], [x.strip() for x in m.group(2).split(',') if x.strip()]
        ent = REG.get(tgt)
        if not ent:
            continue
        hdr = NZ.callee_params(ent.get('header'), ent.get('name')) or []
        for reg in owed:
            if ('out_%s' % reg) in hdr or (reg == 'eax' and (ent.get('ret') or 'u32') != 'void'):
                continue
            if NZ.callee_never_writes_reg(ent, tgt, reg):
                proved += 1
            else:
                refused += 1
    print('population')
    print('  live rows with the refusal        : %d' % len(_live_rows()))
    print('  rows fully covered                : %d' % len(COVERED))
    print('  pairs the shipping proof accepts  : %d' % proved)
    print('  pairs it still refuses            : %d' % refused)
    print('  switch                              : %s' % NZ.TAIL_LOCAL_WRITES)


def predicate():
    print('predicate (sabotage a REAL callee unit and require the shipping proof to say NO)')
    # pick a callee + register that the rule now ACCEPTS
    target = None
    for r in _live_rows():
        m = re.search(r'tail call to (0x[0-9a-f]{8}) leaves \d+ register output\(s\)[^)]*\(([^)]*)\)',
                      r['live_why'])
        if not m:
            continue
        tgt, owed = m.group(1)[2:], [x.strip() for x in m.group(2).split(',') if x.strip()]
        ent = REG.get(tgt)
        if not ent:
            continue
        hdr = NZ.callee_params(ent.get('header'), ent.get('name')) or []
        for reg in owed:
            if ('out_%s' % reg) in hdr:
                continue
            if reg == 'eax' and (ent.get('ret') or 'u32') != 'void':
                continue
            if NZ.callee_never_writes_reg(ent, tgt, reg):
                target = (ent, tgt, reg)
                break
        if target:
            break
    if not target:
        print('  no accepting pair found - the rule fires on nothing, CHECK population')
        return
    ent, tgt, reg = target
    print('  subject: callee 0x%s register %s (proved True as-is)' % (tgt, reg))
    src = None
    p = NZ._header_index().get(ent.get('header') or '')
    for d in [os.path.dirname(p)] if p else []:
        pass
    dirs = [os.path.dirname(p)] if p else []
    dirs.append(NZ.NATIVE)
    nm = ent.get('name') or ''
    for d in dirs:
        if d and os.path.isdir(d):
            for f in os.listdir(d):
                if f.endswith('_%s.c' % tgt) and (not nm or f.startswith(nm)):
                    src = os.path.join(d, f)
                    break
        if src:
            break
    if not src:
        print('  could not locate the unit file - sabotage impossible, arm INCONCLUSIVE')
        return
    orig = open(src, encoding='utf-8', errors='replace').read()
    bak = src + '.pre143sab'
    shutil.copyfile(src, bak)
    try:
        variants = {
            'as-is': orig,
            'inject g-><reg>': orig.replace('{', '{\n    g->%s = 1u;\n' % reg, 1),
            'inject out_<reg> use': orig.replace('{', '{\n    *out_%s = 1u;\n' % reg
                                                  if ('uint32_t *out_%s' % reg) in orig
                                                  else '{\n    g->%s = 2u;\n' % reg, 1),
            'inject a guest read': orig.replace('{', '{\n    uint32_t t143 = rd32(0x10400000u);\n'
                                                   '    (void)t143;\n', 1),
        }
        for label, text in variants.items():
            open(src, 'w', encoding='utf-8').write(text)
            got = NZ.callee_never_writes_reg(ent, tgt, reg)
            want = (label == 'as-is')
            print('   %-22s proof=%-5s expected=%-5s %s'
                  % (label, got, want, 'ok' if got == want else 'MISMATCH'))
    finally:
        shutil.copyfile(bak, src)
        os.remove(bak)
    print('  => the unit file is restored from the copy the sabotage made')


def _gate(entries):
    out = {}
    d = os.path.join(ROOT, 'build', 't143g')
    os.makedirs(d, exist_ok=True)
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            out[e] = 'refused'
            continue
        body = open(p, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        except Exception:                                        # noqa: BLE001
            out[e] = 'refused'
            continue
        if not r or not r[0] or BD.classify(r[0]):
            out[e] = 'refused'
            continue
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
        stem = '%s_%s' % (m.group(1) if m else 'fn', e)
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
        cp = os.path.join(d, '%s.c' % stem)
        open(cp, 'w', encoding='utf-8').write(r[0])
        sts = [BD.compile_unit(cp, a)[0] for a in ('x64', 'x86')]
        out[e] = 'SHIP' if all(v == 'ok' for v in sts) else 'refused'
    return out


def attributable():
    print('attributable (gated in process, never through the release path)')
    sample = COVERED[:60]
    os.environ['PNX_TAIL_LOCAL_WRITES'] = '0'
    import importlib
    importlib.reload(NZ)
    off = _gate(sample)
    os.environ['PNX_TAIL_LOCAL_WRITES'] = '1'
    importlib.reload(NZ)
    on = _gate(sample)
    only_on = [e for e in sample if on[e] == 'SHIP' and off[e] != 'SHIP']
    both = [e for e in sample if on[e] == 'SHIP' and off[e] == 'SHIP']
    print('  sampled rows            : %d' % len(sample))
    print('  pass the gate ON        : %d' % len([e for e in sample if on[e] == 'SHIP']))
    print('  pass the gate OFF       : %d' % len([e for e in sample if off[e] == 'SHIP']))
    print('  ship ONLY with the rule : %d' % len(only_on))
    print('  ship either way (FREE)  : %d %s' % (len(both), both[:8]))
    if not any(v == 'SHIP' for v in on.values()):
        print('  => INCONCLUSIVE: the ON arm passed nothing; fix the instrument before believing it')
    elif not both:
        print('  => every unit this pass books is a unit the rule moved')
    else:
        print('  => credit the free ones separately')
    json.dump({'only_on': only_on, 'free': both},
              open(os.path.join(ROOT, 'build', 'tailouts_143_attr.json'), 'w'), indent=1)


def nodrift():
    print('nodrift: the units this proof can change are the ones with a TAIL CALL')
    tail_units = []
    for e, ent in REG.items():
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        try:
            v = open(p, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        if 'cow_tailcall' in v:
            tail_units.append(e)
    print('  installed units whose vendor lift has a tail call: %d' % len(tail_units))
    random.seed(143)
    sample = tail_units[:90] + random.sample([e for e in REG if e not in set(tail_units)], 30)
    store = {}
    for e in sample:
        p = None
        for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
            for f in fs:
                if f.endswith('_%s.c' % e):
                    p = os.path.join(dp, f)
                    break
            if p:
                break
        store[e] = open(p, encoding='utf-8', errors='replace').read() if p else None
    import importlib
    res = {}
    for label, val in (('off', '0'), ('on', '1')):
        os.environ['PNX_TAIL_LOCAL_WRITES'] = val
        importlib.reload(NZ)
        res[label] = {}
        for e in sample:
            body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8',
                        errors='replace').read()
            try:
                r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
            except Exception as ex:                              # noqa: BLE001
                res[label][e] = 'RAISED %s' % type(ex).__name__
                continue
            res[label][e] = (r[0] if r else None) or 'REFUSED'
    os.environ['PNX_TAIL_LOCAL_WRITES'] = '1'
    importlib.reload(NZ)
    moved = [e for e in sample if res['off'][e] != res['on'][e]]
    gold = [e for e in moved if tier(e) == 'gold']
    stale = [e for e in sample
             if res['on'][e] not in (None, 'REFUSED') and not str(res['on'][e]).startswith('RAISED')
             and store[e] is not None and res['on'][e].strip() != store[e].strip()]
    print('  sampled                 : %d' % len(sample))
    print('  renders that MOVE       : %d %s' % (len(moved), moved[:8]))
    print('  of which judged GOLD    : %d %s' % (len(gold), gold[:8]))
    print('  differ from INSTALLED file: %d %s' % (len(stale), stale[:8]))
    if not moved:
        print('  => no installed verdict is invalidated')
    else:
        print('  => re-prove these (and the gold ones in particular) before booking')
    json.dump({'moved': moved, 'gold': gold, 'stale': stale},
              open(os.path.join(ROOT, 'build', 'tailouts_143_drift.json'), 'w'), indent=1)


def compile_both():
    print('compile (both widths) for the rows ON passes')
    os.environ['PNX_TAIL_LOCAL_WRITES'] = '1'
    import importlib
    importlib.reload(NZ)
    ok, bad = [], []
    d = os.path.join(ROOT, 'build', 't143c')
    os.makedirs(d, exist_ok=True)
    for e in COVERED:
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        except Exception:                                        # noqa: BLE001
            bad.append((e, 'raised'))
            continue
        if not r or not r[0]:
            continue
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
        stem = '%s_%s' % (m.group(1) if m else 'fn', e)
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
        cp = os.path.join(d, '%s.c' % stem)
        open(cp, 'w', encoding='utf-8').write(r[0])
        sts = {a: BD.compile_unit(cp, a)[0] for a in ('x64', 'x86')}
        (ok if all(v == 'ok' for v in sts.values()) else bad).append((e, sts))
    print('  ok both widths : %d' % len(ok))
    print('  failed         : %d %s' % (len(bad), bad[:6]))


ARMS = {'population': population, 'predicate': predicate, 'attributable': attributable,
        'nodrift': nodrift, 'compile': compile_both}

if __name__ == '__main__':
    ARMS[sys.argv[1] if len(sys.argv) > 1 else 'population']()
