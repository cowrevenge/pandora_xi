"""Pass 72 measurement: how many generated bridges now reach bridge_sub, and what do the rows do?

build/preflight_72.py showed 178 named bridge calls on the 82 blocked rows all had the right shape yet only 91
yielded; build/patch_pushcount_72.py fixed the reading that discarded a `{ 0u }` element the declared push
count said was a value. This re-counts the yields with the shipping find_bridge_sites, and then asks the
SHIPPING generator (transpile with the real registry, name map and oracle, per the pass-32/63 lesson) how many
of those rows now produce a native body - which is what the producer will install. It also prints the new
refusal sentences so the next class is visible rather than guessed.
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

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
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
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk and 'generated bridge call' in (r.get('why') or '')]
    print('rows whose sentence says a named bridge survived: %d' % len(rows))

    tot = yielded = 0
    for r in rows[:70]:
        p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'])
        if not os.path.exists(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        for m in re.finditer(r'\bcow_bridge_(tail_)?([0-9a-f]{8})\s*\(', t):
            tot += 1
            i = m.end() - 1
            d, j = 0, i
            while j < len(t):
                if t[j] == '(':
                    d += 1
                elif t[j] == ')':
                    d -= 1
                    if d == 0:
                        break
                j += 1
            if j >= len(t):
                continue
            if list(NZ.find_bridge_sites(t[m.start():j + 1])):
                yielded += 1
    print('named bridge calls examined: %d, yielded by find_bridge_sites: %d (was 91 of 178)'
          % (tot, yielded))

    layout, names, oracle = P52.ctx()
    why = collections.Counter()
    ships = []
    for r in rows:
        p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'])
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(r['entry'], txt, layout, names, oracle.get(r['entry'], ''), REGISTRY)
        except Exception as exc:                                  # noqa: BLE001
            why['RAISED %s' % str(exc)[:60]] += 1
            continue
        body = (res[0] if res else '') or ''
        reason = (res[3] if (res and len(res) > 3) else '') or ''
        if not body:
            why[re.sub(r'0x[0-9a-f]+', '0xX', reason)[:95]] += 1
            continue
        hits = BD.classify(body)
        if hits:
            why['ships but not native: %s' % ','.join(sorted({h[0] if isinstance(h, (list, tuple)) else str(h)
                                                              for h in hits}))[:60]] += 1
            continue
        ships.append(r['entry'])
    print('\nrows that now transpile to a classifier-clean native body: %d of %d' % (len(ships), len(rows)))
    print('\n=== remaining refusal sentences ===')
    for k, n in why.most_common(12):
        print('%5d  %s' % (n, k))
    json.dump(ships, open(os.path.join(ROOT, 'build', 'push72_ships.json'), 'w'), indent=1)
    print('wrote build/push72_ships.json')


if __name__ == '__main__':
    main()
