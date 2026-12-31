import re

def fix(unit, ref, shim, ev):
    # Reference: displacements proven by  g->esp = sp0 - Nu;  before a call.
    # Collect them in order; a call with no preceding esp adjustment keeps
    # the current displacement (initially 0).
    events = []
    for m in re.finditer(
            r'g->esp\s*=\s*sp0\s*-\s*(0x[0-9a-fA-F]+|\d+)u?\s*;'
            r'|cow_(?:this|tail)call\s*\(', ref):
        if m.group(1) is not None:
            events.append(('esp', -int(m.group(1), 0)))
        else:
            events.append(('call', None))
    if not any(k == 'call' for k, _ in events):
        return None
    # Displacement for each reference call, in order.
    ref_disps = []
    cur = 0
    for k, v in events:
        if k == 'esp':
            cur = v
        else:
            ref_disps.append(cur)
    if not ref_disps:
        return None

    # Unit call sites carrying an explicit displacement.
    #   XI_AT(<disp>) <call>(...)   and   XI_CALL_AT(<disp>, <call>, ...)
    pat = re.compile(
        r'XI_AT\(\s*(-?(?:0x[0-9a-fA-F]+|\d+))\s*\)'
        r'|XI_CALL_AT\(\s*(-?(?:0x[0-9a-fA-F]+|\d+))\s*,')
    sites = list(pat.finditer(unit))
    if not sites or len(sites) != len(ref_disps):
        return None

    # Only repair when at least one displacement is actually wrong, and
    # every site is a plain decimal/hex literal we can rewrite safely.
    if all(int((s.group(1) or s.group(2)), 0) == d
           for s, d in zip(sites, ref_disps)):
        return None

    out = []
    last = 0
    for s, d in zip(sites, ref_disps):
        out.append(unit[last:s.start()])
        if s.group(1) is not None:          # XI_AT(...)
            out.append('XI_AT(%du)' % d)
        else:                               # XI_CALL_AT(...)
            out.append('XI_CALL_AT(%du,' % d)
        last = s.end()
    out.append(unit[last:])
    new = ''.join(out)
    return new if new != unit else None
