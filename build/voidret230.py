r"""Pass 230: is 'the vendor returns a value our void unit drops' the discriminator? (the GOLD CONTROL)

The finding on 0x10014e80: the vendor's rise unit declares `COW_CONTRACT ret=void` yet its body ends in
`return t1;`, and the adapter hands that to `rt_return(g, r, 0u)`. The harness reports the row as
`reg=eax A:0fa6ac20 B:00000000` - side A leaves the loaded pointer in eax, our side B leaves 0, because the
station emitted a `void` C function and the shim fabricated `(camera_manager_set_far_clip(arg_0x4), 0u)`.

That reads like one rule for a family. The standing law in this repo is that a 'one rule for N KB' claim is only
believable after the SAME signature is measured across GOLD units - three separate times a census here said
'N KB unlocked' and the control showed most of the passing population had the same shape. So this counts:

  A. installed units that are `void` while their vendor lift returns a NON-CONSTANT expression   (the defect shape)
  B. of those, how many are GOLD on the counted judge / on the x64 prover                        (the control)
  C. installed units that are `void` and whose vendor returns a CONSTANT                          (a different claim)
and it names, for A, the returned expression, so the rule can be written as 'return the value the vendor returns'
only for expressions our own body already computes in a local.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

OUT = os.path.join(HERE, 'voidret230.json')
st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
st64 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
idx = JS.native_index()
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
RET = re.compile(r'\breturn\s+([^;]{1,60});\s*\}\s*(?:/\* COW_ADAPTER BEGIN \*/|$)', re.S)
CONST = re.compile(r'^(?:0x[0-9a-fA-F]+|\d+)[uUlL]*$')
IDENT = re.compile(r'^[A-Za-z_]\w*$')

A, B, C, D = [], [], [], []
shape_gold = 0
shape_fail = 0
for e, path in idx.items():
    up = path.get('c')
    if not up or not os.path.isfile(up):
        continue
    ut = open(up, encoding='utf-8', errors='replace').read()
    m = re.search(r'(?:^|\n)\s*(?:static\s+)?(void|uint32_t|uint8_t|uint16_t|int)\s+\w+\s*\(', ut)
    if not m:
        continue
    ours = m.group(1)
    vp = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.isfile(vp):
        continue
    vt = open(vp, encoding='utf-8', errors='replace').read()
    mm = RET.search(vt)
    if not mm:
        continue
    expr = mm.group(1).strip()
    tier32 = (st32.get(e) or {}).get('tier')
    tier64 = (st64.get(e) or {}).get('tier')
    if ours == 'void':
        if CONST.match(expr):
            C.append((e, expr))
        elif IDENT.match(expr):
            A.append((e, expr, tier32, tier64))
            if 'gold' in (tier32, tier64):
                shape_gold += 1
            else:
                shape_fail += 1
        else:
            D.append((e, expr[:40], tier32))
print('installed units on disk: %d' % len(idx))
print('A  our unit void, vendor returns a NAME (the defect shape): %d  [gold %d | not-gold %d]'
      % (len(A), shape_gold, shape_fail))
print('C  our unit void, vendor returns a CONSTANT:               %d' % len(C))
print('D  our unit void, vendor returns something else:           %d' % len(D))
ca = collections.Counter(x[2] or 'unjudged' for x in A)
print('   A x86 tiers:', ca.most_common(8))
cb = collections.Counter(x[2] or 'unjudged' for x in C)
print('   C x86 tiers:', cb.most_common(8))
cd = collections.Counter(x[2] or 'unjudged' for x in D)
print('   D x86 tiers:', cd.most_common(6))
# THE CONTROL: if most GOLD units have shape A, then 'drop the return' is not what makes a row fail.
gold_all = [e for e in idx if (st32.get(e) or {}).get('tier') == 'gold' or (st64.get(e) or {}).get('tier') == 'gold']
gold_A = {x[0] for x in A if 'gold' in (x[2], x[3])}
print('\nCONTROL: %d gold units total; %d of them are shape A (void here, vendor returns a name) = %.1f%%'
      % (len(gold_all), len(gold_A), 100.0 * len(gold_A) / max(1, len(gold_all))))
print('   -> if that percentage is not small, "return the vendor value" is NOT the discriminator by itself;')
print('      the rule must also require that the harness actually compares eax for the row.')
exA = [x for x in A if (x[2] or '') == 'fail' and (x[3] or '') not in ('gold',)][:12]
print('   shape A fail rows (smallest first):', sorted(exA, key=lambda x: os.path.getsize(idx[x[0]]['c']))[:8])
json.dump({'A': A[:4000], 'C_n': len(C), 'D': D[:800], 'gold_A': sorted(gold_A)[:4000],
           'gold_total': len(gold_all)}, open(OUT, 'w', encoding='utf-8'), indent=1)
print('wrote', OUT)
