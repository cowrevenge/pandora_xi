"""Pass 59 pricing: ask the CURRENT generator about EVERY sole-gating callee, not the top 60.

build/price_callees_52.py is the right instrument with a limit that is too small: it ranks callees by how
many rows they gate BY THEMSELVES and then asks the generator about the top 60. Pass 56 found three ready
callees inside that window, and since then passes 54, 55, 57 and 58 each taught the generator new shapes
(the cow_ x87 helpers, calling an installed callee, a callee register input from the caller's machine
input, and the callee's stack argument). A callee that was an honest wait in November may ship today, and
`not native yet` is again the largest class in the tree (this run: ~750 uninstalled rows name a callee that
is simply not installed).

So: same three answers per callee (already installed / ships now / the sentence that refuses it), but over
the whole list. Read only - it calls transpile and never writes a unit. Writes build/ready_callees_59.json
for build/install_callees_59.py to consume.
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
import price_callees_52 as P52                                   # noqa: E402

LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
OUT = os.path.join(ROOT, 'build', 'ready_callees_59.json')
LIMIT = int(os.environ.get('CLIMIT', '500'))


def main():
    layout, names, oracle = P52.ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    disk = P52.installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))]
    sole = collections.Counter()
    dependents = collections.defaultdict(set)
    for r in rows:
        parts = [p.strip() for p in re.split(r';(?=[a-zA-Z])', r.get('why') or '') if p.strip()]
        waits = [p for p in parts if 'not native yet' in p]
        if waits and len(parts) == len(waits):
            for p in waits:
                m = re.search(r'(?:callee|bridge target) (0x[0-9a-f]+)', p)
                if m:
                    key = m.group(1).replace('0x', '').lstrip('0')
                    sole[key] += 1
                    dependents[key].add(r['entry'])
    print('callees that gate rows BY THEMSELVES: %d distinct; asking %d of them'
          % (len(sole), min(LIMIT, len(sole))))
    install, honest, already = [], [], 0
    why = collections.Counter()
    for key, n in sole.most_common(LIMIT):
        e = key
        full = '%08x' % int(e, 16)
        if e in disk or full in disk:
            already += 1
            continue
        lift = os.path.join(LIFTED, 'cow_%s.c' % full)
        if not os.path.exists(lift):
            honest.append((e, n, 'no vendor lift on disk'))
            why['no vendor lift'] += n
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(full, txt, layout, names, oracle.get(e, ''), reg)
        except Exception as exc:                                # noqa: BLE001
            honest.append((e, n, 'raised %s' % str(exc)[:60]))
            why['raised ' + str(exc)[:40]] += n
            continue
        body = (r[0] if r else '') or ''
        reason = (r[3] if (r and len(r) > 3) else '') or ''
        if body:
            install.append((e, n, len(dependents[key])))
        else:
            honest.append((e, n, reason[:120]))
            why[re.sub(r'0x[0-9a-f]+', '0xX', reason)[:78]] += n
    print('\nREADY TO INSTALL (transpiles clean today): %d callees, %d sole rows'
          % (len(install), sum(i[1] for i in install)))
    for e, n, d in install[:25]:
        print('   0x%-8s sole-rows=%-4d dependents=%d' % (e, n, d))
    print('\nHONEST WAITS: %d callees. Their sentences by rows gated:' % len(honest))
    for k, v in why.most_common(12):
        print('   %5d rows  %s' % (v, k))
    print('\nalready installed and skipped: %d' % already)
    json.dump([[e, n, d] for e, n, d in install], open(OUT, 'w'), indent=1)
    print('wrote %s' % os.path.relpath(OUT, ROOT))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
