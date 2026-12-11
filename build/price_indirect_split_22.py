"""Pass 22: separate the two things hidden inside 'guest plumbing left after rewrite'.

A. target is a COMPUTED LOCAL that was assigned a CONSTANT earlier in the same unit
   (`uint32_t target = 0x1031d1bdu;` then `cow_stdcall(g, target, ...)`). The callee is KNOWN, so the
   whole conversion machinery that already exists applies and nothing new has to be claimed. This is the
   safe win, and it is the one to take first.

B. target is LOADED FROM MEMORY (`cow_thiscall(g, rd32(obj + 0x24), obj, ...)`) - a vtable call. The
   callee is not knowable at compile time, so a real C call needs a signature claim about that slot.
   Price the offset/helper distribution so the claim can be scoped (which slots dominate) instead of
   designed blind.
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

rows = []
for r in csv.DictReader(open(REFUSALS, encoding='utf-8', newline='')):
    w = (r.get('why') or '').strip()
    if 'not resolvable' in w or 'guest plumbing left' in w:
        rows.append(r['entry'])
rows = sorted(set(rows))
print('rows in the family: %d' % len(rows))

CALL = re.compile(r'\bcow_(thiscall|thiscall_cdecl|cdecl|stdcall|fastcall|call_regs)\s*\(')
LOAD = re.compile(r'(?:rd32|xi_ld32)\s*\(\s*(?:COW_IMG\(\s*)?(?:[A-Za-z_]\w*|XI_GLOBAL[^,]*)\s*\+\s*(0x[0-9a-fA-F]+)u?\s*\)')
NAME = re.compile(r'^\s*(?:const\s+)?(?:uint32_t|uintptr_t|u32|unsigned)\s+(\w+)\s*=\s*(0x[0-9a-fA-F]+)u?\s*[;,]',
                  re.M)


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


A_const_local = collections.Counter()
A_examples = collections.defaultdict(list)
B_offsets = collections.Counter()
B_helpers = collections.Counter()
B_examples = collections.defaultdict(list)
neither = 0

for e in rows:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    consts = {n: v for n, v in NAME.findall(txt)}
    hit_a = hit_b = False
    for m in CALL.finditer(txt):
        i = m.end() - 1
        a, _j = args_of(txt, i)
        if not a:
            continue
        parts = [x.strip() for x in a.split(',')]
        if len(parts) < 2:
            continue
        tgt = parts[1]
        if re.fullmatch(r'[A-Za-z_]\w*', tgt) and tgt in consts:
            hit_a = True
            A_const_local['%s -> %s' % (m.group(1), consts[tgt][-6:])] += 1
            if len(A_examples[tgt]) < 2:
                A_examples[tgt].append(e)
        elif LOAD.search(tgt):
            hit_b = True
            off = LOAD.search(tgt).group(1)
            B_offsets[off] += 1
            B_helpers[m.group(1)] += 1
            if len(B_examples[off]) < 3:
                B_examples[off].append(e)
    if not hit_a and not hit_b:
        neither += 1

print('\nA. target is a LOCAL assigned a CONSTANT (callee known - safe to convert): %d site kinds'
      % len(A_const_local))
print('   distinct (helper,target) pairs: %d' % len(A_const_local))
for k, n in A_const_local.most_common(10):
    print('   %4d  %s' % (n, k))

print('\nB. target LOADED FROM MEMORY (vtable - needs a slot signature claim)')
print('   offsets, most common first:')
for off, n in B_offsets.most_common(12):
    print('   %4d  +%-8s e.g. %s' % (n, off, B_examples[off][:2]))
print('   helpers: %s' % dict(B_helpers))
print('\nrows with neither pattern (other shapes): %d' % neither)
