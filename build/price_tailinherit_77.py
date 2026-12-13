"""Price the tail-bridge frame-inheritance rule BEFORE writing it (pass 77 selection).

The refusal (nativeize.py:4653) fires when `need = declared - head - supplied` exceeds the register pool. For a
TAIL bridge the pool is at most two (ecx is the object), so a callee with more declared inputs than
self + 2 registers is refused - and the only place those extra words can come from is our OWN frame, because a
tail call is a jmp and esp is not touched.

Two conditions must both hold for a row to be releasable, and I will not assume either:
  1. the shortfall is within the callee's declared STACK words (its contract / n_stack) - otherwise the words
     do not exist even in the guest;
  2. THIS unit models a frame at all (it binds sp0), otherwise there is no buffer to read [sp0+4k] from and the
     row must keep refusing - with a cause that says so, rather than the current generic sentence.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
reg_by = {str(k).lower().replace('0x', '').lstrip('0').rjust(8, '0'): v for k, v in REG.items()}
CLAUSE = re.compile(r"bridge target 0x([0-9a-f]+) declares (\d+) input\(s\): the bridge pushes (\d+) "
                    r"and has (\d+) register slot")
TAIL = re.compile(r'\bcow_bridge_tail_([0-9a-f]{8})\s*\(')
BINDS_FRAME = re.compile(r'^\s*(?:const\s+)?uint32_t\s+sp\d\s*=\s*(?:g->esp|COW_ENTRY_SP0\(g\))', re.M)


def paren_args(txt, open_i):
    depth, i, start, parts = 0, open_i, open_i + 1, []
    while i < len(txt):
        ch = txt[i]
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
            if depth == 0:
                parts.append(txt[start:i])
                return [p.strip() for p in parts]
        elif ch == ',' and depth == 1:
            parts.append(txt[start:i])
            start = i + 1
        i += 1
    return None


rows = set()
for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline='')):
    m = CLAUSE.search(r.get('why') or '')
    if m:
        e = (r.get('entry') or '').lower().replace('0x', '').lstrip('0').rjust(8, '0')
        rows.add((e, m.group(1), int(m.group(2)), int(m.group(3)), int(m.group(4))))
print('rows with the tail-bridge register-slot clause: %d' % len(rows))

tally = collections.Counter()
dist = collections.Counter()
cands = []
for e, c, declared, pushed, slots in sorted(rows):
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.exists(p):
        tally['no vendor lift'] += 1
        continue
    txt = open(p, encoding='utf-8', errors='replace').read()
    m = TAIL.search(txt)
    if not m:
        tally['no tail bridge in this unit'] += 1
        continue
    ent = reg_by.get(c)
    if not ent:
        tally['callee has no registry entry (not native yet)'] += 1
        continue
    args = paren_args(txt, m.end() - 1)
    if not args or len(args) != 4:
        tally['tail bridge is not the 4-arg form'] += 1
        continue
    _g, ecx_in, edx_in, eax_in = args
    pool = [a for a in (ecx_in, edx_in, eax_in) if a not in ('0u', '0', '')]
    head = 1 if ent.get('self') else 0
    entry_arg = 1 if ent.get('block_entries') else 0
    need = declared - head - len(pool) + entry_arg * 0
    n_stack = int(ent.get('n_stack', 0) or 0)
    dist['need=%d, callee n_stack=%d' % (need, n_stack)] += 1
    if need <= 0:
        tally['nothing missing (stale clause)'] += 1
        continue
    if need > n_stack + len(pool):
        tally['shortfall exceeds what the callee declares as stack words'] += 1
        continue
    if not BINDS_FRAME.search(txt):
        tally['unit models NO frame (needs one to read [sp0+4k])'] += 1
        continue
    tally['RELEASABLE: shortfall within the callee stack words AND we model the frame'] += 1
    cands.append(e)

print('\n=== outcome per row')
for k, v in tally.most_common():
    print('  %4d  %s' % (v, k))
print('\n=== the arithmetic that decides it')
for k, v in dist.most_common(10):
    print('  %4d  %s' % (v, k))
json.dump(sorted(set(cands)), open(os.path.join(ROOT, 'build', 'rel77_estimate.json'), 'w'), indent=0)
print('\nestimated release: %d rows -> build/rel77_estimate.json' % len(set(cands)))
