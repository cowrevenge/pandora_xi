r"""Pass 230: for shape A (our unit void, vendor returns a name), does the VENDOR'S OWN ADAPTER take the value?

That is the authority to gate the rule on, and it is read-only: an adapter written as
`const uint32_t r = cow_fn_<e>(g); ... rt_return(g, r, 0u)` is the vendor saying the return value is used and
handed to the harness as eax; an adapter that calls `cow_fn_<e>(g);` as a statement is the vendor saying it is
not. Promoting only the first group means the rule fires exactly where eax is compared, which is the condition
that makes the row fail - not a guess from the contract comment, which we have already seen disagree with the
harness (0x10014e80 declares ret=void and is still compared on eax).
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

st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
st64 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
idx = JS.native_index()
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
RET = re.compile(r'\breturn\s+([A-Za-z_]\w*)\s*;\s*\}', re.S)
WANTS = re.compile(r'=\s*cow_fn_[0-9a-f]+\s*\(')

n_a = wants = not_wants = 0
tiers_w = collections.Counter()
tiers_n = collections.Counter()
examples = []
for e, path in idx.items():
    up = path.get('c')
    if not up or not os.path.isfile(up):
        continue
    ut = open(up, encoding='utf-8', errors='replace').read()
    m = re.search(r'(?:^|\n)\s*(?:static\s+)?(void|uint32_t)\s+\w+\s*\(', ut)
    if not m or m.group(1) != 'void':
        continue
    vp = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.isfile(vp):
        continue
    vt = open(vp, encoding='utf-8', errors='replace').read()
    mm = RET.search(vt)
    if not mm:
        continue
    name = mm.group(1)
    n_a += 1
    # does OUR rewritten body still hold that name (so `return name;` would compile)?
    have_name = bool(re.search(r'\b%s\s*=' % re.escape(name), ut)) or bool(
        re.search(r'\b(?:uint32_t|int|unsigned)\s+%s\b' % re.escape(name), ut))
    w = bool(WANTS.search(vt))
    if w:
        wants += 1
        tiers_w[(st32.get(e) or {}).get('tier') or 'unjudged'] += 1
        if have_name and len(examples) < 10:
            examples.append((e, name, (st32.get(e) or {}).get('tier'), (st64.get(e) or {}).get('tier')))
    else:
        not_wants += 1
        tiers_n[(st32.get(e) or {}).get('tier') or 'unjudged'] += 1
print('shape A units: %d | vendor adapter TAKES the value: %d | does not: %d' % (n_a, wants, not_wants))
print('  takes  -> x86 tiers %s' % tiers_w.most_common(6))
print('  not    -> x86 tiers %s' % tiers_n.most_common(6))
print('  examples where our body still holds the name: %s' % examples)
# is the promoted name ever a float (which would need a different crossing)?
print('\ncontrol: gold units in shape A at all:',
      sum(1 for (e, _n, t32, t64) in examples if 'gold' in (t32, t64)))
