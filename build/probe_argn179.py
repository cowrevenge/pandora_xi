"""Pass 179 probe: does the callee's OWN text prove the `argN` spelling?

Eleven census rows refuse with `callee parameter argN is neither a register slot we model nor a call argument`
after a `callee 0xX reads/writes machine registers` prefix. The station understands its own spelling `arg_0xN`
(pass 58) and the adapter shape `rd32((uint32_t)(sp0 + A u + B u))` (pass 99 / callee_param_frame_offset), but a
rise callee that names its parameter `arg4` matches neither.

This probe asks the only question that matters, of the VENDOR text (read only): does that callee literally
define the parameter as a 32-bit read of the stack at 4*N bytes above the entry esp? If yes, `argN` and
`arg_0x(4N)` are the same claim written two ways, and the station can read the word it already knows how to read.
If no, the row stays listed - that is the difference between a mapping and a guess.

Control in the instrument: `arg1` must map to 0x4 and `arg4` to 0x10 on text whose answer is known (the
1011c080 lines the earlier probe printed), and a name that the callee does NOT define that way must come back
None rather than being rounded to something nearby.
"""
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

_cache = {}


def vendor_text(e):
    if e in _cache:
        return _cache[e]
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    t = open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''
    _cache[e] = t
    return t


def proof(callee, name):
    """The callee's own definition of that parameter, as a stack offset, or None."""
    t = vendor_text(callee)
    if not t:
        return None, 'no vendor lift'
    pat = re.compile(r'const\s+uint32_t\s+%s\s*=\s*rd32\s*\(\s*\(?\s*(?:uint32_t\s*\)?\s*)?g->esp\s*\+\s*'
                     r'0x([0-9a-fA-F]+)u?\s*\)?\s*\)\s*;' % re.escape(name))
    m = pat.search(t)
    if not m:
        return None, 'the callee does not define %s as rd32(g->esp + 0xNu)' % name
    return int(m.group(1), 16), 'rd32(g->esp + 0x%x)' % int(m.group(1), 16)


print('=== control: known answers from the 0x1011c080 text the earlier probe printed')
for _nm, _exp in (('arg1', 0x4), ('arg2', 0x8), ('arg4', 0x10)):
    _got, _why = proof('1011c080', _nm)
    print('  %-6s -> %-22s expected 0x%x  %s' % (_nm, _got, _exp, 'ok' if _got == _exp else 'MISMATCH'))
_got, _why = proof('1011c080', 'arg_not_real')
print('  a name the callee does not define -> %s (%s)  %s' % (_got, _why, 'ok' if _got is None else 'MISMATCH'))

rows = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]
FAM = [r for r in rows if 'reads/writes machine registers' in r[1] and 'neither a register slot' in r[1]]
print('\n=== the %d rows in this class' % len(FAM))
hit = 0
for e, why in FAM:
    _m = re.search(r'callee 0x([0-9a-f]{8})', why)
    _pn = re.search(r'callee parameter (\w+) is neither', why)
    if not _m or not _pn:
        print('  %s: the sentence does not name a callee or a parameter: %s' % (e, why[:90]))
        continue
    _callee, _pn = _m.group(1), _pn.group(1)
    _off, _why2 = proof(_callee, _pn)
    _n = re.fullmatch(r'arg([0-9]+)', _pn)
    _want = (int(_n.group(1)) * 4) if _n else None
    _ok = _off is not None and _want is not None and _off == _want
    if _ok:
        hit += 1
    print('  %s callee=%s param=%-12s %-28s expects 0x%-5s %s'
          % (e, _callee, _pn, _why2, hex(_want) if _want else '-', 'PROVED' if _ok else 'not proved'))
print('\nproved by the callee own text: %d of %d' % (hit, len(FAM)))
json.dump(sorted(e for e, _w in FAM), open(os.path.join(HERE, 'argn179_rows.json'), 'w'), indent=1)
