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


def is_zero(text):
    s = text.strip()
    s = re.sub(r'^\((?:u?int(?:32|64)_t|uintptr_t|int)\)\s*', '', s)
    s = re.sub(r'^\(\s*(0[uU]?)\s*\)\s*$', r'\1', s)
    return re.fullmatch(r'0[uU]?', s) is not None


def number(text):
    try:
        return int(re.sub(r'[uU]$', '', text.strip()), 0)
    except ValueError:
        return None


def ends_name(text, name):
    return re.search(r'\b' + re.escape(name) + r'\)?\s*$', text) is not None


def fix(unit, ref, shim, ev):
    # The original names register inputs which the generated call leaves at zero.
    # XI_CALL: target, mask, eax, ecx, edx, count, stack args...
    # XI_CALL_AT: esp, target, mask, eax, ecx, edx, count, stack args...
    calls = list(re.finditer(r'\b(XI_CALL|XI_CALL_AT)\s*\(', unit))
    if len(calls) != 1:
        return None
    cm = calls[0]
    op = cm.end() - 1
    end = close_paren(unit, op)
    if end < 0:
        return None
    args = split_args(unit[op + 1:end])
    name = cm.group(1)
    head_n = 6 if name == 'XI_CALL' else 7
    if len(args) < head_n:
        return None
    head, rest = args[:head_n], args[head_n:]
    mask_i, eax_i, ecx_i, edx_i, count_i = (1, 2, 3, 4, 5) if name == 'XI_CALL' else (2, 3, 4, 5, 6)
    n = number(head[count_i])
    if n is None or n != len(rest):
        return None

    new_head = list(head)
    new_rest = list(rest)
    if name == 'XI_CALL' and head[mask_i] == '0x0u' and is_zero(head[ecx_i]):
        # A thiscall's self value is the third argument after g and the target.
        m = re.search(r'\bcow_thiscall(?:_cdecl)?\s*\(\s*g\s*,\s*[^,]+,\s*([A-Za-z_]\w*)\s*,', ref)
        if m:
            value = m.group(1)
            if not re.search(r'\b' + re.escape(value) + r'\b', unit[:cm.start()]):
                return None
        else:
            # A cdecl call after g->ecx = ... has the new value in the out cell.
            if not re.search(r'\bg->ecx\s*=', ref) or not re.search(r'\*out_ecx\s*=', unit[:cm.start()]):
                return None
            value = '(*out_ecx)'
        new_head[mask_i] = '0x2u'
        new_head[ecx_i] = '(uintptr_t)' + value
    elif name == 'XI_CALL_AT' and head[mask_i] == '0x10u' and all(is_zero(head[i]) for i in (eax_i, ecx_i, edx_i)):
        # This is the original's eax=arg, ecx=self, one stack argument form.
        m = re.search(r'\bcow_thiscall\s*\(\s*g\s*,\s*[^,]+,\s*([A-Za-z_]\w*)\s*,\s*1\s*,\s*([A-Za-z_]\w*)\s*\)', ref)
        if not m:
            return None
        self_name, arg_name = m.groups()
        if not re.search(r'\bg->eax\s*=\s*' + re.escape(arg_name) + r'\s*;', ref):
            return None
        if len(rest) != 2 or not ends_name(rest[0], self_name) or not ends_name(rest[1], arg_name):
            return None
        if not re.search(r'\b' + re.escape(self_name) + r'\b', unit[:cm.start()]) or not re.search(r'\b' + re.escape(arg_name) + r'\b', unit[:cm.start()]):
            return None
        new_head[mask_i] = '0x13u'
        new_head[eax_i] = '(uintptr_t)' + arg_name
        new_head[ecx_i] = '(uintptr_t)' + self_name
        new_head[count_i] = '1u'
        new_rest = [rest[1]]
    else:
        return None

    replacement = name + '(' + ', '.join(new_head + new_rest) + ')'
    new = unit[:cm.start()] + replacement + unit[end + 1:]
    return new if new != unit else None
