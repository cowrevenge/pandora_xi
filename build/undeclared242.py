# -*- coding: utf-8 -*-
"""For the biggest failing cell, is the callee a machine row, a missing header, or a name that moved?

300 units fail and 39 of them name ONE missing function, TextInputFiles_WaitThenHandleFileEvent. Before
writing any rule I ask three cheap questions about every name the compiler says is undeclared:
  - does the registry have a row with that name, and of what kind (native / machine)?
  - does its header exist on disk, and does that header DECLARE the name the caller uses?
  - does the failing caller #include that header?
The answer decides whether this is the machine-callee crossing lane (a machine row declares a PnxMach adapter,
so a native caller calling the plain C name is undeclared), a stale include, or a widened-arity problem.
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
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
FAILS = os.path.join(HERE, 'fixloop242.json')


def main() -> int:
    rounds = json.load(open(FAILS, encoding='utf-8')) if os.path.isfile(FAILS) else []
    detail = (rounds[-1].get('detail') if rounds else {}) or {}
    reg = json.load(open(REG, encoding='utf-8'))
    names = collections.Counter()
    who = collections.defaultdict(list)
    for e, msgs in detail.items():
        for m in msgs:
            mm = re.search(r"call to undeclared function '(\w+)'", m)
            if mm:
                names[mm.group(1)] += 1
                who[mm.group(1)].append(e)
    print('distinct undeclared names: %d ; rows affected: %d' % (len(names), len(detail)))
    kinds = collections.Counter()
    for nm, n in names.most_common(14):
        rows = [e for e, rec in reg.items() if (rec or {}).get('name') == nm]
        if not rows:
            kinds['no registry row'] += 1
            print('  %-46s x%-3d  NO registry row with that name' % (nm, n))
            continue
        e = rows[0]
        rec = reg[e]
        hdr = (rec or {}).get('header')
        hp = None
        if hdr:
            for dp, _d, fs in os.walk(NATIVE):
                if hdr in fs:
                    hp = os.path.join(dp, hdr)
                    break
        decl = ''
        if hp:
            t = open(hp, encoding='utf-8', errors='replace').read()
            decl = 'declares it' if re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), t) else 'DOES NOT declare it'
        callers = who[nm][:3]
        inc = []
        for c in callers:
            for dp, _d, fs in os.walk(NATIVE):
                if ('%s_%s.c' % (rec.get('name'), c)) in fs:
                    t = open(os.path.join(dp, '%s_%s.c' % (rec.get('name'), c)),
                             encoding='utf-8', errors='replace').read()
                    inc.append('incl' if hp and os.path.basename(hp) in t else 'NO-INCL')
                    break
        kinds['%s / header %s / caller %s' % (rec.get('kind') or 'native',
                                             'missing' if not hp else (decl or '?'),
                                             ','.join(inc) or '?')] += 1
        print('  %-46s x%-3d  callee=%s kind=%s header=%s %s  callers:%s'
              % (nm, n, e, rec.get('kind') or 'native', 'MISSING' if not hp else os.path.relpath(hp, ROOT),
                 decl, ' '.join('%s:%s' % (c, i) for c, i in zip(callers, inc))))
    print('\npatterns:')
    for k, n in kinds.most_common():
        print('   %3d  %s' % (n, k))
    return 0


if __name__ == '__main__':
    sys.exit(main())
