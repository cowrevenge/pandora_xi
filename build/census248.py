"""Pass 248 opener: a read-only census of the counted store, to choose the next Phase 3 group by cause.

Run while the drain is live: it only reads build/judge/verdicts_x86.json and the unit texts, never the prover
(a no-answer seen while judging is not a finding, and a full build beside the drain produces them). Reports
  - the tier x why histogram, and how the classes the pass-247 rule targets have moved (compile:C2198/C2197/
    C2440, no_adapter, link_error),
  - the biggest kind x first-mismatch cells among FAILED rows, in the goal's vocabulary (leaf / makes calls /
    pnx_frame / x87 crossed with fault, eax, edx, esp, memory, call count, st0, out-of-region write),
  - for the single biggest cell, the SMALLEST unit, which is where Phase 3 says to look first.
Uses tools/status.py's own patterns so the board and this census agree.

GROUP CHOICE, notes/WALL.md (7 groups at this commit): tail-call CLOSED 189-190, fault 206, eax 210, memory
212, pnx_frame 231, seam-stub 240, machine-model fault 243. So the two biggest cells below (frame x fault
1,361 and calls x fault 1,277) sit BEHIND a wall and need a reopening condition, not another attempt - as do
the eax and memory cells. The largest UN-WALLED cell is `leaf x out-of-region write` (209 rows, smallest
100af2c0 at 889 B), which is pass 248's group: build/oorv245.py already showed 3 of 4 sampled smallest rows
reproduce with 0 gold, so it is real, and the named first step is the per-side out-of-region-write
discriminator (the harness records g_oorv per side, so COWDIFF --self decides harness noise from a unit
defect before any rule is written).
"""
import json
import os
import re
import sys
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(ROOT, 'build', 'census248.json')

import status as ST                                               # noqa: E402

store = json.load(open(STORE, encoding='utf-8'))
tiers = Counter()
whys = Counter()
for e, v in store.items():
    t = (v or {}).get('tier')
    tiers[str(t)] += 1
    if t != 'gold':
        whys['%s/%s' % (t, str((v or {}).get('why') or '')[:28])] += 1
print('counted store: %d rows' % len(store))
print('tiers: %s' % sorted(tiers.items(), key=lambda kv: -kv[1]))
print('\nwhy among not-gold (top 14):')
for k, n in whys.most_common(14):
    print('   %-46s %5d' % (k, n))
print('\nthe classes the pass-247 rule targets:')
for pat in ('compile:C2198', 'compile:C2197', 'compile:C2440', 'no_adapter', 'link_error',
            'compile_blocked', 'no_row_output'):
    n = sum(1 for v in store.values() if str((v or {}).get('why') or '') == pat)
    print('   %-18s %5d' % (pat, n))

# kind x first mismatch among failed rows
KINDS = (('raw', ST.RAW_SITE185),
         ('frame', ST.FRAME185),
         ('x87', ST.X87_185),
         ('calls', ST.CALL_INCLUDE185))
# THE BOARD'S OWN PATTERNS, not new ones (the standing rule: the census and the board must agree by
# construction). Two traps re-earned: pnx_frame is the UNIT'S vocabulary (a unit that declares its own frame
# buffer), not the shim's - reading shims found 0 while the board counts thousands; and pass 208's lesson, a
# unit includes ITS OWN header under the same `<name>_<entry>.h` shape, so the naive test made every unit
# 'makes calls' and left the leaf lens at zero. A leaf calls no OTHER unit.
reg = {}
try:
    import judge_native as JN                                      # noqa: E402
    reg = JN._registry()
except Exception:                                                  # noqa: BLE001
    pass
# THE BARE-FILENAME TRAP, third time this repo: the registry stores 'header'/'file' as a BARE name and a
# unit lives at src/native/<Class>/<name>_<entry>.(c|h), so joining src/native with the bare name finds
# nothing and every cell reads 0 rows - which is what the first version of this census did while the units
# are plainly installed. One walk of src/native resolves basename -> path.
BY_BASE = {}
NATIVE = os.path.join(ROOT, 'src', 'native')
for _base, _dirs, _fs in os.walk(NATIVE):
    for _f in _fs:
        if _f.endswith(('.c', '.h')):
            BY_BASE.setdefault(_f, os.path.join(_base, _f))
