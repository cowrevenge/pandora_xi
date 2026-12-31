import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    if not re.search(r'\bcow_(?:stdcall|fastcall|thiscall|bridge|call)\s*\(', ref):
        return None
    if not re.search(r'\breturn\s+(?:result|eax|t\d+)\s*;', ref):
        return None

    # Locate the function body only; never touch headers, signature, or shim.
    m = re.search(r'\)\s*\{', unit)
    if not m:
        return None
    body_start = m.end() - 1
    shim_pos = unit.find("/* the judge's shim", body_start)
    body_end = shim_pos if shim_pos >= 0 else len(unit)
    body = unit[body_start:body_end]

    # A call whose value the generator replaced by 0u:
    #   return ((XI_AT(-4) callee(...)), 0u);
    #   x = ((callee(...)), 0u);
    # The callee is a real C function returning guest eax, so keep it alone.
    comma_re = re.compile(
        r'\(\s*(?P<call>(?:XI_AT\([^()]*\)\s*)?[A-Za-z_]\w*\s*'
        r'\((?:[^()]|\([^()]*\))*)\)\s*,\s*0u\s*\)', re.S)

    def repl_comma(mm):
        call = mm.group('call').strip()
        if re.search(r'\bXI_CALL(?:_AT)?\s*\(', call):
            return mm.group(0)  # handled below via out_eax
        return call

    new_body, n_comma = comma_re.subn(repl_comma, body)
    if n_comma and new_body == body:
        n_comma = 0

    # Void seams: t = XI_CALL(...); / t = XI_CALL_AT(...);
    # They return nothing; guest eax is written through *out_eax.
    # Split into a bare call followed by reading *out_eax.
    changed = n_comma > 0
    if re.search(r'\bout_eax\b', body):
        assign_re = re.compile(
            r'(?P<indent>^[ \t]*)(?P<var>[A-Za-z_]\w*)\s*=\s*'
            r'(?P<call>XI_CALL(?:_AT)?\s*\((?:[^()]|\([^()]*\))*\))\s*;',
            re.M | re.S)

        def repl_assign(mm):
            nonlocal changed
            changed = True
            return (mm.group('indent') + mm.group('call') + ';\n'
                    + mm.group('indent') + mm.group('var')
                    + ' = (uint32_t)(*out_eax);')

        new_body, n_assign = assign_re.subn(repl_assign, new_body)
        if n_assign == 0:
            changed = changed and n_comma > 0
        else:
            changed = True

    if not changed or new_body == body:
        return None
    return unit[:body_start] + new_body + unit[body_end:]
