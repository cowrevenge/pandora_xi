import re


def _body_span(text):
    m = re.search(r'(?m)^[A-Za-z_][\w\s\*]*?\b[A-Za-z_]\w*\s*\([^;]*?\)\s*\{', text)
    if not m:
        return None
    opening = text.find('{', m.start(), m.end())
    if opening < 0:
        return None
    depth = 0
    for i in range(opening, len(text)):
        if text[i] == '{':
            depth += 1
        elif text[i] == '}':
            depth -= 1
            if depth == 0:
                return opening, i
    return None


def _call_end(text, opening):
    depth = 0
    for i in range(opening, len(text)):
        if text[i] == '(':
            depth += 1
        elif text[i] == ')':
            depth -= 1
            if depth == 0:
                return i
    return None


def fix(unit, ref, shim, ev):
    if not unit or not ref or not shim:
        return None

    span = _body_span(unit)
    if not span:
        return None
    begin, end = span
    body = unit[begin + 1:end]

    # The shim supplies the entry stack pointer only when its generated macro
    # actually consumes the corresponding extra argument.
    sp_arg = None
    for m in re.finditer(r'\bXI_SP\s*\(\s*([A-Za-z_]\w*)\s*\)', shim):
        sp_arg = m.group(1)
        break
    if sp_arg is None:
        m = re.search(
            r'const\s+uint32_t\s+(pnx_sp0_src)\s*=\s*g->esp\s*;', shim)
        if not m:
            return None
        sp_arg = m.group(1)

    # Collect the reference's guest-stack adjustments.  A call is preceded by
    # the most recent assignment to g->esp; cow_frame establishes the initial
    # frame and is not itself a call whose offset we need to reproduce.
    adjustments = []
    for m in re.finditer(
            r'\bg->esp\s*=\s*sp0\s*-\s*([0-9a-fA-Fx]+)u?\s*;', ref):
        adjustments.append((m.start(), -int(m.group(1), 0)))
    if not adjustments:
        return None

    # Locate native calls in the body.  Guest-call output pointers and the
    # XI_AT/XI_SP macros themselves are not native call sites.
    calls = []
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', body):
        name = m.group(1)
        if name in ('if', 'while', 'for', 'switch', 'return', 'sizeof',
                    'XI_AT', 'XI_SP', 'XI_ENTER', 'PARITY'):
            continue
        opening = body.find('(', m.start(), m.end())
        closing = _call_end(body, opening)
        if closing is None:
            continue
        # A call must occur after the corresponding reference call.  Restrict
        # repair to units which have the same number of guest calls.
        calls.append((m.start(), opening, closing, name))

    ref_calls = list(re.finditer(
        r'\b(cow_(?:cdecl|stdcall|fastcall|thiscall|call\w*))\s*\(', ref))
    if not ref_calls or len(calls) < len(ref_calls):
        return None

    # Work backwards so earlier replacements do not invalidate later spans.
    # Each native call gets the stack displacement of its reference call.
    changed = False
    for index in range(len(ref_calls) - 1, -1, -1):
        if index >= len(calls):
            continue
        start, opening, closing, name = calls[index]
        ref_pos = ref_calls[index].start()
        prior = [a for p, a in adjustments if p < ref_pos]
        if not prior:
            continue
        offset = prior[-1]

        # Do not add a second adjustment to a call which already has one.
        prefix = body[max(0, start - 24):start]
        if re.search(r'\bXI_AT\s*\(\s*-?\d+\s*\)\s*$', prefix):
            continue

        # XI_AT is an expression prefix, just as in the generated units.
        replacement = 'XI_AT(%d) ' % offset
        body = body[:start] + replacement + body[start:]
        changed = True

    if not changed:
        return None

    # Units without XI_ENTER have no stack context at all.  Enter one at the
    # start of the body; XI_SP is supplied by the shim macro where available.
    if not re.search(r'\bXI_ENTER\b', body):
        body = '\n    XI_ENTER\n' + body

    return unit[:begin + 1] + body + unit[end:]
