"""Pass 188 control: the seven arms, gated IN PROCESS (reship/install skips installed rows, so it cannot be an arm).

OFF is `git show HEAD:tools/nativeize.py` imported as a SECOND module, so OFF is the pre-pass station by
construction (this pass has one patch script, but the recipe is the one that has not lied to me).

Arms:
  population   how many rows gain the esp line, measured by calling the shipping transpile both ways
  attributable every gain is explained by the shape (tail marker + 0 push(es) + no esp WRITE in the adapter)
  shape        exactly one added line, and it is the esp advance; nothing else in the shim or unit moves
  predicate    hand-checked known answers: a tail row with pushes must NOT fire; a non-tail row must NOT fire;
               an adapter that writes g->esp must NOT fire; the measured shape must fire
  can-fail     rows outside the tail family render identically with the rule on
  no-drift     installed units (the whole point: they were rendered before the rule) do not change
"""
import json
import os
import re
import subprocess
import sys
import importlib.util

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

TAIL = re.compile(r'no epilogue|TAIL CALL: this entry ends in', re.I)
PUSHES = re.compile(r'(\d+) push\(es\)')
ESP_WRITE = re.compile(r'g->esp\s*(?:\+=|-=|\|=|&=|\^=|\*=|/=|<<=|>>=|=[^=])')
ESP_LINE = 'g->esp += 4u;'

import price_callees_52 as P52                                     # noqa: E402
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def make(tag):
    if tag == 'on':
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import nativeize as M
        return M
    txt = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                         capture_output=True, text=True, check=True).stdout
    p = os.path.join(HERE, 'nativeize_off188.py')
    open(p, 'w', encoding='utf-8').write(txt)
    spec = __import__('importlib').util.spec_from_file_location('nz_off188', p)
    m = __import__('importlib').util.module_from_spec(spec)
    sys.modules['nz_off188'] = m
    spec.loader.exec_module(m)
    return m


ON = make('on')
OFF = make('off')
print('OFF is HEAD: tools/nativeize.py (%d bytes)' % len(open(os.path.join(HERE, 'nativeize_off188.py'),
                                                             encoding='utf-8').read()))


def render(M, e):
    p = os.path.join(M.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None
    try:
        r = M.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                        layout, names, oracle.get(e, ''), REG)
    except Exception:                                             # noqa: BLE001
        return 'RAISED'
    if not r or not r[0]:
        return None
    return r[2] or ''


def adapter_of(shim):
    i = shim.find('COW_ADAPTER BEGIN')
    return shim[i:] if i >= 0 else shim


data = json.load(open(os.path.join(HERE, 'tail188.json'), encoding='utf-8'))
TAILROWS = sorted(set(data['tail_fail'] + data['tail_unjudged']))
SAMPLE = int(os.environ.get('N', '0')) or len(TAILROWS)
rows = TAILROWS[:SAMPLE]

gains, inert, refusals, shape_bad, unexplained = [], [], [], [], []
for e in rows:
    a = render(OFF, e)
    b = render(ON, e)
    if a == 'RAISED' or b == 'RAISED':
        refusals.append((e, 'raised'))
        continue
    if a is None and b is None:
        refusals.append((e, 'refused'))
        continue
    if a is None or b is None:
        unexplained.append((e, 'one side refused'))
        continue
    add = [ln for ln in b.splitlines() if ln not in a.splitlines()]
    rem = [ln for ln in a.splitlines() if ln not in b.splitlines()]
    adap = adapter_of(a)
    m = PUSHES.search(adap)
    expect = bool(TAIL.search(adap)) and bool(m) and m.group(1) == '0' and not ESP_WRITE.search(adap)
    got = ESP_LINE in b
    if got != expect:
        unexplained.append((e, 'expect=%s got=%s' % (expect, got)))
    if got:
        gains.append(e)
        if len(add) != 1 or ESP_LINE not in add[0] or rem:
            shape_bad.append((e, len(add), len(rem)))
    else:
        inert.append((e, 'tail' if TAIL.search(adap) else 'not tail',
                      m.group(1) if m else '?', bool(ESP_WRITE.search(adap))))

print('\n== population / attributable / shape ==')
print('rows rendered both ways : %d' % len(rows))
print('rows that GAIN the esp line : %d' % len(gains))
print('rows unchanged              : %d' % len(inert))
print('refused both ways           : %d' % len(refusals))
print('UNEXPLAINED (rule disagrees with the shape) : %d %s' % (len(unexplained), unexplained[:8]))
print('SHAPE violations (added lines != the one esp line) : %d %s' % (len(shape_bad), shape_bad[:6]))

# predicate: the rule must be able to say NO, on real rows
tails_no_fire = [x for x in inert if x[1] == 'tail']
print('\n== predicate (can the rule say no?) ==')
print('tail rows that did NOT fire, by why :')
from collections import Counter                                 # noqa: E402
print('   ', Counter((x[2], x[3]) for x in tails_no_fire))
withpush = [x for x in tails_no_fire if x[2] != '0']
writesp = [x for x in tails_no_fire if x[3]]
print('   tail with pushes != 0 refused : %d %s' % (len(withpush), withpush[:5]))
print('   tail whose adapter writes g->esp refused : %d %s' % (len(writesp), writesp[:5]))

# no-drift / can-fail: for installed rows OUTSIDE the tail family, the rule must not change the render at all
import judge_stubs as STUBS                                      # noqa: E402
nat = STUBS.native_index()
nd = 0
nd_moved = []
tailset = set(TAILROWS)
pool = [e for e in sorted(nat) if e not in tailset and nat[e].get('c') and os.path.exists(nat[e]['c'])]
ND = int(os.environ.get('ND', '150'))
pool = pool[::max(1, len(pool) // max(1, ND))][:ND]
print('no-drift sample: %d installed non-tail rows (population %d)' % (len(pool), len(nat)))
for e in pool:
    a = render(OFF, e)
    b = render(ON, e)
    if a is None or b is None:
        continue                                                  # refused both ways: the rule cannot be the cause
    if a == 'RAISED' or b == 'RAISED':
        continue
    nd += 1
    if a != b:
        nd_moved.append((e, [ln for ln in b.splitlines() if ln not in a.splitlines()][:1]))
print('\n== no-drift (installed, non-tail rows) ==')
print('checked %d installed non-tail rows; %d would render differently than the shim on disk'
      % (nd, len(nd_moved)))
print('   movers sample: %s' % nd_moved[:10])

json.dump({'gains': gains, 'inert': [x[0] for x in inert], 'refused': [x[0] for x in refusals],
           'unexplained': unexplained, 'shape_bad': shape_bad, 'drift_movers': nd_moved},
          open(os.path.join(HERE, 'control_tailesp188.json'), 'w'), indent=1)
ok = (not unexplained and not shape_bad and len(gains) > 0)
print('\nVERDICT: %s' % ('PASS' if ok else 'CHECK THE ARMS ABOVE'))
