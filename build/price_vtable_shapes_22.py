"""Pass 22: does each vtable slot have a RECURRING call shape across the whole vendor tree?

A vtable call site does not tell us the callee, so a C signature for it is a claim. The claim is
defensible only if the same slot is called the same way over and over: same offset, same stack-argument
count, same helper, same use of the result. That repetition is the corroboration, and it is what this
measures across all 21k vendor lifts (not just the refusing rows), because the shape of a slot is a
property of the program.

Prints, per (helper, offset): number of sites, how many DISTINCT shapes, the dominant shape, and its
share. A slot whose dominant shape covers ~all sites is typable; a slot that is 40% one shape and 60%
another is not, and the pass should say so rather than average them.
"""
import collections
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CALL = re.compile(r'\bcow_(thiscall|thiscall_cdecl|cdecl|stdcall|fastcall|call_regs)\s*\(')
LOAD = re.compile(r'(?:rd32|xi_ld32)\s*\(\s*(?:COW_IMG\(\s*)?([A-Za-z_]\w*)\s*\+\s*(0x[0-9a-fA-F]+)u?\s*\)')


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


stats = collections.defaultdict(collections.Counter)
sites = collections.Counter()
nfiles = 0
for f in sorted(os.listdir(LIFTED)):
    if not f.endswith('.c'):
        continue
    nfiles += 1
    txt = open(os.path.join(LIFTED, f), encoding='utf-8', errors='replace').read()
    for m in CALL.finditer(txt):
        i = m.end() - 1
        a, _j = args_of(txt, i)
        if not a:
            continue
        parts = [x.strip() for x in a.split(',')]
        if len(parts) < 3 or parts[0] != 'g':
            continue
        lm = LOAD.search(parts[1])
        if not lm:
            continue
        off = lm.group(2).lower()
        helper = m.group(1)
        # shape = who the object is, how many stack args follow the count, and the count itself
        rest = parts[2:]
        cnt = None
        for k, p in enumerate(rest):
            if re.fullmatch(r'\d+u?', p) and k >= 1:
                cnt = int(p.rstrip('u'))
                args = rest[k + 1:]
                break
        else:
            args = rest
        shape = (helper, 'self_is_obj' if (rest and re.fullmatch(r'\w+', rest[0]) and rest[0] == lm.group(1)) else 'self_other',
                 cnt if cnt is not None else len(args), len(args))
        stats[off][shape] += 1
        sites[off] += 1

print('vendor lifts scanned: %d' % nfiles)
print('%-8s %6s %8s %9s   dominant shape (share)' % ('offset', 'sites', 'shapes', 'dominant'))
rows = sorted(stats.items(), key=lambda kv: -kv[1].most_common(1)[0][1])[:18]
for off, shapes in rows:
    (shp, n) = shapes.most_common(1)[0]
    print('%-8s %6d %8d %8.1f%%   %s' % (off, sites[off], len(shapes), 100.0 * n / sites[off], shp))

total = sum(sites.values())
dom = sum(sh.most_common(1)[0][1] for sh in stats.values())
print('\ntotal indirect-from-memory call sites: %d ; sites matching their slots dominant shape: %d (%.1f%%)'
      % (total, dom, 100.0 * dom / max(1, total)))
