"""Pass 182 measurement, second attempt: is the word the callee wants one the CALLER DECLARES?

The first pass measured 'does the caller read that word', which is the wrong question - a unit need not read its
own incoming argument for the word to exist. The station already keeps the caller's declared stack arguments as
inputs (`stack_args_vars`, whose shim load is `const uint32_t v = rd32(g->esp + 0xNu);`), so the honest question
is whether the offset the callee wants falls inside the range the caller's OWN COW_CONTRACT declares.

Arithmetic, stated once and then checked (the whole pass rests on it):
    at the call, the caller esp is E; `call` pushes the return address, so the callee enters at E-4;
    the callee reading [esp + M] therefore reads E - 4 + M;
    this site pushed P words, so E = sp0 - 4P;
    hence the word is this unit's [sp0 + (M - 4 - 4P)].
The station's own note for the arm that works agrees: `arg_0xN` is element N/4-1 of the pushed list, so with P
words pushed the admissible M are exactly M/4-1 < P, and the rows here sit just outside that.

Per row report: M, P, the derived sp0 offset, the caller's declared stack_args, whether the offset is inside the
declared incoming window (4 <= off <= 4*stack_args), and whether the callee's proof is the adapter shape or the
rise `argN` spelling. Control: recompute the admissible range and assert that a row flagged AVAILABLE really is
outside the pushed range but inside the declared range.
"""
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
_c = {}


def vendor(e):
    if e not in _c:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        _c[e] = open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''
    return _c[e]


def declared_stack_args(e):
    t = vendor(e)
    m = re.search(r'COW_CONTRACT\s+ret=\w+\s+stack_args=(\d+)', t)
    return int(m.group(1)) if m else None


def callee_proof(callee, pn):
    t = vendor(callee)
    if not t:
        return None, 'no vendor lift'
    m = re.search(r'const\s+uint32_t\s+%s\s*=\s*rd32\s*\(\s*g->esp\s*\+\s*0x([0-9a-fA-F]+)u\s*\)\s*;'
                  % re.escape(pn), t)
    if m:
        return int(m.group(1), 16), 'rise'
    m = re.search(r'%s\s*=\s*rd32\s*\(\s*\(uint32_t\)\s*\(\s*sp0\s*\+\s*(\d+)u?\s*(?:\+\s*(0x[0-9a-f]+|\d+)u?)?\s*\)\s*\)\s*;'
                  % re.escape(pn), t)
    if m:
        g2 = m.group(2)
        off = int(m.group(1)) + (int(g2, 16 if g2.lower().startswith('0x') else 10) if g2 else 0)
        return off, 'adapter'
    return None, 'neither'


rows = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]
FAM = [r for r in rows if 'no pushed word behind it' in r[1]]
declared, unaligned, out_of_range, unparsed = [], [], [], []
lines = []
for e, why in FAM:
    _mc = re.search(r'callee 0x([0-9a-f]{8})', why)
    _mpn = re.search(r'callee parameter (arg(?:_0x)?[0-9a-fA-F]+) has no pushed word', why)
    _mm = re.search(r'\[esp\+0x([0-9a-f]+)\] needs element (\S+) of the (\d+) word\(s\) this site pushed', why)
    if not (_mc and _mpn and _mm):
        unparsed.append(e)
        continue
    callee, pn = _mc.group(1), _mpn.group(1)
    M, P = int(_mm.group(1), 16), int(_mm.group(3))
    off = M - 4 - 4 * P
    sa = declared_stack_args(e)
    proof, pwhy = callee_proof(callee, pn)
    tag = ''
    if M % 4:
        unaligned.append(e)
        tag = 'UNALIGNED callee offset'
    elif off < 4 or sa is None or off > 4 * sa:
        out_of_range.append(e)
        tag = 'outside declared (off=0x%x, declared up to 0x%x%s)' % (
            off, (4 * sa) if sa else 0, '' if sa else ', no contract')
    else:
        declared.append(e)
        tag = 'DECLARED INPUT'
    lines.append('%-9s callee=%s pn=%-9s M=0x%-5x P=%-2d off=0x%-5x stack_args=%-4s proof=%-8s %s'
                 % (e, callee, pn, M, P, off, sa, pwhy, tag))
    # control: an AVAILABLE row must be outside the pushed range (that is why it refused)
    if tag == 'DECLARED INPUT':
        assert not (0 <= M // 4 - 1 < P), 'row should not have refused: %s' % e
        assert 4 <= off <= 4 * sa, 'offset not inside the declared window: %s' % e

print('\n'.join('  ' + l for l in lines))
print('\nfamily                       : %d' % len(FAM))
print('unparsed (different tail)     : %d' % len(unparsed))
print('WORD IS A DECLARED INPUT      : %d  %s' % (len(declared), declared))
print('unaligned callee offset       : %d' % len(unaligned))
print('outside the declared window   : %d' % len(out_of_range))
json.dump({'declared': declared, 'unaligned': unaligned, 'out_of_range': out_of_range,
           'unparsed': unparsed}, open(os.path.join(HERE, 'frameword182_b.json'), 'w'), indent=1)
