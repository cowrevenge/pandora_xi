import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None

    # Find the indirect call in the unit that carries the bogus 0x17u.
    m = re.search(
        r'XI_CALL(?:_AT)?\s*\(\s*(?:0\s*,\s*)?'
        r'(?P<target>\([^;]*?\))\s*,\s*0x17u\s*,',
        unit, re.S)
    if not m:
        return None

    # The reference's last call is the tail/indirect call represented
    # by XI_CALL.  Its cleanup is authoritative.
    calls = list(re.finditer(
        r'cow_(?:stdcall|thiscall|tailcall)\s*\(\s*g\s*,', ref))
    if not calls:
        return None
    last = calls[-1]
    tail = ref[last.start():].lstrip().startswith('cow_tailcall')

    cleanup = None
    if tail:
        am = re.search(r'rt_return\s*\(\s*g\s*,[^,]+,\s*(\d+)u?\s*\)', ref)
        if am:
            cleanup = int(am.group(1))
        else:
            cm = re.search(
                r'cow_tailcall\s*\(\s*g\s*,.*?,\s*(\d+)u?\s*,[^;]*\)\s*;',
                ref[last.start():], re.S)
            if cm:
                cleanup = int(cm.group(1)) * 4
    else:
        cm = re.search(
            r'cow_(?:stdcall|thiscall)\s*\(\s*g\s*,.*?,\s*(\d+)u?\s*,',
            ref[last.start():], re.S)
        if cm:
            cleanup = int(cm.group(1)) * 4

    if cleanup is None:
        return None

    # Replace only the 0x17u operand, preserving target and arguments.
    start = m.start()
    # locate the 0x17u within the match
    idx = unit.find('0x17u', start, m.end())
    if idx < 0:
        return None
    new_unit = unit[:idx] + ('%du' % cleanup) + unit[idx + len('0x17u'):]
    if new_unit == unit:
        return None
    return new_unit
