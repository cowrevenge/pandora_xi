import re


def _span(text, pos):
    opening = text.find('(', pos)
    if opening < 0:
        return None
    depth = 0
    for i in range(opening, len(text)):
        if text[i] == '(':
            depth += 1
        elif text[i] == ')':
            depth -= 1
            if depth == 0:
                return opening, i
    return None


def _args(text):
    parts, start, depth = [], 0, 0
    for i, ch in enumerate(text):
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        elif ch == ',' and depth == 0:
            parts.append(text[start:i].strip())
            start = i + 1
    if text[start:].strip():
        parts.append(text[start:].strip())
    return parts


def _body_span(unit):
    # The function definition is the first definition whose body contains the
    # translation; preprocessor lines and the trailing shim macro are excluded.
    for m in re.finditer(r'(?m)^[A-Za-z_][^\n;]*?\([^;]*?\)\s*\{', unit):
        brace = unit.find('{', m.start(), m.end())
        depth = 0
        for i in range(brace, len(unit)):
            if unit[i] == '{':
                depth += 1
            elif unit[i] == '}':
                depth -= 1
                if depth == 0:
                    return brace, i
    return None


def fix(unit, ref, shim, ev):
    if not unit or not ref or not shim:
        return None

    spans = _body_span(unit)
    if not spans:
        return None
    brace, end = spans
    body = unit[brace + 1:end]

    # Read the stack pointer selected by the reference immediately before each
    # guest call.  A call helper consumes that guest stack; the native call must
    # select the same frame explicitly.
    events = []
    call_re = re.compile(
        r'\b(cow_(?:bridge\w*|tailcall|thiscall\w*|cdecl|stdcall|fastcall|call\w*))\s*\(')
    for m in call_re.finditer(ref):
        sp = _span(ref, m.start())
        if not sp:
            continue
        prefix = ref[:m.start()]
        esp = None
        for e in re.finditer(r'g->esp\s*=\s*([^;]+);', prefix):
            esp = e.group(1).strip()
        if esp is None:
            continue
        sm = re.fullmatch(r'sp0\s*-\s*(0x[0-9a-fA-F]+|\d+)u?', esp)
        if sm:
            adjustment = '-' + sm.group(1)
        elif re.fullmatch(r'sp0', esp):
            adjustment = '0'
        else:
            continue
        events.append((m.start(), adjustment))

    if not events:
        return None

    # XI_CALL_AT already carries its frame offset.  Other guest calls need an
    # XI_AT statement immediately before them.  Direct native helper calls are
    # included when the reference shows that they are the corresponding call.
    out = []
    cursor = 0
    used = 0
    call_pattern = re.compile(
        r'\b(?:XI_CALL_AT|XI_CALL|XI_AT|[A-Za-z_]\w*)\s*\(')
    for m in call_pattern.finditer(body):
        name = m.group(0)[:-1].strip()
        if name in ('if', 'for', 'while', 'switch', 'return', 'sizeof'):
            continue
        sp = _span(body, m.start())
        if not sp:
            continue
        # Only calls which can reach the guest need a frame selection.
        text = body[m.start():sp[1] + 1]
        if name.startswith('XI_') or used < len(events):
            if used >= len(events):
                continue
            adjustment = events[used][1]
            used += 1
            if name == 'XI_CALL_AT':
                opening = sp[0]
                # Replace only the first argument, leaving the callee and all
                # argument expressions untouched.
                args = _args(body[opening + 1:sp[1]])
                if not args:
                    continue
                args[0] = adjustment
                replacement = (name + '(' + ', '.join(args) + ')')
                out.append(body[cursor:m.start()])
                out.append(replacement)
                cursor = sp[1] + 1
            elif name == 'XI_CALL':
                out.append(body[cursor:m.start()])
                out.append('XI_AT(' + adjustment + u') ' + body[m.start():sp[1] + 1])
                cursor = sp[1] + 1
            else:
                # Do not guess for an arbitrary native helper: its reference
                # call must be the next reference call and the unit must not
                # already have selected this frame.
                previous = body[cursor:m.start()]
                if re.search(r'\bXI_AT\s*\(', previous):
                    continue
                out.append(body[cursor:m.start()])
                out.append('XI_AT(' + adjustment + u') ')
                cursor = m.start()

    if used == 0:
        return None
    out.append(body[cursor:])
    new_body = ''.join(out)
    return unit[:brace + 1] + new_body + unit[end:]
