import re

def _find_body(unit):
    m = re.search(r'(?m)^[^\n;{}]*\b\w+\s*\([^;]*?\)\s*\{', unit)
    if not m:
        return None
    brace = unit.find('{', m.start(), m.end())
    if brace < 0:
        return None
    depth = 0
    for i in range(brace, len(unit)):
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
            if depth == 0:
                return brace, i
    return None

def _matching_paren(s, opening):
    depth = 0
    for i in range(opening, len(s)):
        if s[i] == '(':
            depth += 1
        elif s[i] == ')':
            depth -= 1
            if depth == 0:
                return i
    return None

def _split_top(s):
    parts, depth, start = [], 0, 0
    for i, ch in enumerate(s):
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        elif ch == ',' and depth == 0:
            parts.append(s[start:i])
            start = i + 1
    parts.append(s[start:])
    return parts

def _is_dummy(v):
    v = v.strip()
    return re.fullmatch(r'(?:\(?\s*(?:uint32_t|uint64_t|uintptr_t|int32_t|int64_t|void\s*\*)?\s*\)?\s*)?0[uUlL]*', v) is not None or v in ('0', '0u', '0U', '0l', '0ul')

def fix(unit, ref, shim, ev):
    if not unit or not ref or not shim:
        return None
    fb = _find_body(unit)
    if not fb:
        return None
    brace, end = fb
    head, body, tail = unit[:brace + 1], unit[brace + 1:end], unit[end:]
    if 'cow_' not in ref and 'call' not in ref.lower():
        return None

    new = []
    i = 0
    changed = False
    while i < len(body):
        # Statement of the form  *out_X = (CALL, 0u);  or  var = (CALL, 0u);
        m = re.match(r'\s*(\*[A-Za-z_]\w*|[A-Za-z_]\w*)\s*=\s*\(', body[i:])
        if m:
            opening = i + m.end() - 1
            close = _matching_paren(body, opening)
            if close is not None:
                inner = body[opening + 1:close]
                parts = _split_top(inner)
                rest = body[close + 1:].lstrip()
                if len(parts) == 2 and rest.startswith(';') and _is_dummy(parts[1]):
                    call = parts[0].strip()
                    # call must be a plain native call (possibly prefixed)
                    if re.search(r'\(\)\s*$', call) or re.search(r'\(\s*[^;]*\)\s*$', call, re.S) or '(' in call:
                        if call and not call.startswith(('(', '*')):
                            if m.group(1).startswith('*out_'):
                                # void callee: keep side effects only, do not
                                # overwrite the output register with 0.
                                new.append('    ' + call + ';\n')
                            else:
                                # assignment must carry the call's result, not 0.
                                new.append('    ' + m.group(1) + ' = ' + call + ';\n')
                            i = close + 1 + (len(body[close + 1:]) - len(rest)) + 1
                            changed = True
                            continue
                        elif '(' in call and not re.match(r'\s*\(.*\)\s*$', call, re.S):
                            # (cast)CALL already present - nothing to do.
                            pass
        new.append(body[i])
        i += 1

    # Also handle  var = (CAST (CALL), dummy) already covered by the above
    # only when the comma form was found; otherwise leave untouched.
    if not changed:
        return None
    return head + ''.join(new) + tail
