import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # The reference adapter states the cleanup applied after the call.
    returns = list(re.finditer(
        r'rt_return\s*\(\s*g\s*,[^,]+,\s*(\d+)u?\s*\)', ref))
    if not returns:
        return None
    cleanup = int(returns[-1].group(1))

    # XI_CALL/XI_CALL_AT: target, call-site tag, arguments..., final zero.
    # Replace only that tag; the target table index is already correct.
    pat = re.compile(
        r'\bXI_CALL(?:_AT)?\s*\('
        r'(?P<prefix>[^;]*?)'
        r'(?P<tag>0x17u)\s*,', re.S)
    matches = list(pat.finditer(unit))
    if not matches:
        return None

    # Use the last indirect call: it is the call whose return cleanup the
    # reference adapter describes.
    m = matches[-1]
    start, end = m.span('tag')
    return unit[:start] + ('%du' % cleanup) + unit[end:]
