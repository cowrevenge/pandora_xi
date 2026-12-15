"""PASS 172 feasibility, second cut: is the word the callee wants one the CALLER owns?

The first cut (build/esp172.py) showed 11 of 32 rows can be LOCATED: the callees [sp0+N] maps to a computed
offset in the callers frame, using the callers own `g->esp = sp0 - D` statement. But the native model represents
the stack as `pnx_frame`, and every emitted unit starts with `memset(pnx_frame, 0, ...)`. So reading a frame
word the unit never wrote returns ZERO while the machine returns whatever its caller left there - a weaker claim
than pass 78 makes for a tail call (where the words ARE the callers own pushed arguments).

The condition that makes this a statement and not an assumption: the offset must be one the CALLER itself
accesses - a read or write of `sp0 + N` in its own lift, or one of its prologue pushes (which land at
sp0-4, sp0-8, ... by the adapters own count). If the unit never touches it, the value comes from outside this
unit and the model has no representation for it, so the row must keep refusing.
"""
import csv
import os
import re
import sys
import collections

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402

LIFTED = NZ.LIFTED
rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8'))
        if 'has no pushed word behind it' in (r['live_why'] or '')]

ESP_RE = re.compile(r'g->esp\s*=\s*sp0\s*([+-])\s*(0x[0-9a-fA-F]+|\d+)u?\s*;')
CALL_RE = re.compile(r'cow_\w+\s*\(\s*g\s*,\s*COW_IMG\(\s*(?:COW_ADDR_LIFT_)?0x([0-9a-fA-F]{8})u?\s*\)')
# every access the unit makes to its own frame, in the two spellings the lift uses
SP_READ_RE = re.compile(r'rd\d+\(\s*\(uint32_t\)\s*\(\s*sp0\s*([+-])\s*(0x[0-9a-fA-F]+|\d+)u?'
                        r'\s*(?:([+-])\s*(0x[0-9a-fA-F]+|\d+)u?)?\s*\)\s*\)')
SP_READ_RE2 = re.compile(r'rd\d+\(\s*sp0\s*([+-])\s*(0x[0-9a-fA-F]+|\d+)u?\s*\)')
SP_WRITE_RE = re.compile(r'wr\d+\(\s*\(uint32_t\)\s*\(\s*sp0\s*([+-])\s*(0x[0-9a-fA-F]+|\d+)u?'
                         r'\s*(?:([+-])\s*(0x[0-9a-fA-F]+|\d+)u?)?\s*\)\s*')
PUSH_RE = re.compile(r'g->esp\s*-=\s*(0x[0-9a-fA-F]+|\d+)u?;\s*wr32\(g->esp,')
POP_RE = re.compile(r'rd32\(g->esp\s*\+\s*(0x[0-9a-fA-F]+|\d+)u?\)')


def lift(e):
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def num(s):
    return int(s, 16) if s.lower().startswith('0x') else int(s)


def owned_offsets(txt):
    """Offsets, relative to sp0, that the unit itself reads or writes."""
    offs = set()
    for rx in (SP_READ_RE, SP_WRITE_RE):
        for m in rx.finditer(txt):
            v = num(m.group(2)) if m.group(1) == '+' else -num(m.group(2))
            if m.group(4):
                v += num(m.group(4)) if m.group(3) == '+' else -num(m.group(4))
            offs.add(v)
    for m in SP_READ_RE2.finditer(txt):
        offs.add(num(m.group(2)) if m.group(1) == '+' else -num(m.group(2)))
    # the adapters own prologue pushes: each `g->esp -= 4u; wr32(g->esp, X)` writes the next word below
    depth = 0
    for m in PUSH_RE.finditer(txt):
        depth += num(m.group(1))
        offs.add(-depth)
    for m in POP_RE.finditer(txt):
        offs.add(-num(m.group(1)))
    return offs


def pushed_count(line):
    m = re.search(r'\(\s*g\s*,[^;]*?,\s*(\d+)\s*,', line)
    return int(m.group(1)) if m else None


def site_delta(txt, callee):
    found = set()
    for m in CALL_RE.finditer(txt):
        if m.group(1).lower() != callee.lower():
            continue
        head = txt[max(0, m.start() - 900):m.start()]
        esps = ESP_RE.findall(head)
        if not esps:
            found.add(0)
            continue
        sgn, val = esps[-1]
        found.add(num(val) if sgn == '+' else -num(val))
    if len(found) != 1:
        return None
    return found.pop()


stat = collections.Counter()
detail = []
for r in rows:
    e, why = r['entry'], r['live_why']
    wants = [int(x, 16) for x in re.findall(r'\[esp\+0x([0-9a-f]+)\] needs', why)]
    have = [int(x) for x in re.findall(r'of the (\d+) word\(s\) this site pushed', why)]
    callees = list(dict.fromkeys(re.findall(r'(?:callee|bridge target) 0x([0-9a-f]{8})', why)))
    txt = lift(e)
    if not txt:
        stat['no lift'] += 1
        continue
    if any(N % 4 for N in wants):
        stat['unaligned'] += 1
        continue
    d = site_delta(txt, callees[0]) if callees else None
    if d is None:
        stat['ambiguous esp'] += 1
        continue
    offs = [N - 4 * k - 4 - d for N, k in zip(wants, have)]
    if any(not (-0x10000 <= o < 0x10000) for o in offs):
        stat['window'] += 1
        continue
    owned = owned_offsets(txt)
    missing = [o for o in offs if o not in owned]
    if missing:
        stat['word the caller never touches'] += 1
        detail.append((e, 'held:not-owned', d, offs, sorted(missing)[:4], sorted(owned)[:8]))
    else:
        stat['READY - caller owns every word'] += 1
        detail.append((e, 'READY', d, offs, [], sorted(owned)[:8]))

print('== verdicts')
for k, n in stat.most_common():
    print('  %3d  %s' % (n, k))
print('\n== rows')
for e, v, d, offs, missing, owned in detail:
    if v == 'READY':
        print('  %-9s %s D=%s offsets=%s   (caller owns them; sample of its own frame offsets: %s)'
              % (e, v, d, offs, owned[:6]))
print('\n== the rows that were locatable but are NOT owned (what the model would invent)')
for e, v, d, offs, missing, owned in detail:
    if v != 'READY':
        print('  %-9s D=%-6s needs=%-14s not owned=%-14s unit touches=%s'
              % (e, d, offs, missing, owned[:8]))
