# -*- coding: utf-8 -*-
import io

p = r'build\patch_mcallee243.py'
s = io.open(p, encoding='utf-8').read()

old_start = s.index("    # 1. the bridge target resolution")
old_end = s.index("]\n\n\ndef _read():")
new_block = """    # every place a call target is resolved to an installed callee (three direct/bridge/tail sites, the
    # pass-184 thunk redirect, and the register-input lookup). The strings are copied from the file; the
    # first version of this script guessed 12- and 20-space indents and every assert would have fired.
    (\"\"\"        ent = registry.get('%08x' % tgt)\"\"\",
     \"\"\"        ent = callee_record_243(registry, tgt)\"\"\",
     3),
    (\"\"\"                _e184 = registry.get('%08x' % _t184)\"\"\",
     \"\"\"                _e184 = callee_record_243(registry, _t184)\"\"\",
     1),
    (\"\"\"                    _ent55 = registry.get('%08x' % addr)\"\"\",
     \"\"\"                    _ent55 = callee_record_243(registry, addr)\"\"\",
     1),
"""
s = s[:old_start] + new_block + s[old_end:]
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('rewrote HUNKS')
