import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    # No calls in this group: bail if the unit makes a call.
    if re.search(r'\b(cow_|XI_CALL|xi_divu|xi_modu|_step_|_shared_step)\s*\(', unit):
        # xi_divu/xi_modu are helpers, not guest calls; only bail on real calls
        if re.search(r'\b(cow_|XI_CALL|_step_|_shared_step)\s*\(', unit):
            return None
    # Case: signed test written with a uint32_t local.
    # Reference uses `int iVar` and `-1 < iVar`; unit declares uint32_t,
    # making -1 < iVar always false (unsigned conversion).
    if re.search(r'\bint\s+iVar\d+\s*;', ref) and re.search(r'\(\s*-1\s*\)\s*<\s*iVar\d+', unit):
        new = re.sub(r'\buint32_t\s+(iVar\d+)\s*;', r'int32_t \1;', unit)
        if new != unit and re.search(r'\buint32_t\s+iVar\d+\s*;', unit):
            # only change declarations that are tested signed in ref
            return new
    # Case: unit returns a 64-bit pointer arithmetic value where the
    # reference returns the low 32 bits of a value already in eax.
    # If the unit stores *out_eax from a plain local but the reference
    # final g->eax assignment is a pure expression over rd32 fields
    # already mirrored as struct fields, do not guess.
    return None
