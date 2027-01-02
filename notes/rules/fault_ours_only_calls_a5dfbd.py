import re

def _split_top(s):
    parts, depth, cur = [], 0, ''
    for ch in s:
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        if ch == ',' and depth == 0:
            parts.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        parts.append(cur.strip())
    return parts

def _call_span(text, start):
    i = text.find('(', start)
    if i < 0:
        return None
    depth = 0
    for j in range(i, len(text)):
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
            if depth == 0:
                return i, j
    return None

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Read the cleanup count from the reference's final call.
    ref_calls = list(re.finditer(
        r'\bcow_(?:tailcall|thiscall|bridge|bridge_indirect)\s*\(', ref))
    if not ref_calls:
        return None
    span = _call_span(ref, ref_calls[-1].start())
    if not span:
        return None
    rp = _split_top(ref[span[0] + 1:span[1]])
    name = ref[ref_calls[-1].start():ref_calls[-1].end()]

    cleanup = None
    if name.startswith('cow_tailcall'):
        # cow_tailcall(g, target, args...): every argument is on the stack.
        if len(rp) < 3:
            return None
        cleanup = 4 * (len(rp) - 2)
    elif name == 'cow_thiscall':
        # cow_thiscall(g, target, ecx, stack_arg_count, args...)
        if len(rp) < 5 or not re.fullmatch(r'\d+u?', rp[3]):
            return None
        count = int(rp[3].rstrip('u'), 10)
        if len(rp) - 4 != count:
            return None
        cleanup = 4 * count
    elif name in ('cow_bridge', 'cow_bridge_indirect'):
        # The explicit final operand is the callee cleanup in bytes.
        if len(rp) < 2 or not re.fullmatch(r'(?:0x[0-9a-fA-F]+|\d+)u?', rp[-1]):
            return None
        cleanup = int(rp[-1].rstrip('u'), 0)
    else:
        return None

    # Find the corresponding native call and its cleanup operand.
    unit_calls = list(re.finditer(r'\bXI_CALL(?:_AT)?\s*\(', unit))
    if not unit_calls:
        return None
    m = unit_calls[-1]
    span = _call_span(unit, m.start())
    if not span:
        return None
    inner = unit[span[0] + 1:span[1]]
    up = _split_top(inner)
    is_at = m.group(0).startswith('XI_CALL_AT')
    cleanup_index = 2 if is_at else 1
    if len(up) <= cleanup_index:
        return None
    if not re.fullmatch(r'(?:0x[0-9a-fA-F]+|\d+)u?', up[cleanup_index]):
        return None
    old_cleanup = int(up[cleanup_index].rstrip('u'), 0)
    if old_cleanup == cleanup:
        return None

    # Locate that top-level operand without disturbing the rest of the text.
    depth = 0
    commas = []
    for i, ch in enumerate(inner):
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        elif ch == ',' and depth == 0:
            commas.append(i)
    if len(commas) <= cleanup_index:
        return None
    start = span[0] + 1 + (commas[cleanup_index - 1] + 1 if cleanup_index else 0)
    end = span[0] + 1 + commas[cleanup_index]
    while start < end and unit[start].isspace():
        start += 1
    while end > start and unit[end - 1].isspace():
        end -= 1
    replacement = ('0x%xu' % cleanup) if old_cleanup > 9 else ('%du' % cleanup)
    return unit[:start] + replacement + unit[end:]