print('src/native walk: %d files' % len(BY_BASE), flush=True)

cells = defaultdict(list)
scanned = 0
unresolved = []
for e, v in store.items():
    if not re.fullmatch(r'[0-9a-f]{8}', str(e)):
        continue
    if (v or {}).get('tier') not in ('fail', 'weak', 'silver'):
        continue
    rec = reg.get(e) or {}
    nm = rec.get('name')
    text = ''
    # THE RECORD HAS NO 'file' KEY (its keys are name/header/ret/self/n_in/...). Reading rec['file'] returned
    # nothing for every row, so the unit body never entered the lenses and 'calls', 'raw' and 'frame' all read
    # ZERO across 6,567 not-gold rows while the board counts thousands - a counter with no known answer. The
    # unit is named by convention: <name>_<entry>.c beside <name>_<entry>.h.
    for cand in ((('%s_%s.c' % (nm, e)) if nm else None), rec.get('header'),
                 (('%s_%s.h' % (nm, e)) if nm else None)):
        if not cand:
            continue
        fp = BY_BASE.get(os.path.basename(cand))
        if fp:
            try:
                text += open(fp, encoding='utf-8', errors='replace').read()
            except OSError:
                pass
    if not text:
        # the unit is what the store judged; if the registry cannot name a readable file for it, that is a
        # gap in THIS instrument (or in the registry), and an empty table must not be read as 'no cells'
        unresolved.append(e)
        continue
    scanned += 1
    size = len(text)
    # mirror tools/status.py fresh_board_numbers(): raw / frame / x87 test the unit text, and 'calls' is an
    # #include of ANOTHER unit's header (the row's own header does not count - pass 208)
    other_calls = False
    for m185 in ST.CALL_INCLUDE185.finditer(text):
        e185 = re.search(r'_([0-9a-f]{8})\.h"', m185.group(0))
        if e185 and e185.group(1) == e:
            continue
        other_calls = True
        break
    kind = 'leaf'
    if ST.RAW_SITE185.search(text):
        kind = 'raw'
    elif ST.FRAME185.search(text):
        kind = 'frame'
    elif ST.X87_185.search(text):
        kind = 'x87'
    elif other_calls:
        kind = 'calls'
    cells[(kind, str((v or {}).get('why') or 'none'))].append((e, size))
print('\nrows classified (unit text found): %d ; unresolved by the instrument: %d'
      % (scanned, len(unresolved)))
kinds_seen = Counter()
for (_k, _w), _lst in cells.items():
    kinds_seen[_k] += len(_lst)          # ROWS per lens, not distinct why-values (the first version counted
                                        # dictionary keys and printed 14 for the biggest lens in the file)
print('kind totals (rows): %s' % dict(kinds_seen))
# KNOWN-ANSWER CONTROL: the board counts thousands of frame/calls/raw units in the same tree, so a lens that
# reads zero here is this instrument being blind, not the population being empty. Say so instead of printing
# a tidy table nobody can falsify.
for k in ('frame', 'calls', 'raw'):
    if kinds_seen.get(k, 0) == 0:
        print('   LENS %s READ ZERO - the board counts thousands of these; the census is blind, do not use it'
              % k)
if scanned == 0 and whys:
    print('   INSTRUMENT BLIND: the store has not-gold rows but no unit text resolved - the registry or the '
          'walk is wrong, so the empty table below means nothing')
print('biggest kind x first-mismatch cells among not-gold:')
for (kind, why), lst in sorted(cells.items(), key=lambda kv: -len(kv[1]))[:14]:
    small = min(lst, key=lambda t: t[1] or 10 ** 9)
    print('   %-12s %-24s %5d rows   smallest %s (%s B)' % (kind, why, len(lst), small[0], small[1]))
json.dump({'tiers': dict(tiers), 'whys': dict(whys),
           'cells': {'%s|%s' % k: [(e, b) for e, b in v] for k, v in cells.items()}},
          open(OUT, 'w', encoding='utf-8'), indent=0)
print('wrote %s' % OUT)
