"""Pass 35 pre-work: the 93 sp0-tell units whose declaration my regex did not recognise.

build/sp0_census_34.py found 1,269 units blocked only by a DEAD `sp0` alias and 93 whose declaration form it did
not match. A rule must be written against a form that exists, so print the actual line (and any other line naming
sp0) for a sample of those 93, grouped by shape. Nothing is decided here; this is the read before the patch.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')
DECL = re.compile(r'^[ \t]*const unsigned char \*sp0 = pnx_sp0 \+ \((-?\w+)\);[ \t]*\n', re.M)
USE = re.compile(r'(?<![\w.])sp0\b')


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    return re.sub(r'//[^\n]*', '', t)


def main():
    shapes = collections.Counter()
    shown = 0
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = ENTRY.search(f)
            if not m:
                continue
            p = os.path.join(dp, f)
            txt = open(p, encoding='utf-8', errors='replace').read()
            if BD.classify(txt) != ['sp0 slot']:
                continue
            body = strip_comments(txt)
            if DECL.findall(body):
                continue
            lines = [l.rstrip() for l in body.splitlines() if USE.search(l)]
            shapes[tuple(sorted(set(re.sub(r'\b0x[0-9a-f]+\b', 'HEX', l.strip())[:95] for l in lines))[:3])] += 1
            if shown < 12:
                print('--- %s (%d sp0 line(s))' % (f, len(lines)))
                for l in lines[:4]:
                    print('    %s' % l.strip()[:140])
                shown += 1
    print('\ndistinct shapes among the 93: %d' % len(shapes))
    for k, n in shapes.most_common(6):
        print('  %3d  %s' % (n, ' // '.join(k)[:220]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
