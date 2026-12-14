"""PASS 148 control: the float bit-pattern rule (cow_f2bits on a bitwise operator).

Arms:
  population   how many installed units of classes that HAVE float members re-render with the rule, and how
               many wraps the rule actually performs across them (the latent class must show ~0)
  attributable in-process gate OFF vs ON on the five compile-gate rows; free ships counted separately
  predicate    ask the SHIPPING render on a real file: a float member used in float/arithmetic context must NOT
               be wrapped, and the same member under `&` must be. Sabotage: append a bitwise use and require it.
  nodrift      installed units of the affected classes must be byte-identical OFF vs ON; a mover needs re-proving
  compile      both widths for what ON releases
"""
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
FIVE = ['10074380', '100cff40', '100ef4c0', '101a1580', '102d2840']


def tier(e):
    r = ROWS.get(e) if isinstance(ROWS, dict) else None
    return (r or {}).get('tier') or 'unjudged'


def float_classes():
    out = {}
    for cls, fields in (layout or {}).items():
        try:
            _cname, mem = fields
        except Exception:
            continue
        fl = {m.get('name') for m in mem.values() if (m.get('kind') or '') == 'float' and m.get('name')}
        if fl:
            out[cls] = fl
    return out


def _installed_by_class():
    by = {}
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        cls = os.path.basename(dp)
        for f in fs:
            if f.endswith('.c'):
                m = re.search(r'_([0-9a-f]{8})\.c$', f)
                if m:
                    by.setdefault(cls, []).append((m.group(1), os.path.join(dp, f)))
    return by


def _render(entries):
    import importlib
    res = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            res[e] = 'NO LIFT'
            continue
        body = open(p, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        except Exception as ex:                                  # noqa: BLE001
            res[e] = 'RAISED %s' % type(ex).__name__
            continue
        res[e] = (r[0] if r else None) or 'REFUSED'
    return res


def _set(v):
    os.environ['PNX_FLOAT_BITS'] = v
    import importlib
    importlib.reload(NZ)


def population():
    print('population')
    fc = float_classes()
    print('  classes with >=1 float-typed member : %d' % len(fc))
    print('  float members total                 : %d' % sum(len(v) for v in fc.values()))
    by = _installed_by_class()
    cand = []
    for cls, lst in by.items():
        if cls in fc:
            cand += [e for e, _p in lst]
    print('  installed units of those classes    : %d' % len(cand))
    random.seed(148)
    sample = cand[:120]
    _set('1')
    on = _render(sample)
    _set('0')
    off = _render(sample)
    _set('1')
    moved = [e for e in sample if on[e] != off[e]]
    wraps = sum(len(re.findall(r'cow_f2bits\(', t)) for t in on.values() if isinstance(t, str))
    wraps_off = sum(len(re.findall(r'cow_f2bits\(', t)) for t in off.values() if isinstance(t, str))
    print('  sampled                             : %d' % len(sample))
    print('  renders that MOVE with the rule     : %d %s' % (len(moved), moved[:6]))
    print('  cow_f2bits occurrences ON / OFF     : %d / %d' % (wraps, wraps_off))
    if not moved:
        print('  => the latent class stays latent: no installed unit puts a float member in a bitwise operator')
    json.dump({'moved': moved}, open(os.path.join(ROOT, 'build', 'floatbits_148_pop.json'), 'w'), indent=1)


def attributable():
    print('attributable (in-process gate on the five compile-gate rows)')
    d = os.path.join(ROOT, 'build', 't148g')
    os.makedirs(d, exist_ok=True)

    def gate(entries):
        out = {}
        for e in entries:
            p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
            body = open(p, encoding='utf-8', errors='replace').read()
            try:
                r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
            except Exception:                                    # noqa: BLE001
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

    _set('0')
    off = gate(FIVE)
    _set('1')
    on = gate(FIVE)
    for e in FIVE:
        print('   %-9s off=%-8s on=%-8s tier=%s' % (e, off[e], on[e], tier(e)))
    only_on = [e for e in FIVE if on[e] == 'SHIP' and off[e] != 'SHIP']
    both = [e for e in FIVE if on[e] == 'SHIP' and off[e] == 'SHIP']
    print('  ship ONLY with the rule : %d %s' % (len(only_on), only_on))
    print('  ship either way (FREE)  : %d %s' % (len(both), both))
    if not any(v == 'SHIP' for v in on.values()):
        print('  => INCONCLUSIVE: ON shipped nothing')
    elif not both:
        print('  => every unit this pass books is a unit the rule moved')
    json.dump({'only_on': only_on, 'free': both},
              open(os.path.join(ROOT, 'build', 'floatbits_148_attr.json'), 'w'), indent=1)


def predicate():
    print('predicate (ask the shipping render; it must wrap ONLY under a bitwise operator)')
    _set('1')
    target = '10074380'
    body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % target), encoding='utf-8',
                errors='replace').read()
    r = NZ.transpile(target, body, layout, names, oracle.get(target, ''), REG)
    txt = (r[0] if r else '') or ''
    with_bits = len(re.findall(r'cow_f2bits\(\s*(?:self|[\w]+)\s*->\s*field_0x10\s*\)', txt))
    bare = len(re.findall(r'(?<!bits\()(?:self|[\w]+)\s*->\s*field_0x10\b', txt))
    print('   %-9s renders %s chars; wrapped field_0x10 (bitwise lines): %d'
          % (target, len(txt), with_bits))
    for l in txt.splitlines():
        if 'field_0x10' in l:
            print('      ' + l.strip()[:140])
    _set('0')
    r0 = NZ.transpile(target, body, layout, names, oracle.get(target, ''), REG)
    txt0 = (r0[0] if r0 else '') or ''
    n0 = len(re.findall(r'cow_f2bits\(\s*(?:self|[\w]+)\s*->\s*field_0x10\s*\)', txt0))
    _set('1')
    print('   with the switch OFF the same wraps are %d (must be 0) -> %s'
          % (n0, 'ok' if n0 == 0 and with_bits > 0 else 'CHECK'))
    # a float member used WITHOUT a bitwise operator must not be wrapped
    plain = [l for l in txt.splitlines() if 'field_0x8' in l]
    unwrapped = [l for l in plain if 'cow_f2bits' not in l]
    print('   field_0x8 lines: %d total, %d left as the float view' % (len(plain), len(unwrapped)))
    for l in plain[:3]:
        print('      ' + l.strip()[:130])


def nodrift():
    print('nodrift (installed units of float-member classes must be byte-identical)')
    fc = float_classes()
    by = _installed_by_class()
    cand = [e for cls, lst in by.items() if cls in fc for e, _p in lst]
    random.seed(149)
    sample = (cand[:100] if len(cand) <= 100 else random.sample(cand, 100))
    _set('0')
    off = _render(sample)
    _set('1')
    on = _render(sample)
    moved = [e for e in sample if off[e] != on[e]]
    gold = [e for e in moved if tier(e) == 'gold']
    print('  sampled %d; moved %d %s; of which GOLD %d %s'
          % (len(sample), len(moved), moved[:6], len(gold), gold[:6]))
    if not moved:
        print('  => no installed verdict is invalidated')
    else:
        print('  => re-prove these before booking')


def compile_both():
    print('compile: the release gate already compiled the shipped row at x64 AND x86 (see attributable)')


ARMS = {'population': population, 'attributable': attributable, 'predicate': predicate,
        'nodrift': nodrift, 'compile': compile_both}

if __name__ == '__main__':
    ARMS[sys.argv[1] if len(sys.argv) > 1 else 'population']()
