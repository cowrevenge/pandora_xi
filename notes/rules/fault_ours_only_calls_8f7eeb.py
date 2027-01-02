import re


def fix(unit, ref, shim, ev):
    if not unit or not ref or not shim:
        return None

    # Locate only the native function body.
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

    head = unit[:opening + 1]
    body = unit[opening + 1:closing]
    tail = unit[closing:]

    def call_end(text, op):
        d = 0
        for i in range(op, len(text)):
            if text[i] == '(':
                d += 1
            elif text[i] == ')':
                d -= 1
                if d == 0:
                    return i
        return None

    def split_args(s):
        ans, d, start = [], 0, 0
        for i, ch in enumerate(s):
            if ch in '([{':
                d += 1
            elif ch in ')]}':
                d -= 1
            elif ch == ',' and d == 0:
                ans.append(s[start:i].strip())
                start = i + 1
        if s[start:].strip():
            ans.append(s[start:].strip())
        return ans

    # A reference cow call supplies the guest stack argument count.  Its
    # explicit array argument, when present, is the stack-argument list.
    ref_calls = list(re.finditer(
        r'\bcow_(?:bridge\w*|thiscall\w*|cdecl|stdcall|fastcall|tailcall|call\w*)\s*\(',
        ref))
    if not ref_calls:
        return None

    stack_counts = []
    for cm in ref_calls:
        op = ref.find('(', cm.start(), cm.end())
        if op < 0:
            continue
        end = call_end(ref, op)
        if end is None:
            continue
        args = split_args(ref[op + 1:end])
        count = None
        for i, arg in enumerate(args):
            am = re.fullmatch(r'\(const\s+CowU32\[\]\)\s*\{(.*)\}', arg, re.S)
            if am:
                count = len(split_args(am.group(1)))
                break
        if count is None:
            # cow_call_regs uses the final numeric argument for its room;
            # other register-only forms have no guest stack argument list.
            if re.match(r'cow_call_regs\s*\(', cm.group(0)):
                try:
                    count = int(args[-1].rstrip('uU'), 0) // 4
                except ValueError:
                    count = 0
            else:
                count = 0
        stack_counts.append(count * 4)

    if not stack_counts:
        return None

    # Native calls are considered in source order.  XI_ROOM already describes
    # a call's stack room; XI_AT describes the adjustment immediately before
    # the call.  A call without either annotation needs the reference value.
    native_re = re.compile(
        r'(?<!XI_AT\()\b([A-Za-z_]\w*)\s*\(')
    skip = {'if', 'for', 'while', 'switch', 'return', 'sizeof'}
    calls = []
    for cm in native_re.finditer(body):
        name = cm.group(1)
        if name in skip:
            continue
        op = body.find('(', cm.start(), cm.end())
        if op < 0:
            continue
        end = call_end(body, op)
        if end is None:
            continue
        prefix = body[max(0, cm.start() - 24):cm.start()]
        if re.search(r'XI_(?:AT|ROOM)\s*\([^)]*\)\s*$', prefix):
            continue
        calls.append((cm.start(), op, end, name))

    if not calls or len(calls) < len(stack_counts):
        return None

    # Rewrite complete call statements so nested parentheses are preserved.
    # The reference call order corresponds to the native call order.
    pieces = []
    pos = 0
    changed = False
    for index, (start, op, end, name) in enumerate(calls):
        if index >= len(stack_counts):
            break
        adjustment = stack_counts[index]
        if adjustment <= 0:
            continue
        annotation = 'XI_AT(-%du) ' % adjustment
        # Include an existing XI_AT immediately before the call.
        at = re.search(r'XI_AT\(\s*-\d+\s*\)\s*$',
                       body[max(0, start - 32):start])
        insert_at = start
        if at:
            insert_at = start - at.end() + at.start()
            # at.start() is relative to the truncated prefix.
            insert_at = max(0, start - 32) + at.start()
            old = body[insert_at:start]
            if old.strip() != re.sub(r'\s+', '', old.strip()) and False:
                pass
            replacement = annotation
            pieces.append(body[pos:insert_at])
            pieces.append(replacement)
            pos = start
            changed = True
        else:
            # Do not add an adjustment to calls which already have XI_ROOM;
            # that annotation is the complete stack-room specification.
            before = body[max(0, start - 32):start]
            if re.search(r'XI_ROOM\s*\([^)]*\)\s*$', before):
                continue
            pieces.append(body[pos:start])
            pieces.append(annotation)
            pos = start
            changed = True

    if not changed:
        return None
    pieces.append(body[pos:])
    new_body = ''.join(pieces)
    return head + new_body + tail
