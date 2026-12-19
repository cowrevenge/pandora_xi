# -*- coding: utf-8 -*-
"""Who is the callee in the arity failures, and is it a row the station refuses?

The compiler loop converged at 54 failing units and stopped because re-rendering does not change them. 44 say
`too many arguments to function call`, 4 say `too few`, 5 are `incompatible integer to pointer conversion`, and
one cannot find `rand_103149e0.h`. For each one I need the CALLEE, because that is where the fix goes: parse
the unit's own calls against the headers it includes and print which header disagrees, plus whether the station
refuses that row (a refusal means the file on disk is not what the current station would write, which is a
recorded condition, not a bug to grind).
"""
from __future__ import annotations

import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
FAILS = os.path.join(HERE, 'fixloop242.json')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')


def main() -> int:
    rounds = json.load(open(FAILS, encoding='utf-8')) if os.path.isfile(FAILS) else []
    if not rounds:
        print('no failing list')
        return 1
    detail = rounds[-1].get('detail') or {}
    reg = json.load(open(REG, encoding='utf-8'))
    hdr = {}
    src = {}
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            if fn.endswith('.h'):
                hdr[fn] = os.path.join(dp, fn)
            elif fn.endswith('.c'):
                m = re.search(r'_([0-9a-f]{8})\.c$', fn)
                if m:
                    src[m.group(1)] = os.path.join(dp, fn)
    refused = set()
    if os.path.isfile(CENSUS):
        import csv
        with open(CENSUS, encoding='utf-8', errors='replace', newline='') as fh:
            for row in csv.DictReader(fh):
                e = (row.get('entry') or '').strip().lower()
                if e:
                    refused.add(e)

    def params(t):
        m = re.search(r'^[^\n#/][^\n]*?\b(\w+)\s*\(([^;]*)\)\s*;', t or '', re.M | re.S)
        if not m:
            return None
        return [a.strip() for a in m.group(2).split(',') if a.strip() and a.strip() != 'void']

    cells = collections.Counter()
    for e, msgs in sorted(detail.items()):
        p = src.get(e)
        t = open(p, encoding='utf-8', errors='replace').read() if p else ''
        includes = re.findall(r'#\s*include\s+"([^"]+\.h)"', t)
        bad = []
        for inc in includes:
            hp = hdr.get(inc)
            if not hp:
                bad.append('%s MISSING' % inc)
                continue
            pr = params(open(hp, encoding='utf-8', errors='replace').read())
            if pr is None:
                bad.append('%s no-proto' % inc)
        m = re.search(r"undeclared identifier '(\w+)'", ' '.join(msgs))
        m2 = re.search(r"'([\w./+-]+\.h)' file not found", ' '.join(msgs))
        cell = ('missing-header ' + m2.group(1)) if m2 else ('undeclared ' + m.group(1)) if m else \
            (' '.join(msgs[0].split(': ', 1)[1].split()[:4]) if msgs else '?')
        cells[cell] += 1
        if cells[cell] <= 2:
            print('  %s  %s%s  includes=%d  missing=%s  refused_by_station=%s'
                  % (e, cell[:60], '', len(includes), bad[:2], e in refused))
    print('\ncells:')
    for k, n in cells.most_common(12):
        print('   %3d  %s' % (n, k))
    return 0


if __name__ == '__main__':
    sys.exit(main())
