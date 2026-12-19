# -*- coding: utf-8 -*-
"""Name the callee behind `too few arguments` in the last failing unit.

102f6c31 is the only unit the compiler still rejects: `too few arguments to function call, expected 7, have 4`.
It is a REFUSED row, so its file is HEAD's text and the only thing that can have changed is a callee's header.
build/withholdheld242.py answered '0 callees to withhold' because it only considers headers that differ from
HEAD - which is the right test for a widened callee, and it found none, so the callee must have been put back
to HEAD by the freeze while this caller's own text still expects the widened form, or the callee is a machine
row (the crossing lane, deliberately not reverted).

Print, per #include: the entry, the declared parameter count on disk, HEAD's declared count, whether the file
differs from HEAD, and the row's kind. That names the side that has to move.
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
ENTRIES = sys.argv[1:] or ['102f6c31']


def run(argv):
    return subprocess.run(argv, cwd=ROOT, capture_output=True, text=True,
                          encoding='utf-8', errors='replace')


def params(t):
    m = re.search(r'^[^\n#/][^\n]*?\b(\w+)\s*\(([^;]*)\)\s*;', t or '', re.M | re.S)
    if not m:
        return None
    return [a.strip() for a in m.group(2).split(',') if a.strip() and a.strip() != 'void']


def main() -> int:
    reg = json.load(open(REG, encoding='utf-8'))
    headreg = json.loads(run(['git', 'show', 'HEAD:notes/native_registry.json']).stdout or '{}')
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
    for e in ENTRIES:
        p = src.get(e)
        if not p:
            print('%s: not installed' % e)
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        print('=== %s  (%s)' % (e, os.path.relpath(p, ROOT)))
        for inc in re.findall(r'#\s*include\s+"([^"]+\.h)"', t):
            m = re.search(r'_([0-9a-f]{8})\.h$', inc)
            c = m.group(1) if m else None
            hp = hdr.get(inc)
            now = params(open(hp, encoding='utf-8', errors='replace').read()) if hp else None
            hr = headreg.get(c) or {}
            href = hr.get('header')
            head_t = None
            if href:
                hits = [q for q in run(['git', 'ls-tree', '-r', '--name-only', 'HEAD', '--', 'src/native']
                                       ).stdout.split() if q.endswith('/' + os.path.basename(href))]
                if hits:
                    head_t = run(['git', 'show', 'HEAD:%s' % hits[0]]).stdout
            was = params(head_t) if head_t else None
            rec = reg.get(c) or {}
            kind = rec.get('kind') or 'native'
            dirty = bool(run(['git', 'status', '--porcelain', '--',
                              os.path.relpath(hp, ROOT).replace('\\', '/')]
                             ).stdout.strip()) if hp else None
            call = re.search(r'(?<![\w.])%s\s*\(([^;]{0,400})\)\s*[;,]'
                             % re.escape(rec.get('name') or 'x'), t)
            supplied = None
            if call:
                supplied = len([a for a in call.group(1).split(',') if a.strip()])
            if (now is None and was is None) or (now and was and len(now) == len(was) and not dirty
                                                 and kind != 'machine'):
                continue
            print('   %-52s entry=%s kind=%-8s on-disk=%s HEAD=%s dirty=%s supplied=%s'
                  % (inc, c, kind, None if now is None else len(now),
                     None if was is None else len(was), dirty, supplied))
        print('   calls in the body naming a 7-param callee:')
        for mm in re.finditer(r'(?<![\w.])(\w+)\s*\(([^;]{0,300})\)\s*[;,]', t):
            nm, argstr = mm.group(1), mm.group(2)
            n_args = len([a for a in argstr.split(',') if a.strip()])
            for c2, rec2 in reg.items():
                if rec2 and rec2.get('name') == nm and n_args < 5:
                    hp = None
                    for k, v in hdr.items():
                        if k.endswith('_%s.h' % c2):
                            hp = v
                            break
                    pr = params(open(hp, encoding='utf-8', errors='replace').read()) if hp else None
                    if pr and len(pr) != n_args:
                        print('      %s(...): body supplies %d, header of %s declares %d'
                              % (nm, n_args, c2, len(pr)))
                    break
    return 0


if __name__ == '__main__':
    sys.exit(main())
