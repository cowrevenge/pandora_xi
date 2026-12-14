"""PASS 170: for each row, WHICH gate stops the existing residue arm from naming the value.

The machinery is already there (pass 99 calls callee_param_frame_offset, and pass 102 admits the `g->esp`
spelling gated on the callee's OWN `const uint32_t sp0 = g->esp;`). So a row that still says `callee parameter
arg1 is neither a register slot we model nor a call argument` is failing one of those gates, not needing a new
idea. Walk them one by one and print the answer at each, so the pass fixes the gate that is actually shut.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
PAT = re.compile(r'callee 0x([0-9a-f]{8}) reads/writes machine registers[^;]*?'
                 r'callee parameter (\w+) is neither a register slot we model nor a call argument')
seen = set()
for r in rows:
    for m in PAT.finditer(r.get('live_why') or ''):
        callee, name = m.group(1), m.group(2)
        if (callee, name) in seen:
            continue
        seen.add((callee, name))
        ent = I.REG.get(callee) or {}
        print('\n=== row %s  callee 0x%s  parameter %s  (installed=%s)'
              % (r['entry'], callee, name, bool(ent)))
        try:
            src = NZ.callee_param_sources(callee)
            rhs = src.get(name)
            print('    sources has the name: %s   rhs=%r' % (rhs is not None, (rhs or '')[:90]))
            if rhs is None:
                print('    ALL sources for the callee: %s' % sorted(src)[:10])
                continue
            print('    _sourced_from_stack: %s' % NZ._sourced_from_stack(rhs))
            print('    _sp0_bound_to_esp : %s' % NZ._sp0_bound_to_esp(callee))
            print('    _SP_READ93 match  : %s' % bool(NZ._SP_READ93.search(rhs)))
            print('    _SP_READ102 match : %s' % bool(NZ._SP_READ102.search(rhs)))
            print('    frame_offset      : %r' % NZ.callee_param_frame_offset(callee, name))
        except Exception as ex:                                  # noqa: BLE001
            print('    raised %r' % (ex,))
