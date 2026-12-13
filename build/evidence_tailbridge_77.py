"""Read a tail-bridge callee and its call site, so the rule is built from the text and not from the clause.

The clause is `bridge target 0xX declares N input(s): the bridge pushes 0 and has N register slot(s) left to
give`, on 132 rows. All 132 are TAIL bridges, which the vendor declares as
`cow_bridge_tail_<hex>(Guest*, CowU32 ecx, CowU32 edx, CowU32 eax)` - three register slots, no push array.

A tail call is a jmp, so esp is NOT touched: the words the callee reads at [sp0+4], [sp0+8], ... are the words
the ORIGINAL caller pushed for THIS unit, still sitting in our frame. That is the only possible source for the
missing inputs, and it is the thing pass 76 made expressible for the machine-lift family.

This prints, for a few targets: the callee's own contract and its frame reads (which stack words does it
actually want), the registry counters, and the caller's tail bridge statement with the lines before it (so the
pushes and the esp moves that justify those words are visible).
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
reg_by = {str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0'): v for k, v in REG.items()}

PAIRS = [('1006a060', '10009e20'), ('1006fa30', '1006d980'), ('10070020', '1006ed10')]
for caller, tgt in PAIRS:
    print('=' * 72)
    print('caller %s   tail target 0x%s' % (caller, tgt))
    cp = os.path.join(VENDOR, 'cow_%s.c' % caller)
    t = open(cp, encoding='utf-8', errors='replace').read()
    i = t.find('cow_bridge_tail_%s' % tgt)
    if i < 0:
        print('  no tail bridge found')
        continue
    print('  caller context (the pushes and esp moves that put the words there):')
    for ln in t[max(0, t.rfind('\n', 0, i - 500)):i + 120].splitlines()[-9:]:
        if ln.strip():
            print('     %s' % ln.strip()[:130])
    tp = os.path.join(VENDOR, 'cow_%s.c' % tgt)
    if os.path.exists(tp):
        ct = open(tp, encoding='utf-8', errors='replace').read()
        m = re.search(r'COW_CONTRACT[^*]*', ct)
        print('  callee contract : %s' % (m.group(0)[:110] if m else 'NONE (machine lift)'))
        above = sorted({int(x, 0) for x in re.findall(r'rd32\(\s*sp\d?\s*\+\s*(0x[0-9a-f]+|\d+)u?\s*\)', ct)})
        print('  callee reads [sp0+..]: %s' % [hex(a) for a in above][:10])
        print('  callee reads registers: %s' % sorted(set(re.findall(r'\bg->(eax|ecx|edx|esi|edi|ebx|ebp)\b', ct))))
    else:
        print('  callee has NO vendor lift (a bridge into not-yet-lifted code)')
    r = reg_by.get(tgt)
    print('  registry: %s' % (('n_plain=%s n_stack=%s n_in=%s n_outs=%s self=%s'
                               % (r.get('n_plain'), r.get('n_stack'), r.get('n_in'), r.get('n_outs'),
                                  bool(r.get('self')))) if r else 'NO ENTRY (not native yet)'))
