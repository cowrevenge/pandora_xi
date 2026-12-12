"""Pass 29: put the new 32-bit harness to work on the rows the 64-bit harness called FAIL.

WHY THESE ROWS. The point of the 32-bit harness (brief: "32-bit harness where a game address is a real
pointer") is that on x64 a guest address is an OFFSET INTO A RESERVED WINDOW and must be translated,
while our native units follow xi_native.h and use it as a pointer. Every booked verdict so far came from
the 64-bit path. So the failure mode a native unit could have that the 64-bit judge would see and the
32-bit judge would not is exactly "the unit treats a game address as a pointer" - and the population to
ask about is the one it already condemned.

WHAT THIS IS AND IS NOT. It is a CONFIRMATION instrument writing a scratch store, never the booking
path: the poison control that sets `verified` runs through the 64-bit prover (judge_native.poison_control
-> JN.run), so an x86 gold is not yet a bookable gold. A row that turns gold here is LISTED as
x64-window-suspect for the next pass to re-prove properly, which is the honest order: measure first,
then move the number with its control attached.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

SCRATCH = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_confirm.json')
OUT = os.path.join(ROOT, 'build', 'x86_confirm_29.json')
N = int(sys.argv[1]) if len(sys.argv) > 1 else 100
BATCH = int(os.environ.get('CBATCH', '12'))

store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
shim = {f[4:-2] for f in os.listdir(JN.JUDGE_SRC)
        if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f)} if os.path.isdir(JN.JUDGE_SRC) else set()
disk = set()
for _dp, _d, fs in os.walk(JN.NATIVE):
    for f in fs:
        m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
        if m:
            disk.add(m.group(1))
done = set()
if os.path.exists(SCRATCH):
    done = set(json.load(open(SCRATCH, encoding='utf-8')))
rows = [e for e, r in sorted(store.items())
        if (r or {}).get('tier') == 'fail' and e in shim and e in disk and e not in done]
print('fail rows with a shim and a unit, not yet asked: %d (taking %d)' % (len(rows), N))
rows = rows[:N]

JN.VERDICTS = SCRATCH                      # scratch on purpose - see the module docstring
# and start from an empty PROOF file too. judge_x86 reads build/judge/proof_x86.json, which is the
# prover's --out from the LAST run, and merges it into the verdict store - so without this the tally
# reported rows this run never asked about (it showed the control's three golds as flips until the
# stale proof file was deleted). A probe must not read a file it did not write.
PROOF = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
PROOF = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
if os.path.exists(PROOF):
    os.remove(PROOF)
tally = {}
for i in range(0, len(rows), BATCH):
    batch = rows[i:i + BATCH]
    try:
        v = JN.judge_x86(batch)
    except Exception as exc:                                    # noqa: BLE001
        print('  batch %d errored: %s' % (i, str(exc)[:120]))
        continue
    for e in batch:
        t = (v.get(e) or {}).get('tier') or 'missing'
        tally[t] = tally.get(t, 0) + 1
    print('  [%d/%d] %s' % (min(i + BATCH, len(rows)), len(rows), tally), flush=True)

cur = {}
if os.path.exists(SCRATCH):
    cur = json.load(open(SCRATCH, encoding='utf-8'))
flips = sorted(e for e, r in cur.items() if (r or {}).get('tier') == 'gold')
json.dump({'asked': len(rows), 'tiers': tally, 'x86_gold': flips}, open(OUT, 'w'), indent=1)
print('\nx86 tiers over the rows the x64 judge failed: %s' % tally)
print('rows that are GOLD on the 32-bit harness but FAIL on the 64-bit one: %d' % len(flips))
print(flips[:40])
print('-> %s' % OUT)
