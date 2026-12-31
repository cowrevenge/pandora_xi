import re


def fix(unit, ref, shim, ev):
    # A guest tail call uses the tail bit in addition to the runtime-address bit.
    if 'cow_tailcall' not in (ref or ''):
        return None
    # A multi-call unit has no reliable correspondence between the original's tail
    # call and one of our calls. Leave it for a case-specific converter repair.
    if len(re.findall(r'\bXI_CALL_AT\s*\(', unit)) != 1:
        return None
    new = re.sub(r'(XI_CALL_AT\([^,]+,[^,]+,\s*)0x10u', r'\g<1>0x18u', unit)
    return new if new != unit else None
