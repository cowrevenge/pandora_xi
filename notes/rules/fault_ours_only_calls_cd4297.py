import re

def fix(unit, ref, shim, ev):
    def split_top(s):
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

    def call_inner(text, open_idx):
        depth = 0
        for i in range(open_idx, len(text)):
            if text[i] == '(':
                depth += 1
            elif text[i] == ')':
                depth -= 1
                if depth == 0:
                    return text[open_idx + 1:i], i
        return None, None

    def int_lit(s):
        if s is None:
            return None
        m = re.fullmatch(r'\s*(0[xX][0-9a-fA-F]+|\d+)\s*[uUlL]*\s*', s)
        return int(m.group(1), 0) if m else None

    # Reference guest calls, in order: (argument_count, cleanup_bytes)
    ref_calls = []
    for m in re.finditer(
            r'\bcow_(?:bridge(?:_tail)?|thiscall\w*|stdcall\w*|cdecl\w*|'
            r'fastcall\w*|tailcall\w*|call\w*)\s*\(', ref):
        inner, _ = call_inner(ref, m.end() - 1)
        if inner is None:
            continue
        p = split_top(inner)
        if len(p) < 4:
            continue
        n = None
        if p[3].strip().startswith('{'):
            n = int_lit(p[2])
        elif len(p) >= 5:
            n = int_lit(p[3])
            if n is None:
                c = int_lit(p[-1])
                if c is not None and c % 4 == 0:
                    n = c // 4
        if n is not None:
            ref_calls.append(n)
    if not ref_calls:
        return None

    lines = unit.splitlines(True)
    out = []
    changed = False
    call_idx = 0

    for line in lines:
        new_line = line
        # (CALL, 0u) / (CALL, 0) discarding a result: keep the call,
        # and if it was assigned to a variable / *out_*, use the call
        # itself as the value instead of the constant.
        m = re.match(
            r'^(\s*)(?:([A-Za-z_]\w*(?:\s*\[[^\]]*\])?|\*out_[A-Za-z_]\w*)\s*=\s*)?'
            r'\((?P<call>.*),\s*0u?\)\s*;\s*$', line)
        if m and '(' in m.group('call'):
            call = m.group('call').strip()
            # Strip a leading XI_AT(...) / XI_CALL_AT prefix handling below;
            # for a plain call the result is the call expression.
            if m.group(2):
                new_line = f"{m.group(1)}{m.group(2)} = {call};\n"
            else:
                new_line = f"{m.group(1)}{call};\n"
            changed = True
            out.append(new_line)
            continue
        # XI_AT(-k) CALL, 0u  inside an assignment / comma expression:
        # restore the call result and fix the offset to -(4 + 4*nargs)
        # for the corresponding reference call.
        m2 = re.search(r'XI_AT\(\s*(-?\d+)\s*\)\s*', line)
        if m2 and call_idx < len(ref_calls):
            n = ref_calls[call_idx]
            want = -(4 + 4 * n)
            if int(m2.group(1)) != want:
                new_line = line[:m2.start(1)] + str(want) + line[m2.end(1):]
                changed = True
            # also drop a trailing ", 0u" / ", 0" comma-discard on this line
            if re.search(r',\s*0u?\s*\)\s*;', new_line):
                new_line = re.sub(r',\s*0u?\s*\)\s*;', ';\n', new_line, count=1) \
                    if False else new_line
            call_idx += 1
            out.append(new_line)
            continue
        out.append(new_line)

    if not changed:
        return None
    result = ''.join(out)
    return result if result != unit else None
