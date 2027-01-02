import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    # Locate the single native function body.
    m = re.search(r'(?m)^[A-Za-z_][^\n;]*?\([^;]*?\)\s*\{', unit)
    if not m:
        return None
    brace = unit.find('{', m.start(), m.end())
    if brace < 0:
        return None
    depth = 0
    end = None
    for i in range(brace, len(unit)):
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
            if depth == 0:
                end = i
                break
    if end is None:
        return None
    head, body, tail = unit[:brace + 1], unit[brace + 1:end], unit[end:]

    # Function parameters, in order.
    sig = unit[m.start():brace]
    params = []
    if '(' in sig:
        inner = sig[sig.index('(') + 1:]
        # crude top-level split
        parts, d, s = [], 0, 0
        for i, ch in enumerate(inner):
            if ch in '([{':
                d += 1
            elif ch in ')]}':
                d -= 1
            elif ch == ',' and d == 0:
                parts.append(inner[s:i]); s = i + 1
        if inner[s:].strip():
            parts.append(inner[s:])
        for p in parts:
            toks = re.findall(r'[A-Za-z_]\w*', p)
            if toks and toks[-1] not in ('struct', 'void', 'uint32_t', 'uint8_t', 'uintptr_t', 'int32_t', 'const', 'unsigned', 'char'):
                params.append(toks[-1])

    def find_call_end(s, opening):
        d = 0
        for i in range(opening, len(s)):
            if s[i] == '(':
                d += 1
            elif s[i] == ')':
                d -= 1
                if d == 0:
                    return i
        return None

    def split_args(s):
        args, d, start = [], 0, 0
        for i, ch in enumerate(s):
            if ch in '([{':
                d += 1
            elif ch in ')]}':
                d -= 1
            elif ch == ',' and d == 0:
                args.append(s[start:i].strip()); start = i + 1
        if s[start:].strip():
            args.append(s[start:].strip())
        return args

    changed = False
    out = []
    i = 0
    while i < len(body):
        # 1)  pnx_callee_X = <expr>;  ... Call(0u, ...)  -> pass pnx_callee_X
        #     and  t = self->f_N with self==0 -> use the in_* parameter.
        # Handle the common "computed value stored, 0u passed" form.
        cm = re.match(r'([A-Za-z_]\w*)\s*\(', body[i:])
        if cm and cm.group(1) not in ('if', 'for', 'while', 'switch', 'return', 'sizeof'):
            opening = i + cm.end() - 1
            close = find_call_end(body, opening)
            if close is not None:
                args_str = body[opening + 1:close]
                args = split_args(args_str)
                if args and args[0] in ('0u', '0', '(uintptr_t)0', '(uint32_t)0'):
                    # Look backwards in already-emitted output for a
                    # pnx_callee_* assignment immediately preceding.
                    cand = None
                    for am in re.finditer(r'\b(pnx_callee_[A-Za-z_]\w*)\s*=\s*([^;]+);', ''.join(out)):
                        cand = am.group(1)
                    if cand:
                        # Only if the reference proves a non-zero first
                        # argument (a pointer expression / register).
                        if re.search(r'cow_(?:bridge|thiscall|cdecl|stdcall|fastcall|tailcall|call\w*)\s*\([^;]*?(?:self|param|g->)', ref, re.S):
                            args[0] = cand
                            new_call = cm.group(1) + '(' + ', '.join(args) + ')'
                            out.append(body[i:opening + 1 - (opening + 1 - i)] if False else '')
                            out.pop()
                            out.append(new_call)
                            i = close + 1
                            changed = True
                            continue
        out.append(body[i]); i += 1
    if not changed:
        return None
    return head + ''.join(out) + tail
