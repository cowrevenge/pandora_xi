import re

def fix(unit, ref, shim, ev):
    # A call whose result is discarded by a comma expression is the common
    # form of this bug.  The reference obtains the value returned in eax from
    # the call, rather than from the literal zero used by the unit.
    if "original-is-0" not in str(ev.get("why", "")) and ev.get("reg") != "eax":
        return None

    # Work only on the C body, never on the generated shim or preprocessor lines.
    lines = unit.splitlines(True)
    body = [i for i, s in enumerate(lines)
            if not s.lstrip().startswith("#") and "{" in s]
    if not body:
        return None
    start = body[0]
    end = len(lines) - 1
    for i in range(start + 1, len(lines)):
        if lines[i].rstrip().endswith("}") and lines[i].lstrip().startswith("}"):
            end = i
            break

    # Direct calls made through an eax output pointer: (call(..., &pnx_callee_eax), 0u)
    # discards the value which the call placed in pnx_callee_eax.
    direct = re.compile(
        r"\(\s*([A-Za-z_]\w*\s*\([^;]*?&pnx_callee_eax[^;]*?)\)\s*,\s*0u\s*\)",
        re.S)
    changed = False

    def direct_repl(m):
        nonlocal changed
        call = m.group(1)
        # Do not guess when the call has no visible eax result.
        if "pnx_callee_eax" not in call:
            return m.group(0)
        changed = True
        return "(%s, (uint32_t)pnx_callee_eax)" % call

    # XI_CALL/XI_CALL_AT do not return the guest eax value.  Their result must
    # be taken from out_eax after the call, as in the reference's g->eax.
    xi = re.compile(
        r"(?P<indent>^[ \t]*)(?P<lhs>(?:[A-Za-z_]\w*\s+)?[A-Za-z_]\w*)\s*=\s*"
        r"(?P<call>XI_CALL(?:_AT)?\s*\([^;]*?\))\s*;",
        re.M | re.S)
    # The expression above is deliberately supplemented by a line-oriented
    # pass below; calls in these units are single statements.
    xi_line = re.compile(
        r"^(?P<indent>[ \t]*)(?:(?P<decl>[A-Za-z_]\w*[ \t]+)?(?P<var>[A-Za-z_]\w*)[ \t]*=[ \t]*)?"
        r"(?P<call>XI_CALL(?:_AT)?\s*\(.*\))[ \t]*;[ \t]*$")

    out = []
    for s in lines:
        m = xi_line.match(s.rstrip("\n"))
        if m and ("*out_eax" in s or m.group("var")):
            indent = m.group("indent")
            call = m.group("call")
            var = m.group("var")
            # A call used to initialise a local is not itself an eax store.
            # Preserve that local, but take its value from the guest register.
            if var and var not in ("*out_eax",):
                out.append("%s%s;\n" % (indent, call))
                out.append("%s%s = (uint32_t)(*out_eax);\n" % (indent, var))
                changed = True
                continue
            if not var:
                # A bare call already has the desired side effect; do not invent
                # an additional assignment unless the reference needs its result.
                out.append(s)
                continue
        out.append(s)

    text = "".join(out)
    text = direct_repl(text) if False else text
    # Apply the direct-call replacement without touching preprocessor lines.
    text = direct.sub(direct_repl, text)
    if not changed:
        return None
    return text
