"""Pass 30: walk one dependency chain to its bottom and show what each link refuses for.

The census says the largest blocker is 'guest call: bridge target not native yet' (3,180 rows), and the
top awaited target is 0x10311bf0 with 620 dependent rows - which itself waits on 0x10312eed. That is not
a class to guess at, it is a chain to read: if the bottom link is one clause in the rewriter, one change
releases the whole fan-out; if the bottom is a missing vendor lift, no amount of work in this tree can
release it and it should be reported, not ground on.

For each link it prints the census reason, and for a link with no census row it asks the GENERATOR (with
the why-cache, so the run is resumable) rather than trusting silence. `--entries` names the heads to walk.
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
import fwd26_cache as FC                                        # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
TARGET = re.compile(r'(?:bridge target|callee) 0x([0-9a-f]{6,8}) not native yet')


def load():
    reg = json.load(open(REG, encoding='utf-8'))
    lifted = {f[4:-2] for f in os.listdir(LIFTED) if f.endswith('.c')}
    why, deps = {}, collections.defaultdict(set)
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        e = r['entry']
        w = (r.get('why') or '')
        det = (r.get('detail') or '')
        why[e] = (w + ' | ' + det).strip(' |')
        for t in TARGET.findall(w + ' ' + det):
            t = t[-8:].lstrip('0') or '0'
            if t != e:
                deps[e].add(t)
    return reg, lifted, why, deps


def generator_why(e, lifted, cache):
    """Ask the rewriter itself, because a link with no census row is not a native link.

    The census is a snapshot: an entry can be missing from it because it was never attempted, because it
    shipped, or because the census predates the rules that would refuse it. Only the generator can say
    why THIS text does not release.
    """
    key = '%s|%s' % (FC.sha_file(NZ.__file__), e)
    if key in cache:
        return cache[key]
    lift = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(lift):
        cache[key] = 'NO VENDOR LIFT'
        return cache[key]
    txt = open(lift, encoding='utf-8', errors='replace').read()
    try:
        res = NZ.transpile(e, txt, LAYOUT, {}, '', REGISTRY)
        w = (res[3] if res and res[3] else ('RELEASES (generator would ship it)' if res else 'no result'))
    except Exception as exc:                                    # noqa: BLE001
        w = 'generator raised: %s' % str(exc)[:160]
    cache[key] = w
    return w


LAYOUT = None
REGISTRY = None


def main():
    global LAYOUT, REGISTRY
    reg, lifted, why, deps = load()
    LAYOUT = NZ.load_layout()
    REGISTRY = reg
    heads = []
    for a in sys.argv[1:]:
        if a.startswith('--'):
            continue
        heads += [x.strip().lower() for x in a.split(',') if x.strip()]
    if not heads:
        heads = ['10311bf0']
    dependents = collections.defaultdict(set)
    for e, ts in deps.items():
        for t in ts:
            dependents[t].add(e)
    cache = FC.load()
    for h in heads:
        print('\n=== chain from 0x%s (%d dependent rows) ===' % (h, len(dependents.get(h, ()))))
        seen = []
        cur = h
        for _depth in range(16):
            if cur in seen:
                print('   CYCLE back to 0x%s  (%s)' % (cur, ' -> '.join(seen[seen.index(cur):])))
                break
            seen.append(cur)
            w = why.get(cur)
            src = 'census'
            if not w:
                w = generator_why(cur, lifted, cache)
                src = 'generator'
            n = len(dependents.get(cur, ()))
            print('   0x%-9s %-9s %3d dependents  %s' % (cur, src, n, (w or '')[:150]))
            nxt = sorted(t for t in deps.get(cur, ()) if t not in seen)
            if not nxt:
                print('   bottom: 0x%s' % cur)
                break
            # follow the link that gates the most rows, not the first alphabetically
            cur = max(nxt, key=lambda t: len(dependents.get(t, ())))
        print('   fan-out above 0x%s: %d rows' % (seen[-1], len(dependents.get(seen[-1], ()))))
    FC.save(cache)
    return 0


if __name__ == '__main__':
    sys.exit(main())
