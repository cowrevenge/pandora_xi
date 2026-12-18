# -*- coding: utf-8 -*-
"""Why is the control's candidate pool empty after the population filter?"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
import fx242 as FX
HELD = FX.frozen_set()
print('registry rows: %d ; HELD %d' % (len(reg), len(HELD)))
hex8 = re.compile(r'[0-9a-f]{8}')
have_file = sum(1 for e, r in reg.items() if hex8.fullmatch(str(e)) and (r or {}).get('file'))
notmach = sum(1 for e, r in reg.items() if hex8.fullmatch(str(e)) and (r or {}).get('file')
              and (r or {}).get('kind') != 'machine')
both = [e for e, r in reg.items() if hex8.fullmatch(str(e)) and (r or {}).get('file')
        and (r or {}).get('kind') != 'machine' and e not in HELD]
print('with file: %d ; not machine: %d ; not held: %d' % (have_file, notmach, len(both)))
kinds = {}
for e, r in reg.items():
    k = (r or {}).get('kind')
    kinds[k] = kinds.get(k, 0) + 1
print('kind values seen: %s' % kinds)
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
print('LIFTED exists: %s (%s)' % (LIFTED, os.path.isdir(LIFTED)))
if os.path.isdir(LIFTED):
    fs = os.listdir(LIFTED)
    print('lifted files: %d ; sample %s' % (len(fs), fs[:3]))
    print('candidates with a lift: %d' % sum(1 for e in both[:2000]
                                             if os.path.isfile(os.path.join(LIFTED, 'cow_%s.c' % e))))
