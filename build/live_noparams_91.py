"""Pass 91: is the `no parameter list` register class real, or a stale census artifact?

build/diagnose_noparams_91.py found the surprising fact: NO registry entry with register effects has
`callee_params(...) is None` any more. That branch refuses only when the callee's header is not on disk,
and since the dependency-lane installs (passes 83, 89, 91a) the callees of these 61 rows are installed.
The census (build/native_refusals.csv, written 2026-12-13 23:38) predates those installs, so it may be
reporting refusals that no longer exist.

This asks the SHIPPING transpiler, live, for every not-installed row the census blamed on that sentence,
and prints (a) how many now come back clean, (b) what the live refusal reasons actually are - which is the
population a rule would have to serve. Writes nothing except the re-ask list.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import build as BD                                    # noqa: E402
import nativeize as NZ                                # noqa: E402
import price_callees_52 as P52                        # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))


def installed():
    out = set()
    for root, _d, files in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in files:
            m = re.search(r'_([0-9a-fA-F]{8})\.c$', f)
            if m:
                out.add(m.group(1).lower())
    return out


def main():
    reg_rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
                if 'no parameter list' in (r.get('why') or '')]
    disk = installed()
    todo = sorted({r['entry'].lower().rjust(8, '0') for r in reg_rows} - disk)
    print('census rows naming the refusal: %d ; not installed: %d' % (len(reg_rows), len(todo)))
    ctx = P52.ctx()
    layout, names, oracle = ctx
    clean, refused = [], collections.Counter()
    for e in todo:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            refused['no vendor unit at all'] += 1
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                                    # noqa: BLE001
            refused['RAISED %s' % str(exc)[:60]] += 1
            continue
        if not res or not res[0]:
            why = (res[3] if (res and len(res) > 3) else '') or 'no reason recorded'
            refused[re.sub(r'0x[0-9a-f]+', '0xX', why)[:150]] += 1
            continue
        hits = NZ.classify(res[0]) if hasattr(NZ, 'classify') else []
        if hits:
            refused['classifies non-native: %s' % ','.join(sorted(set(hits))[:3])[:110]] += 1
            continue
        clean.append(e)
    print('LIVE: comes back native now: %d / %d' % (len(clean), len(todo)))
    for k, v in refused.most_common(14):
        print('   %4d  %s' % (v, k))
    json.dump(clean, open(os.path.join(ROOT, 'build', 'reask_91c.json'), 'w'), indent=1)
    print('wrote build/reask_91c.json with %d entries' % len(clean))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
