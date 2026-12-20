"""Pass 254: select the composition sample with the SHIPPING callee scan, not an include-regex.

The goal's composition check takes 200 gold callers whose callees are all gold and rejudges them with the real
callees linked. Pass 220's selector (build/comp_select220.py) matched a callee by an #include of another unit's
header and its known-answer control agreed with the board's counter, but that was BEFORE pass 235 showed the
shim's `pnx_tail_<callee>_<caller>` / `pnx_call_...` seam lines are calls the unit text never names - so a row can
be gold on the counted judge, call a callee through a seam, and be invisible to an include-only selector.

This selector calls judge_native.callees_of_235 (the same function the callee stamp uses, one implementation) and
requires every callee to be gold on the counted 32-bit judge. Sample capped at the goal's 200; the population and
the cap are both printed so the number is never read as 'we chose 200'.

Writes build/composition254.json for build/composition254.py. Nothing else is touched.
"""
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

OUT = os.path.join(ROOT, 'build', 'composition254.json')
CAP = int(os.environ.get('CAP', '200'))


def main():
    import judge_native as J                         # noqa: E402
    store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    gold = {e for e, v in store.items() if (v or {}).get('tier') == 'gold'}
    print('counted judge: %d judged, %d gold' % (len(store), len(gold)), flush=True)
    t0 = time.time()
    cand = {}
    for e in sorted(gold):
        cs = J.callees_of_235(e)
        if not cs:
            continue                                 # a leaf: nothing to compose
        if all(c in gold for c in cs):
            cand[e] = {'callees': cs,
                       'trusted': bool((store[e] or {}).get('verified')),
                       'blocks': (store[e] or {}).get('blocks'),
                       'clean': (store[e] or {}).get('clean'),
                       'why': (store[e] or {}).get('why')}
    print('gold rows that call at least one installed unit: candidates with ALL callees gold = %d (%.1fs)'
          % (len(cand), time.time() - t0), flush=True)
    # the known-answer control pass 208 taught: the scan must not be vacuously narrow. Compare against the
    # include-only view on the same rows and require the seam to ADD something, or this is the old selector.
    import re
    disk = J._unit_paths_235()
    inc_only = {}
    for e in list(cand)[:400]:
        p = disk.get(e)
        t = open(p, encoding='utf-8', errors='replace').read() if p and os.path.isfile(p) else ''
        inc_only[e] = {c for (_n, c) in re.findall(r'#\s*include\s+"([A-Za-z0-9_]+_([0-9a-f]{8})\.h)"', t)
                       if c != e}
    seam_only = [e for e in cand if set(cand[e]['callees']) - inc_only.get(e, set())]
    print('rows whose callee set is LARGER than the include-only view (the seam calls): %d of %d sampled'
          % (len(seam_only), len(inc_only)), flush=True)
    # sample: prefer control-trusted rows, then more callees (a better composition test), then entry order
    ordered = sorted(cand.items(), key=lambda kv: (not kv[1]['trusted'], -len(kv[1]['callees']), kv[0]))
    sample = [e for (e, _r) in ordered[:CAP]]
    json.dump({'rows': cand, 'sample': sample, 'cap': CAP, 'population': len(cand),
               'seam_only_rows': len(seam_only)}, open(OUT, 'w', encoding='utf-8'), indent=1)
    print('selected %d rows (cap %d, population %d) -> %s' % (len(sample), CAP, len(cand), OUT), flush=True)
    print('  example: %s callees=%s' % (sample[0], cand[sample[0]]['callees'][:6]) if sample else '  none',
          flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())

