"""Pass 66 measurement: does the aligned-rebind rule release the 52 `uses the guest frame after the
bindings` rows, and what refuses the rest?

Asks the SHIPPING generator, not an ad-hoc one: the context comes from price_callees_52.ctx() so transpile
gets the real name map and the oracle class, the same two arguments the CLI passes (the pass-32 and pass-63
lessons: an arm that calls transpile with {} and "" measures a different generator).

Reports per-entry before/after: the same entries are run with the rule REVERSED in memory is not possible
here (the patch owns reversal), so this prints the current verdict and the refusal sentence, and the control
build/control_alignedframe_66.py does the before/after.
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
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                   # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CLAUSE = 'uses the guest frame after the bindings'
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')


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
    limit = int(os.environ.get('PLIMIT', '60'))
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '') and r['entry'] not in disk][:limit]
    layout, names, oracle = P52.ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    print('asking the shipping generator about %d rows that carried the clause' % len(rows))

    why = collections.Counter()
    ships, clean_gate = [], []
    for r in rows:
        e = r['entry']
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            why['no vendor lift'] += 1
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception as exc:                                # noqa: BLE001
            why['RAISED %s' % str(exc)[:70]] += 1
            print('   RAISED %s: %s' % (e, str(exc)[:100]))
            continue
        body = (res[0] if res else '') or ''
        reason = (res[3] if (res and len(res) > 3) else '') or ''
        if not body:
            why[re.sub(r'0x[0-9a-f]+', '0xX', reason)[:95]] += 1
            continue
        ships.append(e)
        # the per-unit gate the harvest would apply: classifier clean, then compiles both widths
        hits = BD.classify(body)
        if hits:
            why['ships but not native: %s' % ','.join(sorted(set(h[0] if isinstance(h, (list, tuple)) else str(h) for h in hits)))[:70]] += 1
            continue
        clean_gate.append(e)
    print('\n=== verdicts ===')
    for k, n in why.most_common(14):
        print('%5d  %s' % (n, k))
    print('\ntranspiles to a body: %d of %d; classifier-clean: %d' % (len(ships), len(rows), len(clean_gate)))
    print('sample: %s' % ', '.join(ships[:12]))
    json.dump(ships, open(os.path.join(ROOT, 'build', 'frame66_ships.json'), 'w'), indent=1)
    print('wrote build/frame66_ships.json')


if __name__ == '__main__':
    main()
