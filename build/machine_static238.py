# -*- coding: utf-8 -*-
"""Static facts for the machine rows that never reached a verdict (pass 238).

Asks only what the prover needs on disk, and asks it of the ARTIFACTS THE PROVES USES, not of my
guesses: the unit, its header, the shim that #includes it and defines cow_adapter_<entry>, and the
headers that unit #includes (the file C1083 says is missing).
"""
from __future__ import annotations

import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

TREE = os.path.join(ROOT, 'build', 'judge_tree')
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')


def main() -> int:
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    groups = {}
    for e, v in have.items():
        r = v.get('reasons')
        r0 = (r[0] if isinstance(r, (list, tuple)) and r else v.get('why')) or ''
        if r0 in ('queue_missing', 'compile_blocked', 'C1083', 'no_adapter', 'compile_error',
                  'link_error', 'no_row_output', 'build_exception') or 'C1083' in str(r0):
            if reg.get(e, {}).get('kind') == 'machine':
                groups.setdefault('C1083' if 'C1083' in str(r0) else r0, []).append(e)

    tree_files = set(os.listdir(TREE)) if os.path.isdir(TREE) else set()
    print('judge_tree has %d files' % len(tree_files))
    for kind in sorted(groups, key=lambda k: -len(groups[k])):
        lst = sorted(groups[kind])
        print('\n=== %s: %d rows ===' % (kind, len(lst)))
        facts = {}
        for e in lst[:60]:
            rec = reg.get(e) or {}
            f = rec.get('file') or ''
            h = rec.get('header') or ''
            unit = os.path.isfile(os.path.join(ROOT, f)) if f else False
            hdr = os.path.isfile(os.path.join(ROOT, 'src', 'native', 'machine', h)) or \
                os.path.isfile(os.path.join(ROOT, 'src', 'native', h))
            shim_path = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
            shim = open(shim_path, encoding='utf-8', errors='replace').read() if os.path.isfile(shim_path) else None
            adapter = bool(shim and re.search(r'\bcow_adapter_%s\b' % e, shim))
            defines_self = bool(shim and re.search(r'\b%s\b' % (rec.get('name') or ''), shim))
            missing = []
            if shim:
                for inc in re.findall(r'#\s*include\s+"([^"]+)"', shim):
                    if inc in ('cow.h', 'cow_call.h', 'cow_rise.h', 'pnx_mach.h', 'guest.h',
                               'xi_native.h', 'types/classes.h', 'classes.h'):
                        continue
                    if not os.path.isfile(os.path.join(TREE, inc)) and \
                       not os.path.isfile(os.path.join(ROOT, 'src', 'native', 'machine', inc)) and \
                       not os.path.isfile(os.path.join(ROOT, 'src', 'native', inc)) and \
                       not os.path.isfile(os.path.join(ROOT, 'src', 'native', 'include', inc)):
                        missing.append(inc)
            key = (unit, hdr, shim is not None, adapter, defines_self, bool(missing))
            facts.setdefault(key, []).append((e, missing[:2]))
        for key, items in sorted(facts.items(), key=lambda kv: -len(kv[1])):
            unit, hdr, shim, adapter, defines_self, missing = key
            print('  %3d rows: unit=%s header=%s shim=%s adapter=%s name_in_shim=%s missing_include=%s  e.g. %s'
                  % (len(items), unit, hdr, shim, adapter, defines_self, missing,
                     ','.join(i[0] for i in items[:4])))
            if missing:
                print('        missing: %s' % (items[0][1],))
    return 0


if __name__ == '__main__':
    sys.exit(main())
