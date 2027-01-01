import re

def fix(unit, ref, shim, ev):
    # Match a statement-level discarded call result, including casts around
    # the call and the assignment to an output register.
    pat = re.compile(
        r'(?P<indent>^[ \t]*)'
        r'\*(?P<out>out_(?:eax|edx|ecx|ebx|esi|edi|ebp))\s*=\s*'
        r'\(\s*(?P<call>(?:[A-Za-z_]\w*\s*)?\([^;]*?\)|'
        r'[A-Za-z_]\w*\s*\([^;]*?\))\s*,\s*0u\s*\)\s*;',
        re.M)

    matches = list(pat.finditer(unit))
    if len(matches) != 1:
        return None

    m = matches[0]
    call = m.group('call').strip()

    # The reference must contain the corresponding guest call.  In particular,
    # do not rewrite an ordinary local helper whose C return value is wanted.
    if not re.search(r'\bcow_(?:stdcall|cdecl|thiscall|fastcall|bridge|bridge_tail|tailcall|call)\w*\s*\(', ref):
        return None

    # The original must leave the call's result in eax, rather than assigning
    # a constant zero to that register.
    if not re.search(r'\bg->eax\s*=', ref):
        return None
    if re.search(r'\bg->eax\s*=\s*(?:0u|0)\s*;', ref):
        return None

    # A call used as the function's returned value needs its result retained;
    # only a statement whose value is discarded is safe to rewrite.
    if re.search(r'\breturn\s+cow_(?:stdcall|cdecl|thiscall|fastcall|bridge|bridge_tail|tailcall|call)\w*\s*\(', ref):
        return None

    replacement = m.group('indent') + call + ';'
    new_unit = unit[:m.start()] + replacement + unit[m.end():]
    return new_unit if new_unit != unit else None
