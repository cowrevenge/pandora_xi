import re

def _split_top(s):
    parts, depth, cur = [], 0, ''
    for ch in s:
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        if ch == ',' and depth == 0:
            parts.append(cur.strip()); cur = ''
        else:
            cur += ch
    if cur.strip():
        parts.append(cur.strip())
    return parts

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

def _num(s):
    m = re.fullmatch(r'(0x[0-9a-fA-F]+|\d+)[uUlL]*', (s or '').strip())
    return int(m.group(1), 0) if m else None

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Byte cleanup / stack-arg bytes stated by the reference adapter.
    cleanup = None
    for m in re.finditer(r'\brt_return\s*\(', ref):
        sp = _span(ref, m.start())
        if sp:
            args = _split_top(ref[sp[0]+1:sp[1]])
            if len(args) >= 3 and _num(args[-1]) is not None:
                cleanup = _num(args[-1])
    if cleanup is None:
        return None

    # Only repair XI_CALL / XI_AT sites: those are the guest calls whose
    # stack offset the generator got wrong (argument count vs. bytes).
    if not re.search(r'\bXI_CALL(?:_AT)?\s*\(', unit):
        return None

    out = []
    pos = 0
    changed = False
    for m in re.finditer(r'\bXI_CALL(?:_AT)?\s*\(', unit):
        sp = _span(unit, m.start())
        if not sp:
            continue
        args = _split_top(unit[sp[0]+1:sp[1]])
        # XI_CALL(target, <bytes>, args..., <trailing 0u>) : the second
        # argument must be the reference byte cleanup, not a count.
        if len(args) < 3 or _num(args[1]) is None or _num(args[1]) == cleanup:
            continue
        # Do not guess when the trailing argument is not the plain 0u
        # marker used by the generator for these calls.
        if _num(args[-1]) != 0:
            continue
        out.append(unit[pos:m.start()])
        out.append(unit[m.start():sp[0]+1])
        out.append(args[0] + ', ' + str(cleanup) + 'u')
        if len(args) > 2:
            out.append(', ' + ', '.join(args[2:]))
        out.append(')')
        pos = sp[1] + 1
        changed = True
    if not changed:
        return None
    out.append(unit[pos:])
    new_unit = ''.join(out)
    if new_unit == unit or new_unit.count('\n#') != unit.count('\n#'):
        return None
    return new_unit
