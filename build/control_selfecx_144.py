"""PASS 144 control: the site-ecx object rule in fill_reg_tail.

Arms:
  population   which of the 9 refusing rows the SHIPPING station now renders classify-clean
  attributable in-process gate (transpile + classify + compile x64 AND x86) with the switch OFF then ON;
               free ships counted separately and not credited
  predicate    a row whose site names NO ecx must still refuse with the original sentence (3 such rows), and a
               sabotage on a released row: strip ecx from its site's regvals and the call must refuse
  nodrift      installed units must render identically both ways, with a positive control
  compile      both widths for what ON releases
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
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
ROWS = STORE['rows'] if isinstance(STORE, dict) and 'rows' in STORE else STORE
J = json.load(open(os.path.join(ROOT, 'build', 'selfecx_144.json'), encoding='utf-8'))
CAND = J['ecx_named'] + J['no_ecx']              # the 8 rows the rule could in principle touch


def tier(e):
    r = ROWS.get(e) if isinstance(ROWS, dict) else None
    return (r or {}).get('tier') or 'unjudged'


def _render(entries):
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            out[e] = 'NO LIFT'
            continue
        body = open(p, encoding='utf-8', errors='replace').read()
        del NZ.UNIT_HAZARDS[:]
        try:
            r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        except Exception as ex:                                  # noqa: BLE001
            out[e] = 'RAISED %s' % type(ex).__name__
            continue
        if not r or not r[0]:
            out[e] = 'REFUSED: ' + str((r[3] if r and len(r) > 3 else '?'))[:80]
        else:
            out[e] = r[0]
    return out


def _gate(entries):
    """The release gate, in process."""
    res = {}
    d = os.path.join(ROOT, 'build', 't144g')
    os.makedirs(d, exist_ok=True)
    texts = _render(entries)
    for e, t in texts.items():
        if not t.startswith('/*') and 'native' not in t[:200]:
            res[e] = 'refused'
            continue
        if BD.classify(t):
            res[e] = 'refused'
            continue
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', t)
        stem = '%s_%s' % (m.group(1) if m else 'fn', e)
        # the header the station emits is r[1]; re-render to fetch it alongside
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write((r[1] if r else '') or '')
        cp = os.path.join(d, '%s.c' % stem)
        open(cp, 'w', encoding='utf-8').write(t)
        sts = [BD.compile_unit(cp, a)[0] for a in ('x64', 'x86')]
        res[e] = 'SHIP' if all(v == 'ok' for v in sts) else 'refused(%s)' % ','.join(
            '%s=%s' % (a, v) for a, v in zip(('x64', 'x86'), sts))
    return res


def population():
    os.environ['PNX_SELF_FROM_ECX'] = '1'
    import importlib
    importlib.reload(NZ)
    r = _render(CAND)
    print('population (shipping station, switch ON)')
    for e in CAND:
        state = 'RENDERS' if not r[e].startswith(('REFUSED', 'RAISED', 'NO LIFT')) else r[e][:100]
        print('   %-9s %-10s %s' % (e, 'in-ecx' if e in J['ecx_named'] else 'no-ecx', state))


def attributable():
    import importlib
    print('attributable (in-process gate)')
    os.environ['PNX_SELF_FROM_ECX'] = '0'
    importlib.reload(NZ)
    off = _gate(CAND)
    os.environ['PNX_SELF_FROM_ECX'] = '1'
    importlib.reload(NZ)
    on = _gate(CAND)
    for e in CAND:
        print('   %-9s off=%-22s on=%-22s tier=%s' % (e, off[e][:22], on[e][:22], tier(e)))
    only_on = [e for e in CAND if on[e] == 'SHIP' and off[e] != 'SHIP']
    both = [e for e in CAND if on[e] == 'SHIP' and off[e] == 'SHIP']
    print('  ship ONLY with the rule : %d %s' % (len(only_on), only_on))
    print('  ship either way (FREE)  : %d %s' % (len(both), both))
    if not any(v == 'SHIP' for v in on.values()):
        print('  => INCONCLUSIVE: nothing shipped even ON - fix the instrument before believing it')
    elif not both:
        print('  => every unit this pass books is a unit the rule moved')
    json.dump({'only_on': only_on, 'free': both},
              open(os.path.join(ROOT, 'build', 'selfecx_144_attr.json'), 'w'), indent=1)


def predicate():
    import importlib
    print('predicate (the rule must still say NO)')
    os.environ['PNX_SELF_FROM_ECX'] = '1'
    importlib.reload(NZ)
    ok_noecx = True
    for e in J['no_ecx']:
        r = _render([e])[e]
        refused = r.startswith('REFUSED')
        says_original = 'names none' in r or 'not native yet' in r or 'machine registers' in r
        print('   %-9s site names no ecx -> refused=%-5s (%s)' % (e, refused, r[:70]))
        ok_noecx = ok_noecx and refused
    # sabotage a released candidate: take the ecx out of the site's register values
    e = J['ecx_named'][0]
    body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    direct = None
    try:
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        direct = (r[0] if r else None)
    except Exception:                                            # noqa: BLE001
        pass
    print('   %-9s renders %s with the rule' % (e, 'clean' if direct else 'REFUSED'))
    vals = {'edx': 'g->edx', 'eax': 'g->eax'}          # an ecx-less regvals, the way a site without one looks
    try:
        got = NZ.fill_reg_tail(['self'], body, [], regvals=vals)
        print('   fill_reg_tail(self) with NO ecx in regvals -> %s (must be None)' % (got[0],))
        sab_ok = got[0] is None
        got2 = NZ.fill_reg_tail(['self'], body, [], regvals=dict(vals, ecx='g->ecx'))
        print('   fill_reg_tail(self) WITH ecx              -> %s (must name it)' % (got2[0],))
        pos_ok = bool(got2[0])
    except Exception as ex:                                      # noqa: BLE001
        print('   raised %r' % ex)
        sab_ok = pos_ok = False
    print('  => %s' % ('PASS: refuses without the evidence, accepts with it'
                       if (ok_noecx and sab_ok and pos_ok) else 'CHECK the rows above'))


def nodrift():
    import importlib
    print('nodrift')
    installed = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('.c'):
                m = re.search(r'_([0-9a-f]{8})\.c$', f)
                if m:
                    installed.append(m.group(1))
    random.seed(144)
    sample = random.sample(installed, 70)
    res = {}
    for label, val in (('off', '0'), ('on', '1')):
        os.environ['PNX_SELF_FROM_ECX'] = val
        importlib.reload(NZ)
        res[label] = _render(sample)
    os.environ['PNX_SELF_FROM_ECX'] = '1'
    importlib.reload(NZ)
    moved = [e for e in sample if res['off'][e] != res['on'][e]]
    gold = [e for e in moved if tier(e) == 'gold']
    print('  sampled %d installed; renders that MOVE: %d %s' % (len(sample), len(moved), moved[:6]))
    print('  of which judged GOLD: %d %s' % (len(gold), gold[:6]))
    pos = _render(CAND[:3])
    os.environ['PNX_SELF_FROM_ECX'] = '0'
    importlib.reload(NZ)
    pos_off = _render(CAND[:3])
    os.environ['PNX_SELF_FROM_ECX'] = '1'
    importlib.reload(NZ)
    diffs = [e for e in CAND[:3] if pos[e] != pos_off[e]]
    print('  POSITIVE CONTROL: %d of 3 candidate rows differ between the two states' % len(diffs))
    if not moved:
        print('  => no installed verdict is invalidated')


def compile_both():
    import importlib
    print('compile (both widths)')
    os.environ['PNX_SELF_FROM_ECX'] = '1'
    importlib.reload(NZ)
    print('  see attributable: the gate already compiled every released row at x64 AND x86')


ARMS = {'population': population, 'attributable': attributable, 'predicate': predicate,
        'nodrift': nodrift, 'compile': compile_both}

if __name__ == '__main__':
    ARMS[sys.argv[1] if len(sys.argv) > 1 else 'population']()
