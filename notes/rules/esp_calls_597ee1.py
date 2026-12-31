import re

def _split(text):
    out, start, depth, quote = [], 0, 0, None
    for i, ch in enumerate(text):
        if quote:
            if ch == quote and text[i-1] != '\\':
                quote = None
            continue
        if ch in "'\"":
            quote = ch
        elif ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        elif ch == ',' and depth == 0:
            out.append(text[start:i].strip()); start = i + 1
    out.append(text[start:].strip())
    return out if out != [''] else []

def _call_end(text, open_idx):
    depth, quote = 0, None
    for i in range(open_idx, len(text)):
        ch = text[i]
        if quote:
            if ch == quote and text[i-1] != '\\':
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

def fix(unit, ref, shim, ev):
    if not unit or not ref or not shim:
        return None
    tm = re.search(r'\bcow_bridge_tail_([0-9A-Fa-f]+)\s*\(', ref)
    cm = re.search(r'\bvoid\s+cow_lift_([0-9A-Fa-f]+)\s*\(', ref)
    if not tm or not cm:
        return None
    target, caller = tm.group(1), cm.group(1)
    wrapper = 'pnx_tail_%s_%s' % (target, caller)

    wm = re.search(r'\bvoid\s+' + re.escape(wrapper) + r'\s*\(([^)]*)\)\s*\{', shim)
    if not wm:
        return None
    formals = _split(wm.group(1))
    if not formals or any(not re.fullmatch(r'(?:uint32_t|uintptr_t)\s+a\d+', f) for f in formals):
        return None
    if [int(re.search(r'a(\d+)', f).group(1)) for f in formals] != list(range(len(formals))):
        return None

    rm = re.search(r'\bpnx_seam_real_' + re.escape(caller) + r'\s*\([^)]*\)\s*\{(.*?)\n\}', shim, re.S)
    if not rm:
        return None
    real = rm.group(1)
    calls = [m for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', real)
             if m.group(1) not in ('if', 'for', 'while', 'switch', 'return', 'sizeof')]
    if len(calls) != 1:
        return None
    callee = calls[0].group(1)

    fm = re.search(r'(?m)^void\s+[A-Za-z_]\w*\s*\([^;]*?\)\s*\{', unit, re.S)
    if not fm:
        return None
    body_start = fm.end() - 1
    body_end = unit.find('\n}', body_start)
    if body_end < 0:
        return None
    body = unit[body_start+1:body_end]

    # Only a bare, last-statement call to the callee, with exactly the
    # wrapper's arity, and no host-address / output-pointer arguments.
    found = []
    for m in re.finditer(r'(?<![\w.])' + re.escape(callee) + r'\s*\(', body):
        end = _call_end(body, m.end()-1)
        if end < 0 or not re.match(r'\s*;', body[end+1:]):
            continue
        line_start = body.rfind('\n', 0, m.start()) + 1
        if body[line_start:m.start()].strip():
            continue
        # Must be the last statement before the closing brace.
        if body[end+2:].strip().rstrip(';').strip() not in ('', 'return', 'return;'):
            # Allow only trailing return(s).
            if not re.fullmatch(r'(?:\s*return\s*;?)*', body[end+2:]):
                continue
        args = _split(body[m.end():end])
        if len(args) != len(formals):
            continue
        if any(re.search(r'&\s*[A-Za-z_]\w*', a) or 'sizeof' in a for a in args):
            continue
        found.append((m.start(), end, args))
    if len(found) != 1:
        return None
    start, end, args = found[0]
    line_start = body.rfind('\n', 0, start) + 1
    indent = re.match(r'[ \t]*', body[line_start:]).group(0)
    decl = indent + 'void %s(%s);\n' % (wrapper, ', '.join(['uintptr_t'] * len(formals)))
    call = indent + wrapper + '(' + ', '.join('(uintptr_t)(%s)' % a for a in args) + ');'
    new_body = body[:line_start] + decl + call + body[end+1:]
    return unit[:body_start+1] + new_body + unit[body_end:]
