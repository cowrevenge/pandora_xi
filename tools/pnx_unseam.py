"""A unit that makes its tail call as a plain C call does not need the seam its shim was written for.

The shim of a tail-call entry (PASS 189) defines pnx_tail_<target>_<entry>(), which logs the call and takes the
target's return-address slot off the guest stack. A unit in true 64-bit code calls the target by name: nobody calls
the seam, the slot stays (`esp` FAIL), and the seam's own call to the target no longer matches its header (C2197).
The seam goes and the slot is taken off right after the unit's call. The call itself is logged by the callee's
reference stub, as every other by-name call is.
"""
import re


def unseam(shim, unit_text):
    if 'pnx_seam_real_' not in shim or re.search(r'\bpnx_tail_[0-9a-f]{8}_', unit_text):
        return shim
    i = shim.find('/* PASS 189:')
    m = re.search(r'(?m)^void cow_lift_[0-9a-f]{8}\(Guest\s*\*\s*g\b', shim)
    if i < 0 or not m or m.start() < i:
        return shim
    pop = re.search(r'g->esp \+= (\d+)u;', shim[i:m.start()])
    if not pop:
        return shim
    body = re.sub(r'(?m)^\s*pnx_seam_g_[0-9a-f]{8} = g;.*\n', '', shim[m.start():])
    end = body.find('\n}')
    names = re.findall(r'(?m)^(?:[\w \*]+?)\b(\w+)\([^;{}]*\)\s*\n\{', unit_text)
    for n in reversed(names):
        c = re.search(r'(?<![\w.])%s\s*\(' % re.escape(n), body[:end])
        if c:
            j = body.find(';', c.end())
            if 0 < j < end:
                return shim[:i] + body[:j + 1] + '\n    g->esp += %su;   /* the tail target\'s ret took this slot */' % pop.group(1) + body[j + 1:]
    return shim
