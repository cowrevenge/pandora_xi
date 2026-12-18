# -*- coding: utf-8 -*-
"""Un-remove the refused units the compiler proves are still needed.

build/refusals242.py decided removals from the registry's CURRENT name and a #include that carries the entry.
Both are the station's own bookkeeping, and a caller written in an earlier round does not always agree with
it - so after the removals the compiler names callees whose files are gone: `call to undeclared function
'TextInputFiles_WaitThenHandleFileEvent'`, `'input_action_value_get'`, `'ntTimeNowGet'`, and
`'<Name>_<entry>.h' file not found`.

This stops guessing and reads the ANSWER off the compiler's own message: for every failing row in
build/fixloop242.json it extracts the missing NAME or the missing HEADER, resolves that to an entry through
HEAD's registry (the name field, or the header stem, or the entry in the file name), and restores HEAD's pair
and record. A name that resolves to no entry is printed - an unresolvable name means the callee was never a
unit here and the failure belongs to another lane, so it must not be papered over.
"""
from __future__ import annotations

import collections
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.join(HERE, os.pardir)
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
FAILS = os.path.join(HERE, 'fixloop242.json')


def run(argv):
    return subprocess.run(argv, cwd=ROOT, capture_output=True, text=True,
                          encoding='utf-8', errors='replace')


def main() -> int:
    do = '--write' in sys.argv
    rounds = json.load(open(FAILS, encoding='utf-8')) if os.path.isfile(FAILS) else []
    if not rounds:
        print('no build/fixloop242.json yet')
        return 1
    detail = rounds[-1].get('detail') or {}
    reg = json.load(open(REG, encoding='utf-8'))
    headreg = json.loads(run(['git', 'show', 'HEAD:notes/native_registry.json']).stdout or '{}')

    by_name = collections.defaultdict(set)
    by_stem = collections.defaultdict(set)
    for e, rec in list(headreg.items()) + list(reg.items()):
        if not rec:
            continue
        if rec.get('name'):
            by_name[rec['name']].add(e)
        if rec.get('header'):
            stem = re.sub(r'\.h$', '', os.path.basename(rec['header']))
            stem = re.sub(r'_%s$' % e, '', stem)
            by_stem[stem].add(e)

    need = set()                      # a SET: Counter |= set raised AttributeError ('no attribute items')
    unresolved = collections.Counter()
    for e, msgs in detail.items():
        for m in msgs:
            mm = re.search(r"call to undeclared function '(\w+)'", m)
            if mm:
                nm = mm.group(1)
                hits = by_name.get(nm) or by_stem.get(nm) or set()
                if len(hits) == 1:
                    need |= hits
                else:
                    unresolved['%s (%d candidates)' % (nm, len(hits))] += 1
                continue
            mm = re.search(r"'([\w./+-]+\.h)' file not found", m)
            if mm:
                h = mm.group(1)
                me = re.search(r'_([0-9a-f]{8})\.h$', h)
                if me:
                    need.add(me.group(1))
                else:
                    unresolved[h] += 1
    need = sorted(need)
    print('callees the compiler proves are still needed: %d' % len(need))
    print('unresolved names (a different lane, printed not smoothed):')
    for k, n in unresolved.most_common(15):
        print('   %3d  %s' % (n, k))

    if not do:
        print('dry run; pass --write to restore them')
        return 0
    n = 0
    for e in need:
        hr = headreg.get(e) or {}
        paths = [v for v in (hr.get('header'), hr.get('file')) if v]
        if not paths:
            r = run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native'])
            paths = [q for q in r.stdout.split() if q.endswith('_%s.c' % e) or q.endswith('_%s.h' % e)]
        for p in paths:
            p = p.replace('\\', '/')
            if not p.startswith('src/'):
                p = os.path.join('src', 'native', p)
            r = run(['git', 'checkout', 'HEAD', '--', p])
            if r.returncode == 0:
                n += 1
            else:
                print('   restore failed %s: %s' % (p, (r.stderr or '').strip()[:90]))
        if hr and reg.get(e) != hr:
            reg[e] = hr
            n += 1
    json.dump(reg, open(REG, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    print('restored %d paths/records for %d callees' % (n, len(need)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
