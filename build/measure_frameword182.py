"""Pass 182 measurement: for the 31 `no pushed word behind it` rows, is the word ALREADY a frame input?

The refusal reads `callee parameter arg_0xN has no pushed word behind it ([esp+0xM] needs element E of the P
word(s) this site pushed)`. Pass 172 closed this by concluding the pnx_frame cannot hold those words - but that
verdict was about the PUSHED-WORD route. The station has a second route for words ABOVE sp0: `frame_args[off]`
(off >= 0, tools/nativeize.py:5132), which the signature loop turns into a parameter whose shim load is
`rd32(g->esp + 0xNu)` evaluated at entry - the incoming argument area, where those words really are.

So the question that decides the pass, measured and not assumed:

  A. which callee/parameter/offset does each row need, and how many words did the site push;
  B. is the callee proof the adapter shape (pass 93 reads it) or the rise `argN` spelling (waiting on
     build/patch_argn179.py);
  C. does the CALLER itself read that word off its frame - i.e. would `frame_args` already carry it, so the
     value exists as a parameter the call could be given?

Control on the arithmetic, because the whole pass rests on it: the callee is entered by a call, which pushes the
return address, so the callee's [esp+0xM] is this unit's [esp + (M - 4 - 4P)] when the site pushed P words. The
station's OWN note for the arm that works says the pushed word is element M/4-1 of the pushed list (pass 58), so
for P words the usable range is M/4-1 < P; the rows that fail sit outside it. Verify both sides on real text:
for each row print M, P, the computed caller-relative offset, and whether that offset is >= 0 (the only offsets
the frame route admits).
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

import nativeize as NZ  # noqa: E402

LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
_cache = {}


def vendor(e):
    if e not in _cache:
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        _cache[e] = open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''
    return _cache[e]


def callee_proof_shape(callee, pn):
    """Which of the two spellings proves this parameter is the word at [esp + N]?"""
    t = vendor(callee)
    if not t:
        return None, 'no vendor lift'
    m = re.search(r'const\s+uint32_t\s+%s\s*=\s*rd32\s*\(\s*g->esp\s*\+\s*0x([0-9a-fA-F]+)u\s*\)\s*;'
                  % re.escape(pn), t)
    if m:
        return int(m.group(1), 16), 'rise rd32(g->esp+0x%x)' % int(m.group(1), 16)
    m = re.search(r'%s\s*=\s*rd32\s*\(\s*\(uint32_t\)\s*\(\s*sp0\s*\+\s*(\d+)u?\s*(?:\+\s*(0x[0-9a-f]+|\d+)u?)?\s*\)\s*\)\s*;'
                  % re.escape(pn), t)
    if m:
        off = int(m.group(1)) + (int(m.group(2), 16 if m.group(2).lower().startswith('0x') else 10)
                                 if m.group(2) else 0)
        return off, 'adapter rd32(sp0+%d)' % off
    return None, 'neither spelling'


def caller_reads(e, off):
    """Does the CALLER read that word off its own frame at entry (the frame_args route)?"""
    t = vendor(e)
    if not t:
        return False, 'no vendor lift'
    pats = [r'rd32\s*\(\s*g->esp\s*\+\s*0x%xu\s*\)' % off,
            r'rd32\s*\(\s*\(uint32_t\)\s*\(\s*sp0\s*\+\s*%du?\s*\)\s*\)' % off,
            r'rd32\s*\(\s*\(uint32_t\)\s*\(\s*sp0\s*\+\s*%du?\s*\+\s*0u\s*\)\s*\)' % off,
            r'rd32\s*\(\s*\(uint32_t\)\s*\(\s*sp0\s*\+\s*0x%xu?\s*\)\s*\)' % off]
    for p in pats:
        if re.search(p, t):
            return True, p[:40]
    return False, 'not read at that offset'


rows = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]
FAM = [r for r in rows if 'no pushed word behind it' in r[1]]
print('=== family: %d rows' % len(FAM))

avail, notavail, unproved = [], [], []
detail = []
for e, why in FAM:
    _mc = re.search(r'callee 0x([0-9a-f]{8})', why)
    _mpn = re.search(r'callee parameter (arg(?:_0x)?[0-9a-fA-F]+) has no pushed word', why)
    _mm = re.search(r'\[esp\+0x([0-9a-f]+)\] needs element (\S+) of the (\d+) word\(s\) this site pushed', why)
    if not (_mc and _mpn and _mm):
        unproved.append(e)
        detail.append('%-9s UNPARSED: %s' % (e, why[:100]))
        continue
    callee, pn = _mc.group(1), _mpn.group(1)
    M = int(_mm.group(1), 16)
    P = int(_mm.group(3))
    # the callee is entered by a call: the return address was pushed, and P words were pushed by this site,
    # so callee [esp+M] is this unit's [esp + (M - 4 - 4P)]
    need = M - 4 - 4 * P
    shape, whyshape = callee_proof_shape(callee, pn)
    if need < 0:
        detail.append('%-9s callee=%s pn=%-9s M=0x%-4x P=%d -> offset 0x%x NEGATIVE (below this esp)'
                      % (e, callee, pn, M, P, need))
        notavail.append(e)
        continue
    ok, owhy = caller_reads(e, need)
    tag = 'AVAILABLE' if ok else 'not a frame read'
    (avail if ok else notavail).append(e)
    detail.append('%-9s callee=%s pn=%-9s M=0x%-4x P=%d -> frame offset 0x%-4x  %-16s callee-proof: %s'
                  % (e, callee, pn, M, P, need, tag, whyshape))

print('\n'.join('  ' + d for d in detail[:40]))
print('\nA. rows measured            : %d (unparsed %d)' % (len(FAM), len(unproved)))
print('B. word already a frame input: %d' % len(avail))
print('   not available / negative  : %d' % len(notavail))
json.dump({'avail': avail, 'not_avail': notavail, 'unparsed': unproved},
          open(os.path.join(HERE, 'frameword182_measured.json'), 'w'), indent=1)
