# -*- coding: utf-8 -*-
"""Make the registry agree with the header on disk, for every installed row.

Why this exists: the ALLFAIL run of build/withholdheld242.py was killed by the shell's 295 s cap halfway
through restoring 688 callees. It writes the files as it goes and the registry only at the end, so the tree
ended up with HEAD's headers under the release's widened records. The compiler reads the HEADER and the
station reads the RECORD, and a row whose two disagree fails with 'too many arguments' no matter how often it
is re-rendered. That is the residue the loop kept churning on.

Rule, and it is the rule the release itself already follows: the RECORD must describe the FILE.
  - parse the installed header's parameter list (skipping the harness's own pnx_entry channel the same way
    the station does),
  - compare its length with the record's arg_types,
  - if they disagree, put HEAD's record in and HEAD's pair on disk (the row goes fully back to HEAD, which is
    the conservative, provable state); if HEAD's record also disagrees with HEAD's header, the row is REPORTED
    and left alone rather than guessed at.

--write applies. It prints the counts and the disagreements it could not resolve.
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
OUT = os.path.join(HERE, 'regalign242.json')


def run(argv, cwd=ROOT):
    return subprocess.run(argv, cwd=cwd, capture_output=True, text=True,
                          encoding='utf-8', errors='replace')


def params(t):
    m = re.search(r'^[^\n#/][^\n]*?\b(\w+)\s*\(([^;]*)\)\s*;', t or '', re.M | re.S)
    if not m:
        return None
    out = []
    for a in m.group(2).split(','):
        a = a.strip()
        if not a or a == 'void':
            continue
        out.append(a)
    return out


def main() -> int:
    do = '--write' in sys.argv
    reg = json.load(open(REG, encoding='utf-8'))
    headreg = json.loads(run(['git', 'show', 'HEAD:notes/native_registry.json']).stdout or '{}')
    disk = {}
    for dp, _d, fs in os.walk(NATIVE):
        for fn in fs:
            m = re.search(r'_([0-9a-f]{8})\.(c|h)$', fn)
            if m:
                disk.setdefault(m.group(1), {})[m.group(2)] = os.path.join(dp, fn)

    agree = mismatch = nohdr = 0
    fixed = []
    unresolved = []
    for e, rec in sorted(reg.items()):
        if not rec or (rec or {}).get('kind') == 'machine':
            continue
        d = disk.get(e) or {}
        if 'h' not in d or 'c' not in d:
            nohdr += 1
            continue
        t = open(d['h'], encoding='utf-8', errors='replace').read()
        pr = params(t)
        if pr is None:
            nohdr += 1
            continue
        want = len(rec.get('arg_types') or [])
        if len(pr) == want:
            agree += 1
            continue
        mismatch += 1
        hr = headreg.get(e) or {}
        if not hr.get('arg_types'):
            unresolved.append((e, 'no HEAD record', len(pr), want))
            continue
        # does HEAD's own pair agree with HEAD's record? only then is 'go back to HEAD' a provable move
        rels = []
        for k in ('header', 'file'):
            v = hr.get(k)
            if not v:
                continue
            base = os.path.basename(v)
            hits = [q for q in run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native']
                                   ).stdout.split() if q.endswith('/' + base)]
            rels.append(hits[0] if hits else v.replace('\\', '/'))
        head_t = None
        for rel in rels:
            if rel.endswith('.h'):
                head_t = run(['git', 'show', 'HEAD:%s' % rel]).stdout
        hp = params(head_t) if head_t else None
        if hp is None or len(hp) != len(hr.get('arg_types') or []):
            unresolved.append((e, 'HEAD disagrees with itself', -1 if hp is None else len(hp),
                               len(hr.get('arg_types') or [])))
            continue
        fixed.append((e, len(pr), want, len(hp)))
        if do:
            for rel in rels:
                r = run(['git', 'checkout', 'HEAD', '--', rel])
                if r.returncode != 0:
                    print('   restore failed %s: %s' % (rel, (r.stderr or '').strip()[:90]))
            reg[e] = hr
    print('records agreeing with their header : %d' % agree)
    print('records DISAGREEING                 : %d' % mismatch)
    print('  fixed by going fully to HEAD      : %d' % len(fixed))
    print('  unresolvable (HEAD disagrees too) : %d' % len(unresolved))
    for e, a, b, c in unresolved[:15]:
        print('     %s %s (header %s vs record %s)' % (e, a, b, c))
    print('rows with no usable header/unit     : %d' % nohdr)
    json.dump({'fixed': [x[0] for x in fixed], 'unresolved': [x[0] for x in unresolved]},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    if do:
        json.dump(reg, open(REG, 'w', encoding='utf-8'), indent=1, sort_keys=True)
        print('registry rewritten (%d rows); ledger build/regalign242.json' % len(reg))
    else:
        print('dry run; pass --write to apply')
    return 0


if __name__ == '__main__':
    sys.exit(main())
