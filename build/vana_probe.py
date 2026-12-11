"""Per-check evidence probe: does OUR lifted unit at their address contain what their claim implies?

Prints, for each check, the lines in our unit that carry the distinguishing constants or calls. This is
what a verdict is written from - a grep over the file, not a memory of what the function probably does.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')

# address -> (their claim, [regexes that would corroborate it in our unit])
CHECKS = {
    '100febe0': ('predicate: charged item ready to use',
                 [r"rd8\(", r"!= '\\\\x01'", r"0x4000", r">> 0xe"]),
    '1001ee60': ('camera eye chases start while |eye-start| > 0.01 a frame',
                 [r'0x3c23c23c', r'0\.01', r'fabs', r'sqrt', r'rdf32\(']),
    '1009e700': ('target order: us, party mode 0, alliance mode 5',
                 [r'\b5u\b', r'\b0u\b', r'mode', r'thiscall']),
    '101f7810': ('map: key-0 record and the sub-key under the player',
                 [r'0x102u', r'== 1u', r'!= 4u']),
    '101f82b0': ('map: writes the .MRK when a marker changed, +0xa44',
                 [r'0xa44u', r'wr32\(', r'0x1bcu']),
    '101ae010': ('Ctrl/Alt test: no event hold, no sub-target prompt, alive',
                 [r'alive', r'0x1a4u', r'!= 0u']),
    '1009ee60': ('camera placement modes 0/1/3/5/6/7',
                 [r'\b7u\b', r'\b5u\b', r'\b3u\b', r'\b6u\b']),
    '100a6240': ('returns before any turn while an effect holds us',
                 [r'return', r'0x9[0-9a-f]u', r'rd8\(']),
    '10099430': ('copies the mount recast as a 32nd 8-byte recast slot',
                 [r'\b31', r'0x1f', r'0x100u', r'cow_memcpy|rep mov']),
    '102384d0': ('creator random-name trigger', [r'0x10235310', r'0x10238330', r'rand']),
}


def main():
    reg = json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}
    for addr, (claim, pats) in CHECKS.items():
        p = os.path.join(LIFTED, 'cow_%s.c' % addr)
        if not os.path.exists(p):
            print('0x%s  NO LIFT  (%s)' % (addr, claim))
            continue
        text = open(p, encoding='utf-8', errors='replace').read()
        code = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
        hits = {}
        for pat in pats:
            m = re.search(pat, code, re.I)
            if m:
                ln = code[:m.start()].count('\n') + 1
                line = code.splitlines()[ln - 1].strip() if ln <= len(code.splitlines()) else ''
                hits[pat] = (ln, line[:110])
        print('\n0x%s  our name: %s\n   claim: %s' % (addr, reg.get(addr, {}).get('name', '-')[:56], claim))
        for pat, (ln, line) in hits.items():
            print('   HIT  %-22s :%s  %s' % (pat, ln, line))
        if not hits:
            print('   no corroborating line for any of: %s' % pats)
    return 0


if __name__ == '__main__':
    sys.exit(main())
