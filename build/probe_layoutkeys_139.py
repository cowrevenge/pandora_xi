"""PASS 139: what does load_layout() actually key on, and does the station read layout for member names?"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                            # noqa: E402

CLS = sys.argv[1] if len(sys.argv) > 1 else 'CTkDrawMessageWindow'
raw = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))
print('layout_index.json keys total : %d' % len(raw))
print('raw key present              : %s' % (CLS in raw))
if CLS in raw:
    v = raw[CLS]
    print('raw value type/preview       : %s %s' % (type(v).__name__, str(v)[:200]))
lay = NZ.load_layout()
print('load_layout keys total       : %d' % len(lay))
hits = [k for k in lay if CLS.lower() in str(k).lower()]
print('keys matching %s : %s' % (CLS, hits[:5]))
print('norm(%r) = %r' % (CLS, NZ.norm(CLS)))
if NZ.norm(CLS) in lay:
    print('entry under norm             : %s' % str(lay[NZ.norm(CLS)])[:220])
print('\nSample of layout keys: %s' % list(lay)[:6])

# does the station use layout for member names at all? find the read site
src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
import re
uses = [i + 1 for i, l in enumerate(src.splitlines()) if 'layout[' in l or 'layout.get(' in l]
print('lines touching layout[...] / layout.get(: %d (first: %s)' % (len(uses), uses[:12]))
