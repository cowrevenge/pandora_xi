import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    if ev and ev.get("why") not in (None, "memory"):
        return None
    if "wr32(" not in ref and "wr8(" not in ref:
        return None

    # Locate the single function body.
    m = re.search(r'\n\}\s*\n', unit)
    if not m:
        return None
    body_end = m.start()
    sig_end = unit.find('{', 0, body_end)
    if sig_end < 0:
        return None
    head, body, tail = unit[:sig_end + 1], unit[sig_end + 1:body_end], unit[body_end:]

    # Reference stores: wr32/wr8((uint32_t)(BASE + OFF), VALUE)
    stores = []
    for mm in re.finditer(
        r'wr(32|8)\(\s*\(uint32_t\)\s*\(\s*([A-Za-z_]\w*)\s*\+\s*(0x[0-9a-fA-F]+|\d+u?)\s*\)\s*,\s*([^)]+)\)\s*;',
        ref):
        stores.append((mm.group(1), mm.group(2), mm.group(3), mm.group(4).strip()))
    if not stores:
        return None

    # Unit parameters, in order.
    sig = head[head.rfind('(') + 1:]
    params = []
    for p in sig.split(','):
        p = p.strip().rstrip(')').strip()
        if p and p != 'void':
            params.append(p.split()[-1].lstrip('*'))

    # Only repair when the unit already has a field store for a
    # reference offset, i.e. we can see the intended mapping.
    if '->f_' not in body:
        return None

    changed = False

    def repl(mm):
        nonlocal changed
        lhs, rhs = mm.group(1).strip(), mm.group(2).strip()
        fm = re.match(r'([A-Za-z_]\w*)\s*->\s*f_([0-9a-fA-F]+)\s*$', lhs)
        if not fm:
            return mm.group(0)
        base, off = fm.group(1), fm.group(2).lower().lstrip('0') or '0'
        # Find a matching reference store for this base/offset.
        for sz, rbase, roff, _v in stores:
            if rbase == base and roff.lower().rstrip('u').lstrip('0x').lstrip('0') == off.lstrip('0x').lstrip('0') or \
               (rbase == base and int(roff.rstrip('u'), 0) == int('0x' + off, 16)):
                changed = True
                if sz == '8':
                    return f'*(uint8_t *)((uintptr_t){base} + 0x{off}u) = (uint8_t)({rhs});'
                return f'*(uint32_t *)((uintptr_t){base} + 0x{off}u) = (uint32_t)({rhs});'
        return mm.group(0)

    new_body = re.sub(r'([A-Za-z_]\w*(?:\s*->\s*f_[0-9a-fA-F]+)+)\s*=\s*([^;]+);', repl, body)
    if not changed:
        return None
    return head + new_body + tail
