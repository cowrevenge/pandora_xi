import os
import sys
import traceback
R = r'D:\Projects\Working\cowrevenge\pandora_xi'
sys.path.insert(0, os.path.join(R, 'tools'))
sys.path.insert(0, os.path.join(R, 'build'))
src = open(os.path.join(R, 'build', 'queue32.py'), encoding='utf-8').read()
i = src.index('def unit_sizes')
print('--- emitted ---')
print(src[i:i + 1200])
import queue32 as Q
print('has _RE234:', hasattr(Q, '_RE234'))
# replay the body WITHOUT the except to see the real error
import build as _BU
try:
    out = {}
    for _path, _rel, _text in _BU.units():
        _m = Q._RE234.search(_rel or '')
        if _m:
            out[_m.group(1)] = len(_text or '')
    print('manual map:', len(out))
except Exception:
    traceback.print_exc()
