'''Pass 55 arm 0: which raw-call targets does the CURRENT generator make native?

The installed tree carries 8,558 raw calls (`((uint32_t (*)(...))(uintptr_t)0xX)(...)`) to addresses that
ARE native units, and 7,216 more to addresses that are not. The first group is not a rule gap at all:
callN_sub and bridge_sub both look the target up in the registry, and emit a raw call only when it is
absent - so those callers were generated BEFORE their callee was installed and nobody has re-run them.
The pass-33 lesson, in a bigger population.

This asks the live generator, read-only, about the missing targets that carry the most call sites, and
writes the shippable list for the install step. An answer of 'ships' here means running nativeize over
that entry will produce a unit; it does not mean the judge will accept it.
'''
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_rawcalls_55 as PR                                  # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
OUT = os.path.join(ROOT, 'build', 'raw_targets_shippable_55.json')


def ctx():
    import csv
    import io
    layout = NZ.load_layout()
    oracle = {}
    p = os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl')
    for line in open(p, encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def main():
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    installed = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                installed.add(m.group(1))
    missing = collections.Counter()
    callers = collections.defaultdict(set)
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            txt = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            body = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
            body = re.sub(r'//[^\n]*', ' ', body)
            for t in PR.raw_targets(body):
                e = t.lower().replace('0x', '').lstrip('0').rjust(8, '0')
                if e not in installed:
                    missing[e] += 1
                    callers[e].add(m.group(1))
    print('distinct non-native raw-call targets: %d (top by call sites)' % len(missing))
    layout, names, oracle = ctx()
    ships, refused, nolit = [], [], []
    reasons = collections.Counter()
    for e, _cnt in missing.most_common(120):
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            nolit.append(e)
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            out = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception as exc:                                # noqa: BLE001
            refused.append(e)
            reasons['raised %s' % str(exc)[:40]] += 1
            continue
        if out and out[0]:
            ships.append(e)
        else:
            refused.append(e)
            why = ((out[3] if (out and len(out) > 3) else '') or 'no reason')[:70]
            reasons[re.sub(r'0x[0-9a-fA-F]+', '0xX', why)] += 1
    total_sites = sum(missing[e] for e in ships)
    print('of the top 120: %d SHIP now (%d call sites released), %d refused, %d have no vendor lift'
          % (len(ships), total_sites, len(refused), len(nolit)))
    print('\nwhy the refused ones refuse:')
    for k, n in reasons.most_common(8):
        print('  %4d  %s' % (n, k))
    json.dump({'ships': ships, 'sites': {e: missing[e] for e in ships},
               'callers': {e: sorted(callers[e]) for e in ships}},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    print('\nwrote %s' % os.path.relpath(OUT, ROOT))
    print('top shippable targets: %s' % sorted(((missing[e], e) for e in ships), reverse=True)[:12])
    return 0


if __name__ == '__main__':
    sys.exit(main())
