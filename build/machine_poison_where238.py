# -*- coding: utf-8 -*-
"""Where does the sabotage scribble actually go in a machine shim? (pass 238)

The shipping control (build/queue32.py:poison_x86) inserts
    wr32(0x10485699u, 0xDEADBEEFu); /* POISON */
before the FIRST line matching  ^(\s*)((?:uint32_t\s+r\s*=\s*)?[A-Za-z_]\w*\([^;]*\);)$
and then requires the row to stop passing. Measured: 12 of 12 machine gold rows still pass, while
native rows are certified by the same call. So either the line it picks is not on the executed path,
or the write it makes is not in the world the judge compares. Print the poisoned text and say which.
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

PAT = r'(?m)^(\s*)((?:uint32_t\s+r\s*=\s*)?[A-Za-z_]\w*\([^;]*\);)$'


def main() -> int:
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    import judge_native as JN
    gold = ['100083b0', '10054d70', '1013cec0']
    for e in gold:
        shim = JN.machine_shim_237(e)
        if not shim:
            print('%s: NO SHIM' % e)
            continue
        m = re.search(PAT, shim)
        if not m:
            print('%s: the control cannot even find a line' % e)
            continue
        line_no = shim[:m.start()].count('\n') + 1
        lines = shim.splitlines()
        print('=== %s: scribble goes BEFORE line %d: %r' % (e, line_no, lines[line_no - 1]))
        # is that line inside a function body? count braces before it
        depth = shim[:m.start()].count('{') - shim[:m.start()].count('}')
        print('    brace depth at the insert point: %d  (%s)'
              % (depth, 'FILE SCOPE - the poisoned line never runs' if depth == 0 else 'inside a body'))
        print('    shim body:')
        for i, ln in enumerate(lines, 1):
            print('      %2d| %s' % (i, ln))
        print()
    return 0


if __name__ == '__main__':
    sys.exit(main())
