import re

def fix(unit, ref, shim, ev):
    # XI_CALL_AT and the other generated bridges return a C status/value, not
    # the guest register.  Their guest eax result is delivered through out_eax.
    # Preserve the call, then take the temporary from that register.
    call_re = re.compile(
        r'(?P<indent>^[ \t]*)(?P<lhs>[A-Za-z_]\w*)[ \t]*=[ \t]*'
        r'(?P<call>(?:XI_CALL_AT|xi_call|pnx_call)\s*\()',
        re.M
    )

    matches = list(call_re.finditer(unit))
    if not matches:
        return None

    # Only repair a call whose result is subsequently used.  In particular, do
    # not invent a result for a call whose value the reference genuinely drops.
    changed = False
    out = []
    pos = 0
    for m in matches:
        start = m.start('call')
        # Find the end of this call, respecting nested parentheses.
        i = start
        depth = 0
        in_str = None
        while i < len(unit):
            c = unit[i]
            if in_str:
                if c == '\\':
                    i += 2
                    continue
                if c == in_str:
                    in_str = None
            elif c in ('"', "'"):
                in_str = c
            elif c == '(':
                depth += 1
            elif c == ')':
                depth -= 1
                if depth == 0:
                    break
            i += 1
        if depth != 0:
            return None
        end = i + 1
        call_text = unit[start:end]

        # A semicolon immediately following the call is part of the original
        # assignment statement; everything after it belongs to the next one.
        semi = unit.find(';', end)
        if semi < 0:
            return None
        following = unit[end:semi]
        if following.strip():
            return None

        # Locate uses of the assigned temporary before the next assignment to
        # it.  If there are none, this was merely a discarded call result.
        rest = unit[semi + 1:]
        use_re = re.compile(r'\b' + re.escape(m.group('lhs')) + r'\b')
        assign_re = re.compile(
            r'\b' + re.escape(m.group('lhs')) + r'\b[^;]*='
        )
        use = use_re.search(rest)
        if not use:
            pos = semi + 1
            continue
        later_assign = assign_re.search(rest)
        if later_assign and later_assign.start() < use.start():
            pos = semi + 1
            continue

        out.append(unit[pos:m.start()])
        indent = m.group('indent')
        out.append(indent + call_text + ';')
        out.append(indent + m.group('lhs') +
                   ' = (uint32_t)(*out_eax);')
        pos = semi + 1
        changed = True

    if not changed:
        return None
    out.append(unit[pos:])
    new_unit = ''.join(out)

    # A tail call is different: the native callee's C return value is the
    # guest's eax.  The old comma expression discarded it, leaving the input
    # value in *out_eax.  The reference's tail call proves that the callee's
    # result is the value to return.
    tail_re = re.compile(
        r'(?P<indent>^[ \t]*)\([ \t]*(?P<call>[A-Za-z_]\w*\s*\([^;]*\))[ \t]*,'
        r'[ \t]*0u[ \t]*\);',
        re.M
    )
    tm = tail_re.search(new_unit)
    if tm and re.search(r'\btail\s+call\b|\bcow_bridge_tail_', ref):
        # Do not confuse an ordinary discarded call with the tail call: the
        # reference must contain the corresponding bridge name.
        bridge = re.search(r'cow_bridge_tail_([0-9a-fA-F]+)', ref)
        if bridge and bridge.group(1) in tm.group('call'):
            replacement = (tm.group('indent') + '*out_eax = ' +
                           tm.group('call') + ';')
            new_unit = (new_unit[:tm.start()] + replacement +
                        new_unit[tm.end():])
        else:
            return None
    elif re.search(r'\bcow_bridge_tail_', ref):
        # The reference is a tail call, but its native spelling is not the one
        # above; there is not enough information to choose a repair.
        return None

    return new_unit
