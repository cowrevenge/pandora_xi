# -*- coding: utf-8 -*-
"""What does PNX_STUB_SEAM222 do to the shim that makes 'no adapter' happen? (pass 240)

build/seam3_240.py measured: with the seam arm OFF all three counter-examples are gold (3/3, 3/3, 4/4
clean=100); with it ON they never reach a verdict - 10043e40 and 1005e300 come back 'no adapter' and
1011d970 'link_error'. Pass 222 recorded them failing on 'callee-saved register', so the switch is not
merely expensive any more, it is broken at the machinery level. The prover's table needs a
cow_adapter_<entry> for side B; if the stub paste consumes or renames it, that is exactly 'no adapter'.

No judging here: build the shim both ways and DIFF it.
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

ROWS = ['10043e40', '1005e300', '1011d970']


def build_shim(J, e):
    """Return the shim text the prover would compile for row e in the CURRENT configuration."""
    p = os.path.join(J.JUDGE_SRC, 'cow_%s.c' % e)
    if not os.path.exists(p):
        return None
    return open(p, encoding='utf-8', errors='replace').read()


def main() -> int:
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    P = os.path.join(ROOT, 'build')
    for e in ROWS:
        rec = reg.get(e) or {}
        print('=== %s tail_seam=%s name=%s' % (e, rec.get('tail_seam'), rec.get('name')))
        for arm in ('0', '1'):
            os.environ['PNX_STUB_SEAM222'] = arm
            import importlib.util
            spec = importlib.util.spec_from_file_location('jn240s_%s_%s' % (arm, e),
                                                          os.path.join(ROOT, 'tools', 'judge_native.py'))
            J = importlib.util.module_from_spec(spec)
            sys.modules[spec.name] = J
            spec.loader.exec_module(J)
            J.TREE = os.path.join(P, 'judge_tree_240s_%s_%s' % (arm, e))
            J.JUDGE_SRC = os.path.join(P, 'judge_src')          # the shared dir: what the prover uses
            J.PROOF = os.path.join(P, 'judge', 'proof_x86_240s.json')
            J.VERDICTS = os.path.join(P, 'judge', 'verdicts_x86_240s.json')
            try:
                ok = J.assemble([e])
            except Exception as exc:                            # noqa: BLE001
                print('  seam=%s assemble raised %r' % (arm, exc))
                continue
            txt = build_shim(J, e) or ''
            has_adapter = bool(re.search(r'\bcow_adapter_%s\b' % e, txt))
            defines_adapter = bool(re.search(r'void\s+cow_adapter_%s\s*\(' % e, txt))
            print('  seam=%s assemble=%s shim_len=%-6d adapter_named=%s adapter_DEFINED=%s '
                  'stub_calls=%d pnx_seam=%d'
                  % (arm, ok, len(txt), has_adapter, defines_adapter,
                     len(re.findall(r'pnx_ref_guest', txt)), txt.count('cow_stub_call')))
            if arm == '1' and not defines_adapter:
                # show the tail of the file so the missing definition is visible
                print('     ---- last 400 chars ----')
                print('     ' + txt[-400:].replace('\n', '\n     '))
        os.environ.pop('PNX_STUB_SEAM222', None)
    return 0


if __name__ == '__main__':
    sys.exit(main())
