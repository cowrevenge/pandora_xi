"""Pass 91: a LIVE population panel for the not-installed tree.

Why this exists: build/native_refusals.csv is written by a full sweep (cycle 69, finished), but every
install since then makes rows shipable that the census still blames on the callee - proven this pass,
where the 61-row `no parameter list` class turned out to be 49 units that transpile clean TODAY and 12
real refusals. A rule written against the stale census would have been written for a class that no
longer exists.

So: for every vendor unit with no generated file, run the SHIPPING transpiler and record what it says
NOW. Resumable (a killed call loses only the chunk in flight), flushed and printed per row so a
timed-out call still teaches something, and it writes nothing to src/ - shipping stays the gated
producer's job (classify + compile at both widths), which is the house rule.

    python build/panel_91.py            # continue until every row is answered
    python build/panel_91.py --reset    # start the panel over
"""
import collections
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                    # noqa: E402
import price_callees_52 as P52                            # noqa: E402

LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
STATE = os.path.join(ROOT, 'build', 'panel_91_state.json')
OUT = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
READY = os.path.join(ROOT, 'build', 'panel_91_ready.json')
BUDGET = float(os.environ.get('PBUDGET', '230'))


def entries():
    out = []
    for name in sorted(os.listdir(LIFTED)):
        m = re.fullmatch(r'cow_([0-9a-f]{8})\.c', name)
        if m:
            out.append(m.group(1))
    return out


def on_disk():
    have = set()
    for base, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                have.add(m.group(1).lower())
    return have


def load():
    if '--reset' in sys.argv or not os.path.exists(STATE):
        return {'asked': {}, }
    try:
        return json.load(open(STATE, encoding='utf-8'))
    except (OSError, ValueError):
        return {'asked': {}}


def save(st):
    tmp = STATE + '.tmp'
    with open(tmp, 'w', encoding='utf-8') as fh:
        json.dump(st, fh)
    os.replace(tmp, STATE)


def main():
    allv = entries()
    disk = on_disk()
    st = load()
    asked = st['asked']
    todo = [e for e in allv if e not in disk and e not in asked]
    print('vendor units %d ; installed %d ; panel answered %d ; to ask %d'
          % (len(allv), len(disk), len(asked), len(todo)))
    if not todo:
        print('panel is complete; re-run with --reset after a rule pass')
    ctx = P52.ctx()
    layout, names, oracle = ctx
    registry = json.load(open(REG, encoding='utf-8'))
    started = time.time()
    n = 0
    while todo and time.time() - started < BUDGET:
        e = todo.pop(0)
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        try:
            txt = open(p, encoding='utf-8', errors='replace').read()
        except OSError:
            asked[e] = ['no vendor unit']
            continue
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), registry)
        except Exception as exc:                            # noqa: BLE001
            asked[e] = ['RAISED %s' % str(exc)[:120]]
            n += 1
            if n % 40 == 0:
                save(st)
            continue
        if not res or not res[0]:
            why = ''
            if res and len(res) > 3 and res[3]:
                why = str(res[3])
            asked[e] = [why or 'refused with no reason recorded']
        else:
            asked[e] = ['SHIPS']
        n += 1
        if n % 40 == 0:
            save(st)
            print('   asked %d this call, %.0fs, %d left' % (n, time.time() - started, len(todo)))
    save(st)
    ships = sorted([e for e, w in asked.items() if w == ['SHIPS']])
    json.dump(ships, open(READY, 'w'), indent=1)
    reasons = collections.Counter()
    for e, w in asked.items():
        if w == ['SHIPS']:
            continue
        for clause in w:
            reasons[re.sub(r'0x[0-9a-f]{4,8}', '0xX', clause)[:170]] += 1
    print('\nLIVE panel: %d answered, %d ship now (written to %s)' % (len(asked), len(ships),
                                                                      os.path.basename(READY)))
    print('live refusal classes (top 20):')
    for k, v in reasons.most_common(20):
        print('  %5d  %s' % (v, k))
    with open(OUT, 'w', encoding='utf-8', newline='') as fh:
        import csv as _csv
        wr = _csv.writer(fh)
        wr.writerow(['entry', 'live_why'])
        for e in sorted(asked):
            wr.writerow([e, ';'.join(asked[e])])
    print('wrote %s' % os.path.basename(OUT))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
