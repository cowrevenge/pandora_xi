import re


def fix(unit, ref, shim, ev):
    if not unit or not ref or not shim:
        return None

    # Locate only the native function body; everything outside it is untouched.
    m = re.search(r'(?m)^[A-Za-z_][^\n;]*?\([^;]*?\)\s*\{', unit)
    if not m:
        return None
    opening = unit.find('{', m.start(), m.end())
    if opening < 0:
        return None

    depth = 0
    closing = None
    for i in range(opening, len(unit)):
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
            if depth == 0:
                closing = i
                break
    if closing is None:
        return None

    body = unit[opening + 1:closing]

    # A comma expression which discards a native call's result is also the
    # generator's way of hiding that call from the ordinary statement pass.
    # Remove only that wrapper; the call itself, including all of its output
    # pointer arguments, remains exactly as generated.
    dropped = re.compile(
        r'(?P<lhs>(?:\*\s*out_[A-Za-z0-9_]+\s*=\s*)?|(?:\b[A-Za-z_]\w*\s*=\s*))'
        r'\(\s*(?P<call>(?:XI_AT\(\s*-\d+\s*\)\s*)?[A-Za-z_]\w*\s*\([^;]*?\))\s*,\s*0u\s*\)\s*;'
    )

    def replace_dropped(match):
        call = match.group('call')
        # A void guest call must not have its result assigned to a guest
        # output register.  The callee's other register results are marshalled
        # through its own output pointers.
        return call + ';'

    new_body = dropped.sub(replace_dropped, body)

    # Every ordinary native call made by the 64-bit generator needs an explicit
    # call-frame annotation.  XI_AT(-8) denotes the normal eight-byte native
    # call-frame displacement; calls already carrying XI_CALL/XI_CALL_AT, or
    # already annotated by the generator, are left alone.
    call_pattern = re.compile(
        r'(?<![A-Za-z0-9_])(?P<name>[A-Za-z_]\w*)\s*\('
    )
    ignored = {
        'if', 'for', 'while', 'switch', 'return', 'sizeof',
        'XI_CALL', 'XI_CALL_AT', 'XI_AT', 'XI_SP', 'XI_ENTER'
    }

    # Work statement by statement so nested parentheses in call arguments do
    # not confuse statement boundaries.
    statements = []
    start = 0
    d = 0
    for i, ch in enumerate(new_body):
        if ch in '([{':
            d += 1
        elif ch in ')]}':
            d -= 1
        elif ch == ';' and d == 0:
            statements.append((start, i + 1))
            start = i + 1

    pieces = []
    last = 0
    for start, end in statements:
        statement = new_body[start:end]
        if start < last:
            continue
        # Skip declarations and control statements.  A call is eligible only
        # when its callee is known from the reference to have a guest call.
        cm = call_pattern.search(statement)
        if not cm:
            continue
        name = cm.group('name')
        if name in ignored:
            continue
        if name.startswith('XI_'):
            continue
        # Do not annotate calls which already have frame metadata or which are
        # indirect XI_CALL targets.
        prefix = statement[:cm.start()]
        if re.search(r'\bXI_(?:AT|SP|CALL|CALL_AT)\s*\(', prefix):
            continue
        # The reference must contain at least one guest call; otherwise there
        # is no evidence that this native call crosses the guest boundary.
        if not re.search(
                r'\bcow_(?:bridge\w*|thiscall\w*|cdecl|stdcall|fastcall|tailcall|call\w*)\s*\(',
                ref):
            continue
        annotated = statement[:cm.start()] + 'XI_AT(-8) ' + statement[cm.start():]
        pieces.append(new_body[last:start])
        pieces.append(annotated)
        last = end

    if last:
        pieces.append(new_body[last:])
        new_body = ''.join(pieces)

    if new_body == body:
        return None
    return unit[:opening + 1] + new_body + unit[closing:]
