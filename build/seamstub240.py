# -*- coding: utf-8 -*-
"""What does the seam stub CALL, and who defines that? (pass 240)

link_files_for is right about the arm: with PNX_STUB_SEAM222=1 the callee 10043f00 is stubbed
(LAST_STUBBED) and only its HEADER is compiled, because the stub is supposed to replace its body. But
the row then dies before a verdict: 10043e40 and 1005e300 come back 'no adapter' and 1011d970
'link_error'. So print the stub the generator writes for a seam callee and ask which symbols it needs
and which compiled file provides them.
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

ROW = '10043e40'


def main() -> int:
    os.environ['PNX_STUB_SEAM222'] = '1'
    import importlib.util
    spec = importlib.util.spec_from_file_location('jn240g', os.path.join(ROOT, 'tools', 'judge_native.py'))
    J = importlib.util.module_from_spec(spec)
    sys.modules[spec.name] = J
    spec.loader.exec_module(J)
    reg = J._registry()
    callee = (reg.get(ROW) or {}).get('tail_seam')
    print('row %s tail_seam callee %s kind=%s' % (ROW, callee, (reg.get(callee) or {}).get('kind')))

    stub, why = J.STUBS.stub_for(callee, None)
    print('\n--- stub_for(%s) reason=%s ---' % (callee, why))
    if stub:
        print(stub)
        names = sorted(set(re.findall(r'\b(cow_[A-Za-z0-9_]+|f_[0-9a-f]{8}|[a-zA-Z_]\w*_10043f00)\b', stub)))
        print('\nsymbols the stub references: %s' % names[:30])
        files = J.link_files_for(ROW)
        print('compiled sources: %s' % [os.path.basename(p) for p in files])
        txts = {}
        for p in files:
            try:
                txts[os.path.basename(p)] = open(p, encoding='utf-8', errors='replace').read()
            except OSError:
                pass
        blob = '\n'.join(txts.values())
        for n in names:
            defined = re.search(r'\b%s\s*\(' % re.escape(n), blob)
            print('  %-42s defined in the compiled set? %s' % (n, bool(defined)))
        # the shim in the tree is what actually gets compiled
        treeshim = os.path.join(J.TREE, 'cow_%s.c' % ROW)
        if os.path.isfile(treeshim):
            t = open(treeshim, encoding='utf-8', errors='replace').read()
            print('\n--- shim in TREE (%d bytes) ---' % len(t))
            for ln in t.splitlines():
                if any(k in ln for k in ('pnx_ref_guest', 'pnx_tail_', 'cow_stub_call', 'cow_adapter_',
                                         'pnx_seam', 'cow_thiscall', 'cow_lift_')):
                    print('   ', ln.strip()[:150])
    return 0


if __name__ == '__main__':
    sys.exit(main())
