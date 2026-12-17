"""Pass 231: what does the registry say a callee produces, and what does its published header declare?

The caller-side call is built from the registry record and the callee header, so a register effect that never
reached either is a GENERATOR gap, not a judgement. Print both, next to the vendor adapter lines that name the
registers the entry establishes (g->reg = ... before the lift call) and the one line it hands rt_return.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

VENDOR = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                     r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                      'src', 'lifted')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
idx = JS.native_index()

for e in [a for a in sys.argv[1:] if len(a) == 8]:
    rec = REG.get(e) or {}
    print('== %s  %s' % (e, rec.get('name')))
    print('   record: ' + json.dumps({k: rec.get(k) for k in
                                      ('ret', 'self', 'n_plain', 'n_stack', 'n_in', 'n_outs',
                                       'arg_types', 'tail_seam', 'call_seams', 'typed_class')}))
    hp = (idx.get(e) or {}).get('h')
    if hp and os.path.isfile(hp):
        txt = open(hp, encoding='utf-8', errors='replace').read()
        m = re.search(r'^(.*?)\s*\b\w+\s*\((.*?)\)\s*;', txt, re.M | re.S)
        print('   header: %s ( ... )' % (m.group(1).strip().replace('\n', ' ') if m else '?'))
        print('   params: %s' % (m.group(2).replace('\n', ' ') if m else '?'))
    vp = os.path.join(VENDOR, 'cow_%s.c' % e)
    if os.path.isfile(vp):
        v = open(vp, encoding='utf-8', errors='replace').read()
        ad = v[v.find('COW_ADAPTER BEGIN'):]
        print('   adapter establishes: %s' % sorted(set(re.findall(r'g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*=', ad))))
        print('   before the lift call: %s' % sorted(set(re.findall(
            r'g->(eax|ecx|edx|ebx|esi|edi|ebp)\s*=', ad[:ad.find('cow_lift_')] if 'cow_lift_' in ad else ad))))
        print('   rt_return: %s' % (re.findall(r'rt_return\(g,[^;]*;', ad) or ['(none)']))
        print('   contract: %s' % (re.findall(r'COW_CONTRACT[^\n]*', v) or ['(none)']))
        print('   body calls: %s' % sorted(set(re.findall(r'cow_(?:thiscall|cdecl|stdcall|fastcall|bridge|tailcall)\w*\(\s*g[^,]*,\s*(?:COW_IMG\()?(?:COW_ADDR_LIFT_)?(0x[0-9a-fA-F]{6,8})',
                                                          v[v.find('COW_LIFTED BEGIN'):v.find('COW_LIFTED END')] if 'COW_LIFTED BEGIN' in v else '')))[:8])
