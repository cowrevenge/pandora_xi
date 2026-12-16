r"""Does the whole cell share ONE mechanism: B faults at 0 with B's esp BELOW A's?

Six sampled rows of pnx_frame x fault all read `fault 0/-1073741819 @00000000` with esp A-B = +4/+8/+24, i.e.
side B is LOW and then jumps or reads through zero. If that shape holds across the cell, it is one generator
rule (the entry's esp/return discipline), not 391 rows of state authoring. This reads the vendor lift's own
banner (is it a TAIL CALL entry? how many pushes, do they pair) and the shim we emitted (does it advance
g->esp, does it end in rt_return), and joins that to the harness's own numbers.
"""
import collections
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
SHIM = os.path.join(ROOT, 'build', 'judge_src')

cells = json.load(open(os.path.join(HERE, 'kind200.json'), encoding='utf-8'))
ents = cells.get(sys.argv[1] if len(sys.argv) > 1 else 'pnx_frame|fault') or []
LIMIT = int(sys.argv[2]) if len(sys.argv) > 2 else 40
ents = ents[:LIMIT]

TAIL = re.compile(r'no epilogue|TAIL CALL: this entry ends in', re.I)
PUSHN = re.compile(r'(\d+) push\(es\)')
POPL = re.compile(r'pops \[([^\]]*)\]')
PUSHL = re.compile(r'push\(es\)\s*\[([^\]]*)\]')

c = collections.Counter()
rows = []
for e in ents:
    lp = os.path.join(LIFTED, 'cow_%s.c' % e)
    lift = open(lp, encoding='utf-8', errors='replace').read() if os.path.exists(lp) else ''
    sp = os.path.join(SHIM, 'cow_%s.c' % e)
    shim = open(sp, encoding='utf-8', errors='replace').read() if os.path.exists(sp) else ''
    tail = bool(TAIL.search(lift))
    pm = PUSHN.search(lift)
    npush = int(pm.group(1)) if pm else -1
    pushl = set(x.strip() for x in (PUSHL.search(lift).group(1).split(',') if PUSHL.search(lift) else []) if x.strip())
    popl = set(x.strip() for x in (POPL.search(lift).group(1).split(',') if POPL.search(lift) else []) if x.strip())
    adv = bool(re.search(r'g->esp\s*\+=', shim))
    rt = bool(re.search(r'rt_return', shim))
    c[(tail, npush, 'paired' if (pushl and pushl == popl) else ('nopush' if npush == 0 else 'unpaired'),
       'adv' if adv else 'noadv', 'rt_return' if rt else 'no-rt_return')] += 1
    rows.append((e, tail, npush, adv, rt))

print('cell shape census over %d rows:' % len(ents))
for k, v in sorted(c.items(), key=lambda x: -x[1]):
    print('  tail=%-6s pushes=%-3s %-9s %-6s %-10s %d' % (k[0], k[1], k[2], k[3], k[4], v))
print()
print('rows without the esp advance: %d of %d' % (sum(1 for r in rows if not r[3]), len(rows)))
print('tail rows without it        : %d of %d' % (sum(1 for r in rows if r[1] and not r[3]),
                                                  sum(1 for r in rows if r[1])))
json.dump([{'entry': e, 'tail': t, 'pushes': n, 'esp_advance': a, 'rt_return': r} for e, t, n, a, r in rows],
          open(os.path.join(HERE, 'cellshape204.json'), 'w'), indent=1)
