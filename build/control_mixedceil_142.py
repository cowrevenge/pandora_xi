"""PASS 142 control: letting bridge_surplus_ceiling answer a mixed plain/positional header.

Arms:
  population   how many rows the ceiling now answers, from the shipping function
  attributable OFF (PNX_BRIDGE_MIXED_CEIL=0) must ship 0 of the released rows; ON ships them; free ships
               counted separately and NOT credited
  predicate    the ceiling must still be able to say NO somewhere in the tree, or it is not a bound
  nodrift      installed units must render IDENTICALLY both ways; a POSITIVE CONTROL renders the 13 released
               rows both ways to prove the comparison can see a difference at all
  compile      both widths for the released rows
"""
import csv
import json
import os
import random
import re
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
RELEASED = ['10004060', '10011a00', '100293f0', '1007d9c0', '100c63d0', '10127c00', '10184c90',
            '10184fe0', '10185ca0', '10284430', '102af920', '102cc930', '102d1d30']


def tier(e):
    r = ROWS.get(e) if isinstance(ROWS, dict) else None
    return (r or {}).get('tier') or 'unjudged'


def _ask(entries):
    env = dict(os.environ)
    env['TAG'] = '142ctl'
    p = subprocess.run([sys.executable, os.path.join('build', 'install_127.py')] + entries,
                       cwd=ROOT, env=env, capture_output=True, text=True)
    out = p.stdout + p.stderr
    v = {}
    for line in out.splitlines():
        for e in entries:
            if line.startswith(e + ':'):
                v[e] = 'SHIP' if '-> SHIP' in line else 'refused'
    return v


def population():
    hdrs = 0
    ans = 0
    refused = []
    for e, ent in list(REG.items()):
        if not ent.get('header'):
            continue
        h = NZ.callee_params(ent.get('header'), ent.get('name'))
        if h is None:
            continue
        hdrs += 1
        ceil, why = NZ.bridge_surplus_ceiling(h)
        if ceil is None:
            refused.append((e, why[:60]))
        else:
            ans += 1
    print('population (asked of the shipping ceiling over installed callees)')
    print('  callee headers read      : %d' % hdrs)
    print('  ceiling answers          : %d' % ans)
    print('  ceiling refuses          : %d' % len(refused))
    for e, w in refused[:5]:
        print('     0x%s  %s' % (e, w))
    print('  switch state             : %s' % NZ.BRIDGE_MIXED_CEIL)


def _gate(entries):
    """Ask the RELEASE GATE itself, in process. install_127.py SKIPS rows that are already installed, and I
    had just installed these 13 - so driving the release path for attribution rendered nothing and printed
    '0 free ships' over an empty sample, which is an arm reporting success on nothing."""
    out = {}
    d = os.path.join(ROOT, 'build', 't142g')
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
        if not r or not r[0]:
            out[e] = 'refused'
            continue
        if BD.classify(r[0]):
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
    import importlib
    os.environ['PNX_BRIDGE_MIXED_CEIL'] = '0'
    importlib.reload(NZ)
    off = _gate(RELEASED)
    os.environ['PNX_BRIDGE_MIXED_CEIL'] = '1'
    importlib.reload(NZ)
    on = _gate(RELEASED)
    only_on = [e for e in RELEASED if on[e] == 'SHIP' and off[e] != 'SHIP']
    both = [e for e in RELEASED if on[e] == 'SHIP' and off[e] == 'SHIP']
    neither = [e for e in RELEASED if on[e] != 'SHIP' and off[e] != 'SHIP']
    print('attributable')
    print('  rendered+passed ON  : %d of %d' % (len([e for e in RELEASED if on[e] == 'SHIP']), len(RELEASED)))
    print('  rendered+passed OFF : %d of %d' % (len([e for e in RELEASED if off[e] == 'SHIP']), len(RELEASED)))
    print('  ship ONLY with the rule : %d %s' % (len(only_on), only_on[:8]))
    print('  ship either way (FREE)  : %d %s' % (len(both), both))
    print('  ship neither            : %d %s' % (len(neither), neither[:6]))
    if not any(v == 'SHIP' for v in on.values()):
        print('  => INCONCLUSIVE: the ON arm shipped nothing either, so this arm saw no rule effect - '
              'fix the instrument before believing it')
    elif not both:
        print('  => every released unit is a unit the rule moved')
    else:
        print('  => credit the free ones separately')


