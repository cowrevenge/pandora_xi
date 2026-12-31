import re

def _split_args(s):
    out, start, depth, quote = [], 0, 0, None
    for i, ch in enumerate(s):
        if quote:
            if ch == quote and i and s[i - 1] != '\\':
                quote = None
            continue
        if ch in "'\"":
            quote = ch
        elif ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        elif ch == ',' and depth == 0:
            out.append(s[start:i].strip()); start = i + 1
    if s[start:].strip():
        out.append(s[start:].strip())
    return out

def _close_paren(text, op):
    depth, quote = 0, None
    for i in range(op, len(text)):
        ch = text[i]
        if quote:
            if ch == quote and i and text[i - 1] != '\\':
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

def _is_zero(s):
    s = re.sub(r'^\((?:u?int(?:32|64)_t|uintptr_t|int)\)\s*', '', s.strip())
    return re.fullmatch(r'0[uU]?', s) is not None

def _num(s):
    try:
        return int(re.sub(r'[uU]$', '', s.strip()), 0)
    except ValueError:
        return None

def fix(unit, ref, shim, ev):
    if 'cow_thiscall' not in ref:
        return None
    # Reference thiscalls: (this_expr, stack_count).  The unit call is the
    # demoted form only when its first stack argument is the receiver and
    # its stack count is exactly one more than the reference count.
    ref_calls = []
    for m in re.finditer(
            r'cow_thiscall\s*\(\s*g\s*,\s*[^,]+,\s*([^,]+?)\s*,\s*(\d+)u?\s*(?:,([^)]*))?\)', ref):
        ref_calls.append(int(m.group(2)))
    if not ref_calls:
        return None

    new = unit
    changed = False
    # Work backwards so offsets stay valid.
    for cm in reversed(list(re.finditer(r'\bXI_CALL_AT\s*\(', new))):
        end = _close_paren(new, cm.end() - 1)
        if end < 0:
            continue
        args = _split_args(new[cm.end():end])
        # XI_CALL_AT(esp, target, mask, eax, ecx, edx, count, stack...)
        if len(args) < 8:
            continue
        if args[2] != '0x10u' or not _is_zero(args[4]):
            continue
        count = _num(args[6])
        if count is None or count < 1 or count != len(args) - 7:
            continue
        if count - 1 not in ref_calls:
            continue
        receiver = args[7]
        new_args = list(args)
        new_args[2] = '0x12u'
        new_args[4] = receiver
        new_args[6] = f'{count - 1}u'
        del new_args[7]
        new = new[:cm.start()] + 'XI_CALL_AT(' + ', '.join(new_args) + ')' + new[end + 1:]
        changed = True
    return new if changed else None
