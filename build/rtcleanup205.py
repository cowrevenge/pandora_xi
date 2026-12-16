r"""Does OUR emitted adapter's rt_return cleanup disagree with the VENDOR lift's own rt_return?

Hypothesis from the cell's shape: side B faults at address 0 with esp BELOW side A. For a non-tail entry our
shim's adapter ends `rt_return(g, g->eax, 0u)` - a hard-coded cleanup. The harness's rt_return pops the guest's
arguments as part of the entry's own `ret N`. If the vendor lift records a nonzero cleanup and we emit 0u, side
B pops too little, ends below A, and then jumps through the wrong slot - which is exactly a fault at 0.

Reads the vendor lift (authoritative, read-only) and the shim we emitted, for the rows of a cell, and counts
agreement / disagreement. The known-answer control is built in: rows whose vendor cleanup is 0 must agree.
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
ST = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
CELL = sys.argv[1] if len(sys.argv) > 1 else 'pnx_frame|fault'
LIMIT = int(sys.argv[2]) if len(sys.argv) > 2 else 60
ents = (cells.get(CELL) or [])[:LIMIT]

RT = re.compile(r'rt_return\s*\(\s*g\s*,\s*[^,]+,\s*(\d+)u?\s*\)')
TAIL = re.compile(r'no epilogue|TAIL CALL: this entry ends in', re.I)

c = collections.Counter()
rows = []
for e in ents:
    lp = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(lp):
        c['no lift'] += 1
        continue
    lift = open(lp, encoding='utf-8', errors='replace').read()
    sp = os.path.join(SHIM, 'cow_%s.c' % e)
    if not os.path.exists(sp):
        c['no shim'] += 1
        continue
    shim = open(sp, encoding='utf-8', errors='replace').read()
    v = RT.findall(lift)
    ours = RT.findall(shim)
    vendor_cleanup = max((int(x) for x in v), default=None)
    our_cleanup = max((int(x) for x in ours), default=None)
    tail = bool(TAIL.search(lift))
    if vendor_cleanup is None or our_cleanup is None:
        c['unparsed (vendor %s / ours %s)' % (v, ours)] += 1
        continue
    if vendor_cleanup == our_cleanup:
        c['AGREE cleanup=%d tail=%s' % (vendor_cleanup, tail)] += 1
    else:
        c['DISAGREE vendor=%d ours=%d tail=%s' % (vendor_cleanup, our_cleanup, tail)] += 1
        rows.append((e, vendor_cleanup, our_cleanup, tail,
                     (ST.get(e) or {}).get('tier'), (ST.get(e) or {}).get('why')))

print('cell %s over %d rows:' % (CELL, len(ents)))
for k, v in sorted(c.items(), key=lambda x: -x[1]):
    print('  %-46s %d' % (k, v))
print('\nDISAGREEMENTS: %d' % len(rows))
for r in rows[:15]:
    print('  %s vendor ret %d  ours ret %d  tail=%s  %s/%s' % r)
json.dump([{'entry': r[0], 'vendor': r[1], 'ours': r[2], 'tail': r[3]} for r in rows],
          open(os.path.join(HERE, 'rtcleanup205.json'), 'w'), indent=1)
