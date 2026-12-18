"""Pass 237: write the drain pool for the installed machine tier (BRIEF_MACHINE_TIER.md step 3, 'queue all 322').

Today's installed set is 270 (48 of the 93 replaced entries went back to their original units because an installed
caller still needs their header - see build/machine237_deferred.json). This writes build/machine237.json as a pool
file the standing drain can be pointed at, and reports how many already have a verdict so the drain's work is known
before it starts.

The rows go in SMALLEST-UNIT-FIRST, matching the decision recorded for the noanswer pool: this is a lane proving a
guess tier, and the small unit is where a mechanism is legible and cheap.
"""
import json
import os
import sys

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
sys.path.insert(0, os.path.join(R, 'build'))

OUT = os.path.join(R, 'build', 'machine237.json')


def main():
    reg = json.load(open(os.path.join(R, 'notes', 'native_registry.json'), encoding='utf-8'))
    store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    mach = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
    sizes = {}
    for e in mach:
        p = os.path.join(R, (reg[e].get('file') or '').replace('/', os.sep))
        sizes[e] = os.path.getsize(p) if os.path.isfile(p) else 0
    rows = sorted(mach, key=lambda e: (sizes.get(e, 0), e))
    json.dump(rows, open(OUT, 'w', encoding='utf-8'), indent=0)
    judged = [e for e in rows if store.get(e)]
    gold = [e for e in judged if (store.get(e) or {}).get('tier') == 'gold']
    errs = [e for e in judged if (store.get(e) or {}).get('tier') == 'error']
    print('machine rows queued: %d (largest %d bytes, head %d bytes)'
          % (len(rows), max(sizes.values()) if sizes else 0, sizes.get(rows[0], 0) if rows else 0), flush=True)
    print('already judged: %d (gold %d, machinery no-answer %d)' % (len(judged), len(gold), len(errs)), flush=True)
    print('wrote %s' % OUT, flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
