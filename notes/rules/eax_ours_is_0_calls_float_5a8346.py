import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Work only in the function body.
    bs = unit.find('{')
    be = unit.rfind('}')
    if bs < 0 or be <= bs:
        return None
    body = unit[bs + 1:be]

    # A call with an x87 stack has its guest result in the eax output
    # slot.  XI_CALL_AT is such a call; its C return value is not the
    # guest result.
    call_at = re.compile(
        r'(?P<indent>^[ \t]*)(?P<lhs>[A-Za-z_]\w*)\s*=\s*'
        r'(?P<call>XI_CALL_AT\s*\([^;]*?\))\s*;',
        re.M | re.S
    )

    pieces = []
    last = 0
    changed = False
    for m in call_at.finditer(body):
        call = m.group('call')
        # The reference must contain the same call target; otherwise the
        # register from which to recover the result is not known.
        target = re.search(r'XI_CALL_AT\s*\(\s*[^,]+,\s*([^,\)]+)', call)
        if not target:
            return None
        pieces.append(body[last:m.start()])
        indent = m.group('indent')
        lhs = m.group('lhs')
        pieces.append(
            indent + call + ';\n' +
            indent + lhs + ' = (uint32_t)(*out_eax);'
        )
        last = m.end()
        changed = True
    if changed:
        pieces.append(body[last:])
        body = ''.join(pieces)

    # Calls translated as (call(...), 0u) have discarded both the call
    # result and the guest's eax result.  Use the call's C result when
    # the reference uses that result as a condition/temporary; otherwise
    # recover eax from the explicit callee-eax output.
    comma = re.compile(
        r'(?P<indent>^[ \t]*)(?P<lhs>[A-Za-z_]\w*)\s*=\s*'
        r'\((?P<call>[A-Za-z_]\w*\s*\([^;]*?\))\s*,\s*0u\)\s*;',
        re.M | re.S
    )

    pieces = []
    last = 0
    for m in comma.finditer(body):
        lhs = m.group('lhs')
        call = m.group('call').strip()
        name = re.match(r'[A-Za-z_]\w*', call)
        if not name or name.group(0) not in ref:
            return None
        pieces.append(body[last:m.start()])
        indent = m.group('indent')

        # A bridge/call which returns its status directly keeps that
        # status in the C return value.  Void calls instead leave the
        # status in pnx_callee_eax (or, when no such output was supplied,
        # in out_eax).
        if '&pnx_callee_eax' in call:
            result = 'pnx_callee_eax'
            pieces.append(indent + call + ';\n' +
                          indent + lhs + ' = (uint32_t)' + result + ';')
        elif re.search(r'\bvoid\s+' + re.escape(name.group(0)) + r'\b', unit):
            result = '(*out_eax)' if 'out_eax' in call else 'pnx_callee_eax'
            pieces.append(indent + call + ';\n' +
                          indent + lhs + ' = (uint32_t)' + result + ';')
        else:
            pieces.append(indent + lhs + ' = (uint32_t)' + call + ';')
        last = m.end()
        changed = True
    if changed:
        pieces.append(body[last:])
        body = ''.join(pieces)

    if not changed:
        return None

    # If the reference returns the value left in eax, return that value
    # rather than a temporary which the call translation left at zero.
    ref_returns = re.findall(r'\breturn\s+([^;]+);', ref)
    unit_returns = list(re.finditer(r'\breturn\s+([^;]+);', body))
    if ref_returns and unit_returns:
        last_ref = ref_returns[-1].strip()
        last_unit = unit_returns[-1]
        if (last_ref.startswith('t') and
                last_unit.group(1).strip() == last_ref and
                '*out_eax' in body):
            a, b = last_unit.span(1)
            body = body[:a] + '(*out_eax)' + body[b:]

    return unit[:bs + 1] + body + unit[be:]
