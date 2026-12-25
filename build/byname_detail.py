"""notes/BYNAME_DETAIL.jsonl: the 50 SMALLEST failing units that call another unit BY NAME with EVERY
callee stubbed, each with the judge's full first-difference record (the proof store's `raw` line: states,
kind, address, A/B values at the first mismatch).

Selection: counted-store tier==fail rows that still have a worker proof record carrying `raw` (the full
trace; the store's own `detail` is truncated). callees come from judge_native.callees_of_235 - the ONE
by-name authority the judge itself uses (#include of another unit's header + the pnx_tail_/pnx_call_
seams). A callee counts as stubbed when judge_stubs.stub_for(callee) yields a stub body (the same call
_ref_stub_block makes when it decides what to link); a refusal means the real body was linked, so the
row is excluded - its failure is not a pure caller-vs-stub story.

Cheapest-first: candidates are ordered by unit .c size and screened in expanding windows (500 rows at a
time) so the expensive per-callee stub_for() runs only on the small end; stop at 50 accepted.
"""
import glob
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as J                                           # noqa: E402

OUT = os.path.join(ROOT, 'notes', 'BYNAME_DETAIL.jsonl')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')


def load(p):
    try:
        return json.load(open(p, encoding='utf-8'))
    except Exception:                                              # noqa: BLE001
        return {}


def proof_records():
    """entry -> the freshest proof record anywhere that carries a raw first-difference line."""
    best = {}
    paths = [os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')]
    paths += sorted(glob.glob(os.path.join(ROOT, 'build', 'drain230', 'w*', 'proof_x86.json')))
    for p in paths:
        for (e, r) in (load(p) or {}).items():
            if r and r.get('raw'):
                prev = best.get(e)
                key = (str(r.get('judge') or ''), os.path.getmtime(p))
                if prev is None or key[1] > prev[1]:
                    best[e] = (r, key[1])
    return {e: v[0] for (e, v) in best.items()}


def main():
    store = load(STORE)
    proofs = proof_records()
    reg = J._registry()
    disk = J._unit_paths_235()
    stub_cache = {}

    def stubbed(c):
        if c not in stub_cache:
            try:
                t, reason = J.STUBS.stub_for(c)
                stub_cache[c] = (bool(t), None if t else str(reason or '')[:160])
            except Exception as exc:                               # noqa: BLE001
                stub_cache[c] = (False, 'stub_for raised %r' % (exc,))
        return stub_cache[c]

    fails = [e for (e, v) in store.items() if v and v.get('tier') == 'fail' and e in proofs]
    fails = [e for e in fails if disk.get(e)]
    fails.sort(key=lambda e: (os.path.getsize(disk[e]), e))
    print('%d fail rows carry a raw first-difference record' % len(fails))

    accepted = []
    lo = 0
    while len(accepted) < 50 and lo < len(fails):
        for e in fails[lo:lo + 500]:
            if len(accepted) >= 50:
                break
            callees = J.callees_of_235(e)
            if not callees:
                continue
            arms = []
            for c in callees:
                ok, why_not = stubbed(c)
                arms.append({'entry': c, 'name': (reg.get(c) or {}).get('name'),
                             'stubbed': ok, 'refusal': why_not})
            if not all(a['stubbed'] for a in arms):
                continue
            pr = proofs[e]
            accepted.append({
                'entry': e,
                'name': (reg.get(e) or {}).get('name'),
                'unit': os.path.relpath(disk[e], ROOT).replace('\\', '/'),
                'unit_bytes': os.path.getsize(disk[e]),
                'why': store[e].get('why'),
                'blocks': store[e].get('blocks'),
                'clean': store[e].get('clean'),
                'contract': pr.get('contract'),
                'states': pr.get('states'),
                'afault': pr.get('afault'),
                'asym': pr.get('asym'),
                'grade': pr.get('grade'),
                'note': pr.get('note'),
                'callees': arms,
                'first_difference': pr.get('raw'),
            })
        lo += 500
    print('accepted %d (screened %d smallest)' % (len(accepted), min(lo, len(fails))))
    with open(OUT, 'w', encoding='utf-8') as fh:
        for rec in accepted:
            fh.write(json.dumps(rec, ensure_ascii=False) + '\n')
    print('wrote %s' % OUT)


if __name__ == '__main__':
    main()
