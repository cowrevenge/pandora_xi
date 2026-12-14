"""PASS 171 measurement: for the 9 rows held by 'the callee takes an object (self) and the caller names none',
what does each CALLEE say the object is?

Two shapes exist in the vendor tree and only one instrument can tell them apart. KNOWN ANSWERS, read off the
text by eye before writing this, are the controls:
    0x101c68e0  uint32_t cow_fn_101c68e0(Guest* g, uint32_t self)  and its adapter calls
                cow_fn_101c68e0(g, g->ecx)                      -> the object IS ecx (a thiscall)
    0x102bc4c0  void cow_fn_102bc4c0(Guest* g, uint32_t self)    and its adapter does
                const uint32_t self = rd32(sp0 + 4u);            -> the object is a PUSHED WORD
If this prints anything else for those two, the instrument is wrong and its numbers are worthless.

For every row it reports: which arm the evidence puts it in, the declared C type of the object parameter, and
whether the CALLER could name such a value today (does it declare/assign the register, or does the site push
enough words). Nothing is written; the station is only asked to re-read the callees.
"""
import csv
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402

LIFTED = NZ.LIFTED
SENT = 'takes an object (self) and the caller names none'
REGS = r'(eax|ecx|edx|ebx|esi|edi|ebp)'


def lift(e):
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def object_param_index(txt):
    """The callee's own signature, and which declared parameter is the object."""
    m = re.search(r'\b(?:uint32_t|CowU32|void|int|unsigned)\s+cow_(?:fn|lift)_\w+\s*\(([^)]*)\)', txt)
    if not m:
        return None, None, 'no cow_fn/cow_lift signature'
    params = [p.strip() for p in m.group(1).split(',') if p.strip()]
    params = [p for p in params if p != 'Guest* g' and not p.endswith('Guest *g')]
    for i, p in enumerate(params):
        if re.search(r'\b(self|this)\s*(?:\[\d+\])?$', p):
            kind = 'pointer' if '*' in p else ('int' if re.search(
                r'\b(uint32_t|CowU32|unsigned|unsigned int|uint8_t|uint16_t)\b', p) else 'other')
            return i, p, kind
    return None, None, 'no self/this parameter in the signature'


FRAME_RE = re.compile(r'rd32\(\s*\(uint32_t\)\s*\(\s*sp0\s*\+\s*(0x[0-9a-fA-F]+|\d+)u?'
                      r'\s*(?:\+\s*(0x[0-9a-fA-F]+|\d+)u?)?\s*\)\s*\)')
FRAME_RE2 = re.compile(r'rd32\(\s*sp0\s*\+\s*(0x[0-9a-fA-F]+|\d+)u?\s*\)')


def _classify(rhs, kind):
    """One callees own right-hand side, in the three forms a native caller could honour."""
    rhs = (rhs or '').strip()
    mm = re.fullmatch(r'g\s*->\s*%s' % REGS, rhs)
    if mm:
        return 'reg', mm.group(1), kind
    mf = FRAME_RE.fullmatch(rhs) or FRAME_RE2.fullmatch(rhs)
    if mf:
        off = int(mf.group(1), 0) + (int(mf.group(2), 0) if mf.lastindex > 1 and mf.group(2) else 0)
        return 'frame', off, kind
    return 'other-text', rhs[:48], kind


def object_source(callee):
    """What the callee's OWN text says the object is: ('reg', name) / ('frame', offset) / (None, why).

    Both vendor shapes are asked, and the ANSWERS ARE UNIONED - a unit that says `g->ecx` anywhere the object
    is named is a thiscall whatever else it says, and the frame form is what a cdecl unit with a self word is.
    A compound expression, an unaligned word, or silence returns None: the row keeps refusing.
    """
    txt = lift(callee)
    if not txt:
        return None, None, 'no lift'
    idx, decl, kind = object_param_index(txt)
    cands = []
    # shape 2 FIRST: the unit assigns the object name inside itself (a rise unit says `const uint32_t self = g->ecx;`)
    src = NZ.callee_param_sources(callee) or {}
    for nm in ('self', 'this'):
        if nm in src:
            cands.append(_classify(src[nm], kind if decl else 'body-assigned'))
    # shape 1: the adapter passes the value straight into the call, at the objects declared position
    if idx is not None:
        for m in re.finditer(r'cow_(?:fn|lift)_\w+\s*\(([^;]*)\)\s*;', txt):
            args = [a.strip() for a in re.split(r',(?![^()]*\))', m.group(1)) if a.strip()]
            if args and args[0].strip() in ('g', 'g '):
                args = args[1:]
            if len(args) > idx:
                cands.append(_classify(args[idx], kind))
    if not cands:
        return None, None, 'no adapter call and no assignment naming the object'
    for arm, val, k in cands:
        if arm == 'reg':
            return 'reg', val, k
    for arm, val, k in cands:
        if arm == 'frame':
            return 'frame', val, k
    return None, cands[0][1], cands[0][2]


rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8'))
        if SENT in (r['live_why'] or '')]

# KNOWN ANSWERS, read off the text by eye first: if these two are wrong the instrument lies.
_ctl1 = object_source('101c68e0')
_ctl2 = object_source('102bc4c0')
print('CONTROL 0x101c68e0 (adapter calls cow_fn(g, g->ecx)) expect reg/ecx ->', _ctl1)
print('CONTROL 0x102bc4c0 (adapter does self = rd32(sp0 + 4u)) expect frame/4 ->', _ctl2)
assert _ctl1[0] == 'reg' and _ctl1[1] == 'ecx', 'instrument wrong on the thiscall control'
assert _ctl2[0] == 'frame' and _ctl2[1] == 4, 'instrument wrong on the pushed-word control'
print('controls OK')
print('rows held by the object clause: %d\n' % len(rows))

for r in rows:
    e, why = r['entry'], r['live_why']
    m = re.search(r'(?:callee|bridge target) 0x([0-9a-f]{8}) reads/writes machine registers', why)
    c = m.group(1) if m else None
    arm, val, kind = object_source(c) if c else (None, None, 'no callee in the sentence')
    site = 'bridge' if 'bridge target' in why else 'helper'
    other = re.sub(r'[^;]*%s[^;]*' % SENT, '', why)
    extra = sorted({t for t in re.findall(r'not native yet|g->esp|LITERAL target|writes \[sp0\]|x87|'
                                          r'hand-written|not typed|no cow_fn|vendor helper|runtime helper|'
                                          r'has no pushed word|neither a register slot|ambiguous this', other)})
    print('%s  site=%-6s callee=%s  ARM=%-11s value=%-24s decl=%s  other=%s'
          % (e, site, c, arm, str(val)[:24], kind, extra))
