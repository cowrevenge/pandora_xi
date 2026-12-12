"""Pass 34: why did 353 installed units move the native counter by only ~94?

tools/build.py classify() is the definition of native (no Guest*, no rd32/wr32, no sp0 slots); nativeize shipping
a file and the board counting it as native are two different gates. Print, for the units this pass installed, the
tells that keep them out of the native number, grouped, with a couple of examples each.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

REL = os.path.join(ROOT, 'build', 'released_34.json')
NATIVE = os.path.join(ROOT, 'src', 'native')


def find_unit(e):
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('_%s.c' % e):
                return os.path.join(dp, f)
    return None


def main():
    entries = json.load(open(REL, encoding='utf-8'))
    native, notnative, missing = [], [], []
    tells = collections.Counter()
    examples = {}
    for e in entries:
        p = find_unit(e)
        if not p:
            missing.append(e)
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        # the real contract: classify(TEXT) returns the LIST of guest-shape tells; an empty list is native
        try:
            hits = BD.classify(txt)
        except Exception as exc:                                # noqa: BLE001
            hits = ['classify raised: %s' % str(exc)[:60]]
        if not hits:
            native.append(e)
        else:
            notnative.append(e)
            key = ' + '.join(hits)[:90]
            tells[key] += 1
            examples.setdefault(key, e)
    print('installed %d | classified native %d | not native %d | no file %d'
          % (len(entries), len(native), len(notnative), len(missing)))
    print('\ntells keeping them out:')
    for why, n in tells.most_common(14):
        print('  %5d  %s   (e.g. %s)' % (n, why, examples[why]))
    json.dump(native, open(os.path.join(ROOT, 'build', 'released_34_native.json'), 'w'), indent=1)
    json.dump(notnative, open(os.path.join(ROOT, 'build', 'released_34_notnative.json'), 'w'), indent=1)
    return 0


if __name__ == '__main__':
    sys.exit(main())
