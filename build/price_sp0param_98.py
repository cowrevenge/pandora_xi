"""How many rows are blocked ONLY by a dead sp0 parameter?

The release gate withdraws a unit when the classifier still sees guest shape. `sp0 slot` is one of its
tells, and it fires on the bare token, so a unit that declares `uint32_t *sp0` in its signature and never
reads it is withdrawn for a parameter that does nothing (build/sp0param_98.py: 8 of 8 declared, 0 of 8
read, in the rows pass 97 withdrew).

This walks the NOT-installed universe through the shipping transpiler and sorts each emitted unit into:
  only-sp0    the sole classifier hit is `sp0 slot` and the body never reads the token - what the rule frees
  sp0-plus    sp0 is one of several hits - the rule alone cannot ship it, so it must not be counted
  other       no sp0 involvement at all
and, for the `only-sp0` rows, whether the emitted sp0 parameter is dead (a rule can act) or read (it must
stay refused, because the frame is genuinely modelled through it).

Read only. Writes build/sp0param_98.json (the harvest list) and build/sp0param_98_report.json.
"""
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
BARE = re.compile(r'(?<![\w.])sp0\b')
BUDGET = int(os.environ.get('PBUDGET', '600'))
OUT = os.path.join(ROOT, 'build', 'sp0param_98.json')
REPORT = os.path.join(ROOT, 'build', 'sp0param_98_report.json')
STATE = os.path.join(ROOT, 'build', 'sp0param_98_state.json')


def installed():
    out = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                out.add(m.group(1).lower())
    return out


def main():
    ctx = P52.ctx()
    layout, names, oracle = ctx
    inst = installed()
    done = set()
    if os.path.exists(STATE):
        done = set(json.load(open(STATE, encoding='utf-8')))
    buckets = {'only_sp0_dead': [], 'only_sp0_read': [], 'sp0_plus': [], 'other': [], 'refused': 0}
    if os.path.exists(REPORT):
        try:
            buckets = json.load(open(REPORT, encoding='utf-8'))
        except Exception:                                        # noqa: BLE001
            pass
    rows = []
    for fn in sorted(os.listdir(NZ.LIFTED)):
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn)
        if not m:
            continue
        e = m.group(1)
        if e in inst or e in done:
            continue
        rows.append(e)
    print('%d not-installed rows to ask (budget %d)' % (len(rows), BUDGET))
    t0 = time.time()
    asked = 0
    for e in rows:
        if asked >= BUDGET or time.time() - t0 > BUDGET * 0.55:
            break
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        try:
            txt = open(p, encoding='utf-8', errors='replace').read()
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception:                                        # noqa: BLE001
            done.add(e)
            asked += 1
            continue
        asked += 1
        done.add(e)
        if not res or not res[0]:
            buckets['refused'] += 1
            continue
        native = res[0]
        hits = BD.classify(native)
        code = re.sub(r'/\*.*?\*/', ' ', native, flags=re.S)
        code = re.sub(r'//[^\n]*', ' ', code)
        # use the SAME parser build/sp0param_98.py proved: read the parameter list of the definition,
        # then look for the token only after it. A regex that insists sp0 ends a line silently found
        # zero candidates on first run, because the parameter is never last.
        m2 = re.search(r'(?:uint32_t|void|int)\s+\w+\s*\(([^)]*)\)\s*\{', code, flags=re.S)
        if not m2:
            done.add(e)
            buckets['refused'] += 1
            continue
        has_param = bool(BARE.search(m2.group(1)))
        body_uses = bool(BARE.search(code[m2.end():]))
        if hits == ['sp0 slot']:
            if has_param and not body_uses:
                buckets['only_sp0_dead'].append(e)
            else:
                buckets['only_sp0_read'].append(e)
        elif 'sp0 slot' in hits:
            buckets['sp0_plus'].append(e)
        else:
            buckets['other'].append(e)
        if asked % 100 == 0:
            print('  %d asked, %d only-sp0-dead, %.0fs'
                  % (asked, len(buckets['only_sp0_dead']), time.time() - t0))
    json.dump(sorted(buckets['only_sp0_dead']), open(OUT, 'w', encoding='utf-8'), indent=1)
    json.dump(buckets, open(REPORT, 'w', encoding='utf-8'), indent=1)
    json.dump(sorted(done), open(STATE, 'w', encoding='utf-8'))
    print()
    print('asked this run: %d' % asked)
    for k in ('only_sp0_dead', 'only_sp0_read', 'sp0_plus', 'other'):
        print('  %-15s %d' % (k, len(buckets[k])))
    print('  %-15s %d' % ('refused', buckets['refused']))
    print('wrote %s (%d rows) and %s' % (os.path.relpath(OUT, ROOT), len(buckets['only_sp0_dead']),
                                          os.path.relpath(REPORT, ROOT)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
