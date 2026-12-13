"""Pass 73 measurement: do the SIMD rows now transpile to native bodies?

Asks the SHIPPING generator (transpile with the real registry, name map and oracle) on the census rows whose
sentence carries the SIMD clause, and reports how many produce a body, how many of those are classifier-clean,
and the remaining refusal sentences - so the class left is visible instead of guessed. Bodies that ship are
written to build/vec73_ships.json for the producer and for build/control_veclocals_73.py.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def installed_entries():
    out = set()
    for d in (os.path.join(ROOT, 'src', 'native'), os.path.join(ROOT, 'build', 'lifted')):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


def main():
    limit = int(os.environ.get('PLIMIT', '200'))
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk and 'SIMD state not modelled' in (r.get('why') or '')][:limit]
    print('rows with the SIMD clause: %d' % len(rows))
    layout, names, oracle = P52.ctx()
    why = collections.Counter()
    ships = []
    for r in rows:
        p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'])
        if not os.path.exists(p):
            why['no vendor lift'] += 1
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(r['entry'], txt, layout, names, oracle.get(r['entry'], ''), REGISTRY)
        except Exception as exc:                                   # noqa: BLE001
            why['RAISED %s' % str(exc)[:60]] += 1
            print('   RAISED %s: %s' % (r['entry'], str(exc)[:90]))
            continue
        body = (res[0] if res else '') or ''
        reason = (res[3] if (res and len(res) > 3) else '') or ''
        if not body:
            why[re.sub(r'0x[0-9a-f]+', '0xX', reason)[:95]] += 1
            continue
        hits = BD.classify(body)
        if hits:
            why['ships but not native: %s' % ','.join(
                sorted({h[0] if isinstance(h, (list, tuple)) else str(h) for h in hits}))[:70]] += 1
            continue
        ships.append(r['entry'])
    print('\ntranspile to a classifier-clean native body: %d of %d' % (len(ships), len(rows)))
    print('\n=== remaining sentences ===')
    for k, n in why.most_common(14):
        print('%5d  %s' % (n, k))
    json.dump(ships, open(os.path.join(ROOT, 'build', 'vec73_ships.json'), 'w'), indent=1)
    print('\nwrote build/vec73_ships.json (%d)' % len(ships))
    # show one shipped body's vector lines, so the model is inspected and not merely counted
    if ships:
        e = ships[0]
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        txt = open(p, encoding='utf-8', errors='replace').read()
        res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        body = res[0]
        print('\n=== %s: the vector lines as emitted ===' % e)
        n = 0
        for ln in body.splitlines():
            if re.search(r'pnx_mm|pnx_xmm|pnx_ld|pnx_st128|mmx_|sse_|n3d_', ln):
                print('   %s' % ln.strip()[:150])
                n += 1
                if n >= 10:
                    break


if __name__ == '__main__':
    main()
