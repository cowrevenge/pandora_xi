import re


def split_args(text):
    out, start, depth, quote = [], 0, 0, None
    for i, ch in enumerate(text):
        if quote:
            if ch == quote and text[i - 1] != '\\':
                quote = None
            continue
        if ch in "'\"":
            quote = ch
        elif ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        elif ch == ',' and depth == 0:
            out.append(text[start:i].strip())
            start = i + 1
    if text[start:].strip():
        out.append(text[start:].strip())
    return out


def close_paren(text, op):
    depth, quote = 0, None
    for i in range(op, len(text)):
        ch = text[i]
        if quote:
            if ch == quote and text[i - 1] != '\\':
                quote = None
            continue
        if ch in "'\"":
            quote = ch
        elif ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
            if depth == 0:
                return i
    return -1


def number(text):
    try:
        return int(re.sub(r'[uU]$', '', text.strip()), 0)
    except ValueError:
        return None


def zero(text):
    s = text.strip()
    s = re.sub(r'^\((?:u?int(?:32|64)_t|uintptr_t|int)\)\s*', '', s).strip()
    return re.fullmatch(r'0[uU]?', s) is not None


def fix(unit, ref, shim, ev):
    # XI_CALL(_AT): target, register-input mask, eax, ecx, edx, stack count,
    # then stack arguments (XI_CALL_AT has an initial esp argument).
    calls = list(re.finditer(r'\b(XI_CALL|XI_CALL_AT)\s*\(', unit))
    if len(calls) != 1:
        return None
    cm = calls[0]
    end = close_paren(unit, cm.end() - 1)
    if end < 0:
        return None
    args = split_args(unit[cm.end():end])
    name = cm.group(1)
    head_n = 6 if name == 'XI_CALL' else 7
    if len(args) < head_n:
        return None
    head, rest = args[:head_n], args[head_n:]
    mask_i, eax_i, ecx_i, edx_i, count_i = (
        (1, 2, 3, 4, 5) if name == 'XI_CALL' else (2, 3, 4, 5, 6))
    count = number(head[count_i])
    if count is None or count != len(rest):
        return None

    # A thiscall has its object in ecx and only its explicit arguments on the
    # stack.  The type-64 generator can instead leave ecx zero and put the
    # object among the stack arguments.
    if name == 'XI_CALL_AT' and head[mask_i] == '0x10u' and count >= 1:
        self_arg = rest[0]
        if zero(head[ecx_i]):
            new_head = list(head)
            new_head[mask_i] = '0x12u'
            new_head[ecx_i] = self_arg
            new_rest = rest[1:]
            new_head[count_i] = str(len(new_rest)) + 'u'
            replacement = (name + '(' + ', '.join(new_head + new_rest) + ')')
            return unit[:cm.start()] + replacement + unit[end + 1:]

    # For an ordinary call, recover a register input from the reference's
    # assignment immediately before cow_cdecl/cow_thiscall.  In particular,
    # g->ecx = value; cow_cdecl(...) must become ecx=value in XI_CALL.
    call_ref = re.search(
        r'\bg->ecx\s*=\s*([^;]+);\s*'
        r'cow_(?:cdecl|thiscall|thiscall_cdecl)\s*\(', ref)
    if not call_ref or not zero(head[ecx_i]):
        return None
    value = call_ref.group(1).strip()
    value = re.sub(r'^COW_IMG\s*\(\s*', '', value)
    value = re.sub(r'\s*\)\s*$', '', value)
    value = re.sub(r'^0x([0-9a-fA-F]+)u?$', r'g_\1', value)
    if not re.fullmatch(r'(?:g_[0-9a-fA-F]+|[A-Za-z_]\w*)', value):
        return None

    new_head = list(head)
    new_head[mask_i] = '0x2u'
    new_head[ecx_i] = '(uintptr_t)' + value
    replacement = (name + '(' + ', '.join(new_head + rest) + ')')
    return unit[:cm.start()] + replacement + unit[end + 1:]