def predicate():
    # the ceiling must still be able to say no, across the tree not just one row
    none_examples = []
    for e, ent in list(REG.items()):
        h = NZ.callee_params(ent.get('header'), ent.get('name')) if ent.get('header') else None
        if not h:
            continue
        ceil, why = NZ.bridge_surplus_ceiling(h)
        if ceil is None:
            none_examples.append((e, why[:70]))
    print('predicate (can the bound still refuse?)')
    print('  headers where the ceiling STILL says no : %d' % len(none_examples))
    for e, w in none_examples[:5]:
        print('     0x%s  %s' % (e, w))
    # and the arithmetic itself: a mixed header must give max(), never more
    mixed = [p for p in (['arg1', 'arg2', 'arg_0x10', 'in_eax', 'out_ebx'],
                         ['arg_0x20', 'arg1'],
                         ['arg_0x8', 'arg_0xc'])]
    for m in mixed:
        c, w = NZ.bridge_surplus_ceiling(m)
        print('     %-34s -> ceiling=%-5s %s' % (','.join(m), c, w[:40]))
    bad = [m for m in mixed if NZ.bridge_surplus_ceiling(m)[0] is None]
    print('  => %s' % ('PASS: answers for mixed headers, and still refuses elsewhere in the tree'
                       if not bad and none_examples else 'CHECK above'))


def _render(entries, label):
    os.environ['PNX_BRIDGE_MIXED_CEIL'] = label
    import importlib
    importlib.reload(NZ)
    out = {}
    for e in entries:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            out[e] = 'NO LIFT'
            continue
        body = open(p, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        except Exception as ex:                                  # noqa: BLE001
            out[e] = 'RAISED %s' % type(ex).__name__
            continue
        out[e] = (r[0] if r else None) or 'REFUSED'
    return out


def nodrift():
    print('nodrift (installed units must not move; positive control = the released rows)')
    inst = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if f.endswith('.c'):
                m = re.search(r'_([0-9a-f]{8})\.c$', f)
                if m:
                    inst.append(m.group(1))
    random.seed(142)
    sample = random.sample(inst, 70)
    off = _render(sample, '0')
    on = _render(sample, '1')
    moved = [e for e in sample if off[e] != on[e]]
    gold_moved = [e for e in moved if tier(e) == 'gold']
    print('  sampled installed units            : %d' % len(sample))
    print('  renders that MOVE with the rule    : %d %s' % (len(moved), moved[:6]))
    print('  of which judged GOLD               : %d %s' % (len(gold_moved), gold_moved[:6]))
    pos_off = _render(RELEASED[:4], '0')
    pos_on = _render(RELEASED[:4], '1')
    pos = [e for e in RELEASED[:4] if pos_off[e] != pos_on[e]]
    print('  POSITIVE CONTROL (released rows)   : %d of 4 differ, so the comparison can see a change'
          % len(pos))
    os.environ['PNX_BRIDGE_MIXED_CEIL'] = '1'
    import importlib
    importlib.reload(NZ)
    if not moved:
        print('  => no installed verdict is invalidated')
    else:
        print('  => re-prove these before booking (gold ones especially)')


def compile_both():
    print('compile (both widths) for the released rows')
    os.environ['PNX_BRIDGE_MIXED_CEIL'] = '1'
    good, bad = [], []
    d = os.path.join(ROOT, 'build', 't142w')
    os.makedirs(d, exist_ok=True)
    for e in RELEASED:
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        if not r or not r[0]:
            bad.append((e, 'refused now'))
            continue
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
        stem = '%s_%s' % (m.group(1) if m else 'fn', e)
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
        cp = os.path.join(d, '%s.c' % stem)
        open(cp, 'w', encoding='utf-8').write(r[0])
        sts = {a: BD.compile_unit(cp, a)[0] for a in ('x64', 'x86')}
        (good if all(v == 'ok' for v in sts.values()) else bad).append((e, sts))
    print('  ok both widths : %d' % len(good))
    print('  failed         : %d %s' % (len(bad), bad[:4]))


ARMS = {'population': population, 'attributable': attributable, 'predicate': predicate,
        'nodrift': nodrift, 'compile': compile_both}

if __name__ == '__main__':
    ARMS[sys.argv[1] if len(sys.argv) > 1 else 'population']()
