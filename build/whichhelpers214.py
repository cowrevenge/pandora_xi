"""Pass 214 follow-up: the listing is honest but thin - VCalibrate2 only gained 0x0/0x4, while pass 213 named
0xd4/0xd8/0xf0 as the offsets the class needs (they are reached through `edi = t1` where t1 is the result of
cow_stdcall to 0x101747f0). My rewritten evidence rules only accept thiscall/bridge/call_regs/fastcall, so a
STD_CALL result never counts as evidence C. Ask: which helpers actually appear as the producer of a variable that
is later used as an object, and what class does the file's own oracle give those targets?
"""
import collections
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
os.environ['PNX_OBJVAR_UNKNOWN'] = '1'
import mine_fields as MF

CALL = re.compile(r'\b([A-Za-z_]\w*)\s*=\s*(cow_thiscall|cow_bridge\w*|cow_call_regs|cow_fastcall|cow_stdcall'
                  r'|cow_cdecl|cow_call\w*)\s*\(([^;]*)\)\s*;', re.S)
same_class = collections.Counter()
other_class = collections.Counter()
for fn in sorted(os.listdir(MF.LIFTED)):
    if not re.fullmatch(r'cow_([0-9a-f]{8})\.c', fn):
        continue
    e = fn[4:12]
    cls = MF.class_of(int(e, 16))[0]
    if not cls or MF.norm_class(cls) != MF.norm_class('VCalibrate2'):
        continue
    txt = io.open(os.path.join(MF.LIFTED, fn), encoding='utf-8', errors='replace').read()
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    for m in CALL.finditer(body):
        dest, helper, argtext = m.group(1), m.group(2), m.group(3)
        tgt = re.search(r'(?:COW_IMG\(\s*)?(0x[0-9a-fA-F]{5,10})', argtext)
        if not tgt:
            continue
        c = MF.class_of(int(tgt.group(1), 16))[0]
        same = bool(c) and MF.norm_class(c) == MF.norm_class(cls)
        # is the destination used as an object later?
        used = re.search(r'\b(?:rd\d+|rdf\d+|wr\d+|wrf\d+)\s*\(\s*%s\s*[+-]' % re.escape(dest), body)
        if used:
            (same_class if same else other_class)[(helper, c or '-')] += 1
print('destinations later used with an offset, call to a SAME-class callee:')
for k, v in same_class.most_common(12):
    print('   ', k, v)
print('...to a DIFFERENT-class callee:')
for k, v in other_class.most_common(12):
    print('   ', k, v)
