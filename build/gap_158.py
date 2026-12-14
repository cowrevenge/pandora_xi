# pass 158: price the STATION-GAP subset of 'guest plumbing left after rewrite'.
# These are rows whose remaining tells are NOT an rt_* helper (so not the contract
# ask) -- they are a bare Guest*/g->, cow_frame, COW_IMG/vtable, or a call form the
# station failed to convert.  Group them by the exact tell LINE so the largest
# single mechanism can be taken as one rule.
import json
import os
import re
import sys
from collections import Counter, defaultdict

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)
import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402
import build as BD  # noqa: E402

ROWS = json.load(open('build/plumb_157.json', encoding='utf-8'))
gap = ROWS['station_gap']
print('station-gap rows: %d' % len(gap))

groups = defaultdict(list)
detail = {}
for e in gap:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as exc:  # noqa: BLE001
        groups['TRANSPILE-RAISES'].append(e)
        detail[e] = [('raise', [repr(exc)[:200]])]
        continue
    if not r or not r[0]:
        groups['REFUSED BEFORE RENDER'].append(e)
        detail[e] = [('refused', [str(r[3])[:160] if r and len(r) > 3 else '?'])]
        continue
    native = r[0]
    header = r[1] if len(r) > 1 else ''
    tells = BD.classify(native)
    if not tells:
        groups['CLEAN NOW'].append(e)
        detail[e] = []
        continue
    sig = tuple(sorted(set(tells)))
    groups[sig].append(e)
    body = re.sub(r'/\*.*?\*/', '', native, flags=re.S)
    body = re.sub(r'//[^\n]*', '', body)
    pat_of = dict((label, pat) for pat, label in BD.GUEST_TELLS)
    lines = []
    for n in sig:
        rx = re.compile(pat_of[n])
        hits = [l.strip() for l in body.splitlines() if rx.search(l)]
        lines.append((n, hits[:4]))
    detail[e] = lines

out = {}
for sig, es in sorted(groups.items(), key=lambda kv: -len(kv[1])):
    key = ' + '.join(sig) if isinstance(sig, tuple) else sig
    print('\n== %s  (%d rows)' % (key, len(es)))
    print('   %s' % ' '.join(es))
    out[key] = es
    if not isinstance(sig, tuple):
        for e in es:
            for n, hits in detail.get(e, []):
                print('     %s  %s: %s' % (e, n, hits[0] if hits else ''))
        continue
    seen = Counter()
    for e in es:
        for n, hits in detail.get(e, []):
            for h in hits:
                seen['[%s] %s' % (n, h)] += 1
    for text, k in seen.most_common(10):
        print('     %3d  %s' % (k, text))

json.dump(out, open('build/gap_158.json', 'w', encoding='utf-8'), indent=1)
print('\nwrote build/gap_158.json')
