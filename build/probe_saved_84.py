"""Pass 84 probe: does the saved_<reg> rule FIRE, and on how many of the priced rows?

Read-only: transpile, classify, and report. Nothing is installed here - the producer does that after the
control passes. A rule that fires on 1 row in 50 is withdrawn, not shipped, so this runs BEFORE the control
spends its seven arms.

Two things are counted separately on purpose:
  ships        classify-clean bodies (the row became native)
  saved_note  rows whose emitted text carries this rule's own note - class membership from the rule's
              effect, not from the sentence that selected them (the pass-82 lesson)
Anything else is reported with the refusal the generator gave, so a row is not silently blamed on a rule
that never touched it.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                              # noqa: E402
import build as BD                                                  # noqa: E402
import price_callees_52 as P52                                      # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
ROWS = json.load(open(os.path.join(ROOT, 'build', 'reask_84.json'), encoding='utf-8'))
NOTE = 'a value the callee saves and restores itself'
OUT = os.path.join(ROOT, 'build', 'saved_84_ships.json')


def main():
    layout, names, oracle = P52.ctx()
    # THE FILTER THAT MADE MY FIRST RUN LIE: a row that is ALREADY installed transpiles clean in memory,
    # so counting classify-clean rows without excluding installed ones reported 63 "ships" that were
    # simply the units pass 83 had already written. The producer excludes them and shipped 0. A probe that
    # does not exclude installed rows measures the past, not the rule.
    installed = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                installed.add(m.group(1).lower())
    limit = int(os.environ.get('LIMIT', '80'))
    ships, fired, other = [], [], []
    for e in ROWS[:limit]:
        if e.lower() in installed:
            continue
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            other.append((e, 'no vendor unit'))
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                                    # noqa: BLE001
            other.append((e, 'RAISED %s' % str(exc)[:70]))
            continue
        body = (res[0] if res else '') or ''
        why = (res[3] if (res and len(res) > 3) else '') or ''
        if body and not BD.classify(body):
            ships.append(e)
            if NOTE in body:
                fired.append(e)
        else:
            other.append((e, (why or 'still has a guest tell')[:110]))
    print('asked %d of %d priced rows' % (min(limit, len(ROWS)), len(ROWS)))
    print('SHIP clean: %d   (carrying this rule\'s own note: %d)' % (len(ships), len(fired)))
    print('not shipped: %d' % len(other))
    seen = {}
    for e, w in other:
        seen[w[:64]] = seen.get(w[:64], 0) + 1
    for k, v in sorted(seen.items(), key=lambda kv: -kv[1])[:8]:
        print('   %3d x %s' % (v, k))
    if ships:
        # known-answer control INSIDE the probe: show the line this rule wrote
        p = os.path.join(VENDOR, 'cow_%s.c' % (fired[0] if fired else ships[0]))
        res = NZ.transpile(fired[0] if fired else ships[0],
                           open(p, encoding='utf-8', errors='replace').read(),
                           layout, names, oracle.get(fired[0] if fired else ships[0], ''), REGISTRY)
        for line in ((res[0] if res else '') or '').splitlines():
            if 'saved_' in line or NOTE in line:
                print('   FORM CHECK: %s' % line.strip()[:150])
                break
    json.dump(ships, open(OUT, 'w', encoding='utf-8'), indent=0)
    print('wrote %s' % OUT)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
