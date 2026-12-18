"""Pass 235 probe: how many judged rows are linked against a callee whose bytes moved AFTER they were proved?

verdict_fingerprint_220 hashes the row's OWN unit .c + header + the generated shim + the stub arm. It never looks
at a callee. So when a release re-renders a callee (pass 231 moved 2,228 units) every caller of it keeps a
fingerprint that still matches and XPOOL=stale walks past it, even though the code linked into that row's exe is
different from the code the verdict was proved against. That is the same class of lie the fingerprint was built to
catch, on the other side of the call.

This probe measures the population BEFORE any change, using only data the store already has: each row carries a
booking timestamp, and each unit/header on disk carries an mtime. A row is suspect if any installed callee it
links against was written after the row was booked. It also reports how many of the suspects are GOLD, because
re-asking gold is the deliberate trade the pass-220 note already accepted (a stale claim must be checked, and a
real divergence found late is worse than a number that moves).

Nothing is written except build/cfp235.json.
"""
import collections
import json
import os
import re
import sys
import time

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
sys.path.insert(0, os.path.join(R, 'build'))

STORE = os.path.join(R, 'build', 'judge', 'verdicts_x86.json')
OUT = os.path.join(R, 'build', 'cfp235.json')
INCLUDE = re.compile(r'#\s*include\s+"([A-Za-z0-9_]+_([0-9a-f]{8})\.h)"')


def main():
    import queue32 as Q
    import json as _j
    store = json.load(open(STORE, encoding='utf-8'))
    registry = _j.load(open(os.path.join(R, 'notes', 'native_registry.json'), encoding='utf-8'))
    by_entry = {}
    for (e, rec) in registry.items():
        by_entry[rec.get('name')] = e
    disk = Q.units_on_disk()                                       # entry -> unit .c path
    hdr_dir = {}
    for (e, p) in disk.items():
        hdr_dir[e] = os.path.join(os.path.dirname(p), '%s_%s.h' % (registry[e]['name'], e))

    def callees_of(e):
        """Installed entries this row links against: from its own text AND from its shim, because a tail seam
        reaches its callee through pnx_tail_<callee>_<caller> which the unit text never names."""
        p = disk.get(e)
        texts = []
        if p and os.path.isfile(p):
            texts.append(open(p, encoding='utf-8', errors='replace').read())
        shim = os.path.join(R, 'build', 'judge_src', 'cow_%s.c' % e)
        if os.path.isfile(shim):
            texts.append(open(shim, encoding='utf-8', errors='replace').read())
        out = set()
        for t in texts:
            for (_nm, ce) in INCLUDE.findall(t):
                if ce != e and ce in disk:
                    out.add(ce)
            for m in re.finditer(r'\b(?:pnx_tail_|pnx_call_)(?:([A-Za-z0-9_]+?)_)?([0-9a-f]{8})_', t):
                cand = [m.group(2)]
                if m.group(1) and by_entry.get(m.group(1)):
                    cand.insert(0, by_entry[m.group(1)])
                for c in cand:
                    if c != e and c in disk:
                        out.add(c)
        return sorted(out)

    def ts_of(iso):
        try:
            return time.mktime(time.strptime(iso[:19], '%Y-%m-%dT%H:%M:%S'))
        except Exception:                                          # noqa: BLE001
            return 0.0

    suspects = {}
    tiers = collections.Counter()
    no_ts = 0
    for (e, v) in store.items():
        if not v:
            continue
        booked = ts_of(v.get('ts') or '')
        if not booked:
            no_ts += 1
        moved = []
        for c in callees_of(e):
            for path in (disk.get(c), hdr_dir.get(c)):
                if path and os.path.isfile(path) and os.path.getmtime(path) > booked:
                    moved.append(c)
                    break
        if moved:
            suspects[e] = {'tier': v.get('tier'), 'why': v.get('why'), 'ts': v.get('ts'),
                           'moved': moved[:6], 'n_moved': len(moved)}
            tiers[(v.get('tier'), v.get('why'))] += 1
    gold = [e for e, s in suspects.items() if s['tier'] == 'gold']
    print('judged rows: %d   rows with no usable ts: %d' % (len(store), no_ts))
    print('SUSPECT rows (a linked callee was written after the row was booked): %d' % len(suspects))
    print('  of which GOLD: %d   (these would be re-asked and a stale claim could fall)' % len(gold))
    print('  top tiers/reasons: %s' % dict(tiers.most_common(12)))
    biggest = sorted(suspects.items(), key=lambda kv: -kv[1]['n_moved'])[:5]
    print('  most-moved callers: %s' % [(e, s['n_moved'], s['tier']) for e, s in biggest])
    json.dump({'suspects': suspects}, open(OUT, 'w', encoding='utf-8'), indent=1)
    print('wrote %s' % OUT)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
