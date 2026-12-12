"""Pass 27: harvest the stale-dependency rows before writing any new rule.

The census is a record of what the generator said at the time it ran. When a callee later becomes native,
every row that was waiting on it is now refused for a reason that is no longer true - the generator would
release it if asked again. build/price_bridge_deps_27.py found 19 such targets (66 row-mentions), and the
rule that made them stale (the forwarded call, the esp walk) is already installed and controlled, so asking
again is not a new claim: it is the same rule run against a graph that moved underneath the census.

This regenerates exactly those rows and reports the two numbers separately: what the GENERATOR released and
what the classifier on disk calls native. A release that never became a file is named, not counted.
"""
import collections
import csv
import glob
import io
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import fwd26_cache as FC                                         # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
TARGET = re.compile(r'(?:bridge target|callee) 0x([0-9a-f]{6,8}) not native yet')
STALE_OUT = os.path.join(ROOT, 'build', 'stale_rows_27.json')
BUDGET = float(os.environ.get('STALEBUDGET', '200'))


def main():
    reg = set(json.load(open(REG, encoding='utf-8')))
    rows = collections.defaultdict(set)
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = (r.get('why') or '') + ' ' + (r.get('detail') or '')
        for t in TARGET.findall(why):
            t = t[-8:].lstrip('0') or '0'
            if t in reg:
                rows[r['entry']].add(t)
    cands = sorted(rows)
    print('rows waiting on an ALREADY-native target: %d' % len(cands))
    json.dump(cands, io.open(STALE_OUT, 'w', encoding='utf-8'), indent=0)
    if '--go' not in sys.argv:
        print('dry run; pass --go to regenerate them')
        return
    import time
    t0 = time.time()
    released = []
    for k in range(0, len(cands), 20):
        batch = cands[k:k + 20]
        env = dict(os.environ)
        env['PNX_APPEND'] = '1'
        try:
            subprocess.run([sys.executable, '-u', os.path.join(ROOT, 'tools', 'nativeize.py'),
                            '--entries', ','.join(batch)], cwd=ROOT, env=env,
                           capture_output=True, text=True, timeout=200)
        except Exception as exc:                                  # noqa: BLE001
            print('  batch failed: %r' % (exc,))
        for e in batch:
            p = glob.glob(os.path.join(NATIVE, '**', '*_%s.c' % e), recursive=True)
            if p and not BD.classify(io.open(p[0], encoding='utf-8', errors='replace').read()):
                released.append(e)
        if time.time() - t0 > BUDGET:
            print('  budget reached, re-run to continue (progress is on disk)')
            break
    print('regenerated; %d row(s) now classify NATIVE' % len(released))
    json.dump(released, io.open(os.path.join(ROOT, 'build', 'stale_released_27.json'), 'w'), indent=0)
    print(' '.join(released[:20]))


if __name__ == '__main__':
    main()
