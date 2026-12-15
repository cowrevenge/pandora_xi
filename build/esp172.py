"""PASS 172 feasibility: for the 32 'no pushed word behind it' rows, can the word be located at all?

The callee declares a stack argument arg_0xN. Pass 58 resolves it to element N/4-1 of the words THIS site
pushed; these rows say the site does not carry that many. The words above the pushed area are not lost: the
callee is reading the CALLER's frame, and the lift states the esp the call sees, in the callers own words -

    g->esp = sp0 - 0x44u;
    cow_cdecl(g, COW_IMG(0x1003d640u), 1, cow_f2bits((double)(float)d30));

If the helper pushes k words and the call is at esp = sp0 - D, then the callees esp on entry is sp0-D-4k-4, so
its [sp0+N] is the callers frame word at offset  N - 4k - 4 - D. That is the reading pass 78 already makes for
a TAIL call (a jmp, so D=0 and k=0); this extends it to a call that pushed, with the shift it has to have.

This asks, per row, with the strictness the rule will need: is there EXACTLY ONE such esp statement before a
call to that target in this unit (an ambiguous site is refused, not guessed), is the callee's N aligned, and
does the resulting offset stay inside a sane frame window. It prints the answer it would use, so the population
is known BEFORE a line of the rule is written.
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
print('rows with the clause:', len(rows))

ESP_RE = re.compile(r'g->esp\s*=\s*sp0\s*([+-])\s*(0x[0-9a-fA-F]+|\d+)u?\s*;')
CALL_RE = re.compile(r'cow_\w+\s*\(\s*g\s*,\s*COW_IMG\(\s*(?:COW_ADDR_LIFT_)?0x([0-9a-fA-F]{8})u?\s*\)')


def lift(e):
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def pushed_count(line):
    """How many words the helper itself pushes: the count field, which the station requires to equal the list."""
    m = re.search(r'\(\s*g\s*,[^;]*?,\s*(\d+)\s*,', line)
    if not m:
        return None
    return int(m.group(1))


def site_delta(txt, callee):
    """The esp the call to THAT callee sees, from the callers own statement. Unique or None."""
    found = set()
    for m in CALL_RE.finditer(txt):
        if m.group(1).lower() != callee.lower():
            continue
        head = txt[max(0, m.start() - 900):m.start()]
        esps = ESP_RE.findall(head)
        if not esps:
            found.add(0)                       # no rebase since the entry: the call is at sp0
            continue
        sgn, num = esps[-1]
        d = int(num, 0)
        found.add(d if sgn == '+' else -d)
    if len(found) != 1:
        return None, 'ambiguous (%d different esp values for that target: %s)' % (
            len(found), sorted(found))
    return found.pop(), 'ok'


stat = collections.Counter()
out = []
for r in rows:
    e, why = r['entry'], r['live_why']
    wants = [int(x, 16) for x in re.findall(r'\[esp\+0x([0-9a-f]+)\] needs', why)]
    have = [int(x) for x in re.findall(r'of the (\d+) word\(s\) this site pushed', why)]
    callees = list(dict.fromkeys(re.findall(r'(?:callee|bridge target) 0x([0-9a-f]{8})', why)))
    txt = lift(e)
    if not txt:
        stat['no lift'] += 1
        out.append((e, 'no lift', None, None, None))
        continue
    good, notes = True, []
    offs = []
    for c in callees:
        d, msg = site_delta(txt, c)
        if d is None:
            good, _ = False, msg
            break
        for N, k in zip(wants, have):
            if N % 4:
                good = False
                notes.append('unaligned N=0x%x' % N)
                break
            offs.append(N - 4 * k - 4 - d)
        if not good:
            break
    if good and offs and all(-0x10000 <= o < 0x10000 for o in offs):
        stat['RESOLVABLE'] += 1
        out.append((e, 'RESOLVABLE', callees[0], d, offs))
    else:
        stat[(' '.join(sorted(set(notes))) or 'ambiguous/none') if not good else 'offset out of window'] += 1
        out.append((e, 'held', callees[:1], None, notes or ['ambiguous']))

print('\n== verdicts')
for k, n in stat.most_common():
    print('  %3d  %s' % (n, k))
print('\n== rows')
for e, v, c, d, extra in out:
    print('  %-9s %-11s callee=%-9s D=%-6s %s' % (e, v, c, d, str(extra)[:70]))
