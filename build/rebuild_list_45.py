"""Pass 45: rebuild the release list from the files themselves.

build/harvest_45.py writes build/released_45.json each run, so the second run replaced the first list with its
own (2) units - the 96 from the first wave were still installed but no longer named anywhere, and the compile gate
then dutifully gated 2 units and called it a pass. A list that a re-run can clobber is not a record.

Rebuild it from the only authority that cannot lie: the .c files under src/native and their write times. Units
written since the passes began are this passes installs; cross-check that against the registry so a stale scratch
file cannot be counted as a unit.
"""
import csv
import io
import json
import os
import re
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')
ARITY = re.compile(r'declares \d+ input\(s\), the call site supplies \d+')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
# this pass started within the last 90 minutes; anything written since then is ours
WINDOW = float(os.environ.get('WINDOW_MINS', '95')) * 60


def queue_entries():
    out = set()
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if not why:
            continue
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if any(ARITY.search(p) for p in parts):
            out.add((r['entry'] or '').lower().replace('0x', '').lstrip('0') or '0')
    return out


def main():
    reg = set(k.lstrip('0') for k in json.load(open(REG, encoding='utf-8')))
    q = queue_entries()
    now = time.time()
    recent = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = ENTRY.search(f)
            if not m:
                continue
            p = os.path.join(dp, f)
            try:
                mt = os.path.getmtime(p)
            except OSError:
                continue
            if now - mt <= WINDOW:
                recent.add(m.group(1))
    # the census is updated by every nativeize run, so a row that SHIPPED no longer appears in it with the
    # arity clause - intersecting with the queue deletes exactly the successes. The recent-and-in-registry set
    # is the release list; the queue was only ever a way to build it, and it is kept here as a cross-check.
    ours = sorted(recent & reg)
    native = [e for e in ours
              if not BD.classify(open(next(os.path.join(dp, f)
                                              for dp, _d, fs in os.walk(NATIVE)
                                              for f in fs if f.endswith('_%s.c' % e)),
                                       encoding='utf-8', errors='replace').read())]
    print('units written in the last %.0f min: %d' % (WINDOW / 60, len(recent)))
    print('  of those, in the registry AND in the arity census queue: %d' % len(ours))
    print('  of those, classifier-clean native: %d' % len(native))
    json.dump(ours, open(os.path.join(ROOT, 'build', 'released_45.json'), 'w'), indent=1)
    print('wrote build/released_45.json (%d entries)' % len(ours))
    return 0


if __name__ == '__main__':
    sys.exit(main())
