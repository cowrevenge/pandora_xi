"""PASS 201 control: the seven arms for 'an ordinary call to an installed callee goes through the seam'.

OFF/ON is the switch PNX_CALLSEAM201 read inside the shipping predicate, so both renders come from the same
station code and OFF is the committed text word for word.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
FAMILY = json.load(open(os.path.join(HERE, 'mcfault200.json'), encoding='utf-8'))
OUT = os.path.join(HERE, 'control_callseam201.json')


def blank(t):
    return re.sub(r'//.*', ' ', re.sub(r'/\*.*?\*/', ' ', t, flags=re.S), flags=re.M)


def render(e, on):
    os.environ['PNX_CALLSEAM201'] = '1' if on else '0'
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None, 'no lift'
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as ex:                                      # noqa: BLE001
        return None, 'exception %r' % (ex,)
    if not r or not r[0]:
        return None, 'refused ' + str((r[3] if r and len(r) > 3 else '?'))[:80]
    return (r[0], r[1], r[2], (r[4] if len(r) > 4 else None)), ''


res = {}
moved, unatt, shape_bad, unrenderable = [], [], [], []
for e in FAMILY:
    o, wo = render(e, False)
    n, wn = render(e, True)
    if o is None or n is None:
        unrenderable.append((e, (wo or wn)[:100]))
        continue
    if o == n:
        continue
    seams = [l for l in n[2].splitlines() if 'cow_stub_call(pnx_cs_g_' in l]
    if not seams:
        unatt.append((e, 'text moved but no seam wrapper appeared'))
        continue
    if not (n[3] or {}).get('call_seams'):
        unatt.append((e, 'seamed without recording call_seams for the prover'))
        continue
    if BD.classify(blank(n[0])):
        shape_bad.append((e, 'tells after the rule: %s' % sorted(BD.classify(blank(n[0])))[:3]))
        continue
    if 'g->' in blank(n[0]) or 'cow_' in blank(n[0]):
        shape_bad.append((e, 'the unit names the machine or a cow helper'))
        continue
    moved.append(e)
res['population'] = {'family': len(FAMILY), 'moved': len(moved),
                     'unattributable': unatt[:12], 'shape_bad': shape_bad[:12],
                     'unrenderable': unrenderable[:12]}
print('population: family %d moved %d unattributable %d shape_bad %d unrenderable %d'
      % (len(FAMILY), len(moved), len(unatt), len(shape_bad), len(unrenderable)), flush=True)

# ------------------------------------------------------------------ predicate
ok, bad = [], []


def expect(name, got, want):
    (ok if got == want else bad).append('%s: got %r want %r' % (name, got, want))


os.environ['PNX_CALLSEAM201'] = '1'
FULL = {'name': 'f_x', 'ret': 'void', 'arg_types': ['uint32_t', 'unsigned char *']}
expect('plain void call with matching arity', NZ.call_seam_admissible_201(FULL, ['a', 'b']), True)
expect('value-returning callee says no',
       NZ.call_seam_admissible_201(dict(FULL, ret='u32'), ['a', 'b']), False)
expect('arity disagreement says no', NZ.call_seam_admissible_201(FULL, ['a']), False)
expect('float parameter says no',
       NZ.call_seam_admissible_201({'name': 'f', 'ret': 'void',
                                    'arg_types': ['uint32_t', 'float']}, ['a', 'b']), False)
expect('no name says no', NZ.call_seam_admissible_201({'ret': 'void', 'arg_types': ['uint32_t']},
                                                       ['a']), False)
expect('no arg_types says no', NZ.call_seam_admissible_201({'name': 'f', 'ret': 'void'}, ['a']),
       False)
expect('not a dict says no', NZ.call_seam_admissible_201(None, ['a']), False)
os.environ['PNX_CALLSEAM201'] = '0'
expect('switch off says no', NZ.call_seam_admissible_201(FULL, ['a', 'b']), False)
os.environ['PNX_CALLSEAM201'] = '1'
res['predicate'] = {'ok': len(ok), 'bad': bad}
print('predicate: %d ok, %d bad %s' % (len(ok), len(bad), bad[:4]), flush=True)

# ------------------------------------------------------------------ can-fail / no-drift
INST = [e for e in REG if e not in FAMILY]
CF = INST[:150]
DRIFT = [e for e in INST if (STORE.get(e) or {}).get('tier') == 'gold'][:120]
out = {}
for tag, lst in (('can-fail', CF), ('no-drift', DRIFT)):
    mvd, errs = [], []
    for e in lst:
        o, wo = render(e, False)
        n, wn = render(e, True)
        if o is None or n is None:
            errs.append((e, (wo or wn)[:80]))
            continue
        if o != n:
            mvd.append(e)
    out[tag] = {'sampled': len(lst), 'moved': mvd[:20], 'unrenderable': errs[:10]}
    print('%s: %d sampled, %d moved, %d unrenderable' % (tag, len(lst), len(mvd), len(errs)), flush=True)
res.update(out)

# ------------------------------------------------------------------ compile
os.environ['PNX_CALLSEAM201'] = '1'
comp = {'ok': 0, 'bad': []}
for e in moved[:40]:
    n, _w = render(e, True)
    if n is None:
        continue
    m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', n[0])
    stem = '%s_%s' % (m.group(1), e) if m else 'u_%s' % e
    d = os.path.join(HERE, 't201c', e)
    os.makedirs(d, exist_ok=True)
    open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(n[1] or '')
    cpath = os.path.join(d, '%s.c' % stem)
    open(cpath, 'w', encoding='utf-8').write(n[0])
    st64, e64, _1 = BD.compile_unit(cpath, 'x64')
    st32, e32, _2 = BD.compile_unit(cpath, 'x86')
    if st64 == 'ok' and st32 == 'ok':
        comp['ok'] += 1
    else:
        comp['bad'].append((e, str(st64) + ' ' + '; '.join(e64[:2])[:140],
                            str(st32) + ' ' + '; '.join(e32[:2])[:140]))
print('compile: %d ok, %d bad' % (comp['ok'], len(comp['bad'])), flush=True)
res['compile'] = comp
json.dump({'moved': moved, **res}, open(OUT, 'w'), indent=1)
print('VERDICT moved %d/%d unattributable %d shape_bad %d predicate_bad %d can-fail %d drift %d '
      'compile %d/%d'
      % (len(moved), len(FAMILY), len(unatt), len(shape_bad), len(bad), len(out['can-fail']['moved']),
         len(out['no-drift']['moved']), comp['ok'], comp['ok'] + len(comp['bad'])))
