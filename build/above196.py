"""Pass 196 pricing (read-only): how many failing rows read the frame ABOVE sp0?

The 15-line EH fragment 10327540 shows the mechanism plainly. The vendor lift is one tail call,
`cow_bridge_tail_10316337(g, g->ecx, g->edx, COW_IMG(0x1034b6d8))`, and our unit emits that callee call with
the callee's full declared list - including three words the original reads off the CALLER'S stack:

    xi_ld32(pnx_sp0 + (4)), xi_ld32(pnx_sp0 + (8)), xi_ld32(pnx_sp0 + (16))

`pnx_frame` is memset to zero and `pnx_sp0 = pnx_frame + 32`, so every read ABOVE sp0 is a guaranteed zero
while side A reads the live words the caller left. This is the same open question the memory calls the
pass-172 'frame words above sp0' decision, and it is the shape behind the fully-covered-yet-faulting clusters
(MSVC EH fragments, file-manager forwarders).

This census says how big that class is among rows the 32-bit judge has already failed, with the offsets each
row reads, so the rule is written against a count and not an impression. It reads files only - no judge, no
tree copies - so it runs while the drain is going.
"""
import collections
import json
import os
import re

ROOT = os.getcwd()
os.chdir(ROOT)
NATIVE = 'src/native'

st = json.load(open('build/judge/verdicts_x86.json', encoding='utf-8'))
reg = json.load(open('notes/native_registry.json', encoding='utf-8'))
idx = {}
for dirpath, _d, files in os.walk(NATIVE):
    for fn in files:
        m = re.search(r'_([0-9a-f]{8})\.c$', fn)
        if m:
            idx[m.group(1)] = os.path.join(dirpath, fn)

ABOVE = re.compile(r'xi_ld(?:8|16|32|rdf32|rdf64)?\s*\(\s*pnx_sp0\s*\+\s*\((\d+)\)\s*\)')
BELOW = re.compile(r'xi_ld(?:8|16|32|rdf32|rdf64)?\s*\(\s*pnx_sp0\s*-\s*\((\d+)\)\s*\)')

hit_rows = []
by_why = collections.Counter()
offsets = collections.Counter()
for e, v in sorted(st.items(), key=lambda kv: kv[0]):
    p = idx.get(e)
    if not p:
        continue
    t = open(p, encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    ups = [int(x) for x in ABOVE.findall(body)]
    if not ups:
        continue
    # the return-address slot at +0 is the pass-182 case; a read at +4 or higher is the caller's argument area
    real = [o for o in ups if o >= 4]
    if not real:
        continue
    hit_rows.append((e, v.get('tier'), v.get('why'), v.get('blocks'), v.get('clean'),
                     sorted(set(real)), len(real)))
    by_why[(v.get('tier'), v.get('why'))] += 1
    for o in set(real):
        offsets[o] += 1

print('rows that read the frame ABOVE sp0 (>= +4): %d of %d judged here' % (len(hit_rows), len(st)))
print('by verdict:')
for (a, b), n in by_why.most_common(10):
    print('   %-8s %-16s %d' % (a, b, n))
print('offsets read above sp0 (most common):', offsets.most_common(12))
gold = [r for r in hit_rows if r[1] == 'gold']
print()
print('of those, gold today: %d' % len(gold))
fails = [r for r in hit_rows if r[1] == 'fail']
print('failed: %d' % len(fails))
print('sample failures (entry, why, blocks, clean, offsets):')
for r in fails[:14]:
    print('   %s %-14s %-7s %-5s %s' % (r[0], r[2], r[3], r[4], r[5]))
json.dump([{'entry': r[0], 'tier': r[1], 'why': r[2], 'blocks': r[3], 'clean': r[4],
            'offsets': r[5]} for r in hit_rows],
          open('build/above196.json', 'w', encoding='utf-8'), indent=1)
