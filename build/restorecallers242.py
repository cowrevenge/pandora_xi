# -*- coding: utf-8 -*-
"""Put back the renders that try to call a MACHINE callee by name - the crossing lane, priced by the compiler.

The 300 failing units are not 300 defects. build/undeclared242.py resolved every `call to undeclared function
'<name>'` to a registry row and the pattern is total: all 87 distinct names are `kind='machine'` rows whose
header under src/native/machine declares the PnxMach adapter (`pnxm_u<e>_cow_fn_<e>(PnxMach*, ...)`), not the
plain C name a native caller writes. So a re-rendered caller that REGWORD/ARGWORD pushed from a raw-address
call into a typed by-name call now calls a symbol nothing declares. That is the machine-callee CROSSING lane
(the 48 rows build/machine237_deferred.json names) - a lane the release must not walk through by guessing.

The honest move for THIS pass is a second withhold, on the caller side: a row whose failures are all explained
by machine callees goes back to HEAD's render (which compiles), and the lane is recorded. A row with any other
kind of error is left for the compiler loop, because that one the station may actually fix.

--write applies. It prints how many rows it restored and keeps a list for the worklog.
"""
from __future__ import annotations

import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
FAILS = os.path.join(HERE, 'fixloop242.json')
OUT = os.path.join(HERE, 'restorecallers242.json')


def run(argv):
    return subprocess.run(argv, cwd=ROOT, capture_output=True, text=True,
                          encoding='utf-8', errors='replace')


def main() -> int:
    do = '--write' in sys.argv
    rounds = json.load(open(FAILS, encoding='utf-8')) if os.path.isfile(FAILS) else []
    detail = (rounds[-1].get('detail') if rounds else {}) or {}
    reg = json.load(open(REG, encoding='utf-8'))
    headreg = json.loads(run(['git', 'show', 'HEAD:notes/native_registry.json']).stdout or '{}')
    mach_names = set()
    for e, rec in reg.items():
        if (rec or {}).get('kind') == 'machine' and rec.get('name'):
            mach_names.add(rec['name'])
            stem = re.sub(r'\.h$', '', os.path.basename(rec.get('header') or ''))
            mach_names.add(re.sub(r'_%s$' % e, '', stem) if stem else rec['name'])
    print('machine-visible names the tree cannot declare: %d' % len(mach_names))

    paths = {}
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            m = re.search(r'_([0-9a-f]{8})\.(c|h)$', fn)
            if m:
                paths.setdefault(m.group(1), {})[m.group(2)] = os.path.join(dp, fn)

    restore, leave = [], []
    for e, msgs in detail.items():
        names = set()
        other = 0
        for m in msgs:
            mm = re.search(r"call to undeclared function '(\w+)'", m)
            if mm:
                names.add(mm.group(1))
            elif "' file not found" in m:
                names.add(m.split("'")[1].rsplit('.', 1)[0])
            else:
                other += 1
        explained = bool(names) and all(nm in mach_names for nm in names)
        if explained and other == 0:
            restore.append(e)
        else:
            leave.append((e, sorted(names)[:3], other))
    print('rows explained ONLY by machine callees -> restore HEAD: %d' % len(restore))
    print('rows with another kind of error -> leave to the compiler loop: %d' % len(leave))
    for e, nm, other in leave[:10]:
        print('   leave %s names=%s other=%d' % (e, nm, other))
    json.dump({'restored': sorted(restore), 'left': [e for e, _n, _o in leave]},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    if not do:
        print('dry run; pass --write to apply')
        return 0
    n = 0
    for e in restore:
        hr = headreg.get(e) or {}
        for k in ('header', 'file'):
            v = hr.get(k)
            if not v:
                continue
            p = v.replace('\\', '/')
            if not p.startswith('src/'):
                hits = [q for q in run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native']
                                       ).stdout.split() if q.endswith('/' + os.path.basename(p))]
                p = hits[0] if hits else p
            r = run(['git', 'checkout', 'HEAD', '--', p])
            if r.returncode == 0:
                n += 1
            else:
                print('   restore failed %s: %s' % (p, (r.stderr or '').strip()[:90]))
        # remove a renamed pair so the entry cannot have two definitions
        cur = paths.get(e) or {}
        want = {os.path.normcase(os.path.join(ROOT, (hr.get(k) or '').replace('\\', '/')))
                for k in ('header', 'file') if hr.get(k)}
        for kind, p in cur.items():
            if os.path.normcase(p) not in want:
                try:
                    os.remove(p)
                    n += 1
                except OSError:
                    pass
        if hr and reg.get(e) != hr:
            reg[e] = hr
            n += 1
    json.dump(reg, open(REG, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    print('restored %d paths/records for %d rows' % (n, len(restore)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
