"""Pass 255: how many rows would a fingerprint fix legitimately put back in the queue?

`verdict_fingerprint_220` is the guard that decides whether a stored verdict still describes what the judge
compiles. It hashes the unit, its header, the on-disk shim, and ONE byte for the REF_STUBS switch - but the
judge pastes the reference stubs into an IN-MEMORY copy of the shim and writes that into the tree, so the stub
bytes are in the exe and not in the hash (build/fpmove255.py proved 0 of 4 rows move while their compiled shim
differs). Including the stub arm in the hash is the fix; this sizes its blast radius BEFORE shipping it, so the
drain is not swamped by a number nobody counted.

Reports over a random-ish sample (all rows, bounded by the wall clock):
  * rows whose pasted shim differs from the on-disk shim  -> their fingerprint would move, and the drain would
    re-ask them. That is honest re-asking, but it must be a counted number, not a surprise;
  * split by tier, so the gold count that would go back into the queue is visible;
  * rows where nothing is pasted at all (their fingerprint must NOT move - the arm that can say NO).
"""
import json
import os
import random
import re
import sys
import time
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
for _m in ('build', 'lift_proof'):
    sys.modules.pop(_m, None)
import judge_native as JN                                             # noqa: E402

STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
CAP = int(os.environ.get('CAP', '1200'))
BUDGET = float(os.environ.get('BUDGET', '240'))
entries = [e for e in STORE if re.fullmatch(r'[0-9a-f]{8}', str(e))]
random.Random(255).shuffle(entries)

moved, same, nopaste = [], 0, []
t0 = time.time()
for e in entries:
    if len(moved) + len(nopaste) + same >= CAP or time.time() - t0 > BUDGET:
        break
    shim_p = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    if not os.path.isfile(shim_p):
        continue
    shim = open(shim_p, encoding='utf-8', errors='replace').read()
    caller = ''
    try:
        for p in JN.native_files_for(e):
            if p.endswith('.c'):
                caller += open(p, encoding='utf-8', errors='replace').read() + chr(10)
        JN.STUB_SEAM222 = False
        os.environ['PNX_PASTE_ANCHOR255'] = '1'
        JN.LAST_STUBBED.clear()
        stub_src, covered, refused = JN._ref_stub_block(e, caller, [e])
        pasted = JN._paste_stubs(shim, e, stub_src) if stub_src else None
    except Exception:                                                   # noqa: BLE001
        continue
    finally:
        os.environ.pop('PNX_PASTE_ANCHOR255', None)
    tier = (STORE.get(e) or {}).get('tier') or 'none'
    if pasted is None:
        nopaste.append((e, tier))
    elif pasted != shim:
        moved.append((e, tier, len(stub_src or ''), len(pasted) - len(shim)))
    else:
        same += 1
print('sampled %d rows in %.0fs' % (len(moved) + len(nopaste) + same, time.time() - t0), flush=True)
print('STUB PASTED (fingerprint would move -> drain re-asks): %d' % len(moved), flush=True)
print('   by tier: %s' % dict(Counter(t for _e, t, _a, _b in moved)), flush=True)
print('nothing pasted (fingerprint must NOT move; the arm that says NO): %d' % len(nopaste), flush=True)
print('   by tier: %s' % dict(Counter(t for _e, t in nopaste)), flush=True)
print('pasted but identical to the on-disk shim: %d' % same, flush=True)
frac = len(moved) / max(1, len(moved) + len(nopaste) + same)
print('\nfraction of rows whose compiled shim carries stub text the hash never saw: %.1f%%' % (100 * frac),
      flush=True)
gold_movers = sum(1 for _e, t, _a, _b in moved if t == 'gold')
est_rows = int(frac * len(STORE))
est_gold = int(est_rows * (gold_movers / max(1, len(moved))))
print('scaled to the %d judged rows: ~%d re-asks; gold among sampled movers %d, so a scaled gold re-ask of '
      '~%d' % (len(STORE), est_rows, gold_movers, est_gold), flush=True)
json.dump({'moved': moved, 'nopaste': len(nopaste), 'same': same, 'frac': frac},
          open(os.path.join(ROOT, 'build', 'fpsize255.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/fpsize255.json', flush=True)
