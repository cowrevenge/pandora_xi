"""Pass 22: price the slice that actually gates the biggest chain.

The target of a refused call is a LOCAL whose declaration is a load from a CONSTANT address:
    const uint32_t target = rd32(COW_IMG(0x10329188u));     // an IAT slot
    cow_stdcall(g, target, 1u, arg);
That is not an unknown vtable - the address of the WORD is known at compile time, and in the 32-bit judge
build the value it holds is a real pointer, so the native form is a call through a function-pointer type
built from the sites own stack arguments. The claim being made is narrow and auditable: "this word is
called as a function with these arguments".

Count how many refusing rows contain such a site, and how many of those sites are in the IAT range
(the ones that are really imports) versus an ordinary global word.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REFUSALS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')

registry = json.load(open(REGISTRY, encoding='utf-8')) if os.path.exists(REGISTRY) else {}
CALL = re.compile(r'\bcow_(thiscall|thiscall_cdecl|cdecl|stdcall|fastcall|call_regs)\s*\(')
LOADCONST = re.compile(r'(?:const\s+)?(?:uint32_t|uintptr_t|unsigned)\s+(\w+)\s*=\s*'
                       r'(?:rd32\(\s*COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)|'
                       r'XI_GLOBAL\(\s*uint32_t\s*,\s*0x([0-9a-fA-F]+)u?)\s*\)\s*;')
IAT_LO, IAT_HI = 0x10329000, 0x1032A000


def args_of(text, i):
    d = 0
    for j in range(i, len(text)):
        if text[j] == '(':
            d += 1
        elif text[j] == ')':
            d -= 1
            if d == 0:
                return text[i + 1:j], j
    return None, -1


rows = []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if w and ('not resolvable' in w or 'guest plumbing' in w or 'not native yet' in w):
        rows.append(r['entry'])
rows = sorted(set(rows))
print('candidate refusing rows: %d' % len(rows))

hit_rows = set()
slot_kind = collections.Counter()
arities = collections.Counter()
examples = collections.defaultdict(list)
for e in rows:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    decl = {m.group(1): int((m.group(2) or m.group(3)), 16) for m in LOADCONST.finditer(txt)}
    for m in CALL.finditer(txt):
        a, _j = args_of(txt, m.end() - 1)
        if not a:
            continue
        parts = [x.strip() for x in a.split(',')]
        if len(parts) < 2 or parts[0].strip() != 'g':
            continue
        tgt = parts[1].strip()
        if tgt in decl:
            addr = decl[tgt]
            in_iat = IAT_LO <= addr < IAT_HI
            key = 'IAT slot (import)' if in_iat else 'global word (function pointer in .data)'
            slot_kind['%s via %s' % (key, m.group(1))] += 1
            hit_rows.add(e)
            n = [int(x.rstrip('u')) for x in parts[2:] if re.fullmatch(r'\d+u?', x)]
            arities[n[0] if n else max(0, len(parts) - 2)] += 1
            if len(examples[key]) < 4:
                examples[key].append('%s:[0x%x]' % (e, addr))

print('\nrows with at least one such site: %d' % len(hit_rows))
print('\nby slot kind and helper:')
for k, n in slot_kind.most_common(10):
    print('  %5d  %-60s e.g. %s' % (n, k, examples[k.split(' via ')[0]][:3]))
print('\nstack-arg counts at these sites: %s' % dict(sorted(arities.items())[:8]))
