"""Pass 255: how many rows are silently un-stubbed because their shim spells the entry `cow_lift_`?

build/nofire255.py found the mechanism on the two rows the composition check could not explain:
tools/judge_native.py:736 calls `_paste_stubs(shim_txt, e, stub_src)`, which needs a line matching
`^[A-Za-z_][\\w\\s\\*]*\\bcow_fn_<entry>\\s*(` to bind `pnx_ref_guest`; when it finds none it returns None and the
caller sets `covered = set()` - so the row links the REAL callee body and the reference stub never fires. The
only spelling accepted is chosen by `_paste_alt`, which returns `cow_fn_` alone unless STUB_SEAM222 is on. But
these two rows are NOT seam rows (their registry record has no tail_seam), and their shim defines
`cow_lift_<entry>`. So the gate is on the wrong thing: which spelling the STATION WROTE is a fact about an
artefact, not a model claim, and it should be read off the file instead of being predicted from a switch.

This measures the population before any rule:
  * rows whose generated shim defines `cow_lift_<entry>` and NOT `cow_fn_<entry>` - the ones the anchor misses;
  * of those, how many have a by-name call in the UNIT (so a stub was wanted at all);
  * their tiers today - because a gold row today is gold against the REAL body, and firing a stub for it is a
    change in what is being measured, which must be priced, not assumed (pass 222's measured precedent: firing
    the seam stub took 3 of 72 gold rows away).
Known answer asserted inside: the two rows from build/nofire255.py must be in the population.
"""
import json
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
for _m in ('build', 'lift_proof'):
    sys.modules.pop(_m, None)
import judge_stubs as JS                                              # noqa: E402

SRC = os.path.join(ROOT, 'build', 'judge_src')
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
UNIT_BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'(.*)_([0-9a-f]{8})\.c', f)
        if m:
            UNIT_BY_ENTRY.setdefault(m.group(2), os.path.join(base, f))

lift_only, both, fn_only, neither = [], [], [], []
files = [f for f in os.listdir(SRC) if f.startswith('cow_') and f.endswith('.c')]
print('shims on disk: %d' % len(files), flush=True)
for f in files:
    e = f[4:-2]
    if not re.fullmatch(r'[0-9a-f]{8}', e):
        continue
    t = open(os.path.join(SRC, f), encoding='utf-8', errors='replace').read()
    has_fn = bool(re.search(r'^[A-Za-z_][\w\s\*]*\bcow_fn_%s\s*\(' % e, t, re.M))
    has_lift = bool(re.search(r'^[A-Za-z_][\w\s\*]*\bcow_lift_%s\s*\(' % e, t, re.M))
    (both if (has_fn and has_lift) else lift_only if has_lift else
     fn_only if has_fn else neither).append(e)
print('shims with cow_fn_ only: %d ; BOTH spellings: %d ; cow_lift_ ONLY (the anchor misses these): %d ; '
      'neither: %d' % (len(fn_only), len(both), len(lift_only), len(neither)), flush=True)

want_stub, tiers = [], Counter()
for e in lift_only:
    up = UNIT_BY_ENTRY.get(e)
    if not up:
        continue
    body = re.sub(r'/\*.*?\*/', '', open(up, encoding='utf-8', errors='replace').read(), flags=re.S)
    try:
        callees = list(JS.caller_callees(body, exclude=e))
    except Exception:                                                 # noqa: BLE001
        callees = []
    if callees:
        t = (STORE.get(e) or {}).get('tier') or 'none'
        want_stub.append({'e': e, 'callees': callees, 'tier': t, 'bytes': os.path.getsize(up),
                          'tail_seam': bool((REG.get(e) or {}).get('tail_seam'))})
        tiers[t] += 1
print('\nof the lift-only rows, rows that make a by-name call (so a stub was WANTED and never fired): %d'
      % len(want_stub), flush=True)
print('their tiers today: %s' % dict(tiers), flush=True)
gold = [w for w in want_stub if w['tier'] == 'gold']
print('GOLD among them (these would change WHAT IS MEASURED, so they must be priced): %d' % len(gold),
      flush=True)
for w in sorted(gold, key=lambda x: x['bytes'])[:12]:
    print('   %s %6d B callee %s seam=%s' % (w['e'], w['bytes'], ','.join(w['callees']),
                                              w['tail_seam']), flush=True)
assert {'100b3540', '10132180'} <= {w['e'] for w in want_stub}, \
    ('the two rows build/nofire255.py explained are not in this population - the instrument is blind: %s'
     % sorted({w['e'] for w in want_stub})[:6])
print('\nknown answers present: 100b3540, 10132180', flush=True)
json.dump({'lift_only': lift_only, 'want_stub': want_stub, 'gold': [g['e'] for g in gold],
           'tiers': dict(tiers)},
          open(os.path.join(ROOT, 'build', 'liftanchor255.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/liftanchor255.json', flush=True)
