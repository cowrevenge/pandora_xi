"""Pass 37 probe: does the 32-bit harness pass the rows the 64-bit one faults on?

Pass 29 asked this of 60 rows and got {'fail': 55, 'gold': 2} - so the answer was mostly NO, and that is why the
x86 path never got a booking route. But the population has changed since: passes 34 and 36 installed the
raw-address call deliberately (a guest address as a host function pointer), which is exactly the shape the 32-bit
target exists for ("on the 32-bit target GUEST_BASE is 0 and the game's own pointers work unchanged").

So ask again, on the rows the price named as the x86-rescuable shape, in a SCRATCH store (never the published
one), and print the tier distribution plus the first mismatch line for a couple of them. If no row turns gold,
the pass is not worth building and the finding goes in the worklog; if some do, the booking machinery (a poison
control that runs on the 32-bit target) becomes the pass.

The run is also the known-answer control for the harness: a handful of rows that are GOLD on 64-bit go in the
same batch, and if the 32-bit harness cannot keep those gold, its NOs on the other rows mean nothing.
"""
import collections
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

N = int(os.environ.get('PBUDGET', '18'))
CLS = os.path.join(ROOT, 'build', 'x86_class_37.json')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
SCRATCH = os.path.join(ROOT, 'build', 'judge', 'probe37_verdicts.json')


def main():
    cls = json.load(open(CLS, encoding='utf-8'))
    raw = cls['raw'][:N]
    store = json.load(open(STORE, encoding='utf-8'))

    def norm(k):
        return k.lstrip('0') or '0'
    gold64 = [k for k, v in store.items()
              if isinstance(v, dict) and v.get('tier') == 'gold' and v.get('verified')][:6]
    batch = raw + gold64
    print('probing %d rows: %d x86-rescuable candidates + %d known-gold controls'
          % (len(batch), len(raw), len(gold64)))
    if os.path.exists(SCRATCH):
        os.remove(SCRATCH)
    os.environ['PNX_X86_STORE'] = SCRATCH
    import judge_native as JN                                    # noqa: E402
    JN.VERDICTS = SCRATCH                                        # never the published store from a probe
    try:
        res = JN.judge_x86(batch)
    except Exception as exc:                                    # noqa: BLE001
        print('judge_x86 raised: %s' % str(exc)[:300])
        return 1
    if not res or not os.path.exists(SCRATCH):
        print('judge_x86 returned nothing and wrote no store - the harness did not run')
        return 1
    got = json.load(open(SCRATCH, encoding='utf-8'))
    tiers = collections.Counter()
    for k, v in got.items():
        tiers[(v or {}).get('tier') or 'none'] += 1
    print('tiers: %s' % dict(tiers))
    print('\nthe candidates:')
    for e in raw:
        v = got.get(e) or {}
        print('  %s %-7s %-18s blocks=%-8s clean=%s' % (e, v.get('tier'), (v.get('why') or '')[:18],
                                                        v.get('blocks'), v.get('clean')))
    print('\nthe KNOWN-GOLD control (the 32-bit harness must keep these):')
    kept = 0
    for e in gold64:
        v = got.get(e) or {}
        ok = v.get('tier') == 'gold'
        kept += 1 if ok else 0
        print('  %s %-7s %-18s blocks=%-8s clean=%s' % (e, v.get('tier'), (v.get('why') or '')[:18],
                                                        v.get('blocks'), v.get('clean')))
    print('\ncontrol: %d of %d known-gold rows stayed gold on the 32-bit target' % (kept, len(gold64)))
    if kept < len(gold64):
        print('WARNING: the 32-bit harness loses proven gold, so its verdicts on the candidates are not trustworthy')
    return 0


if __name__ == '__main__':
    sys.exit(main())
