import re


def fix(unit, ref, shim, ev):
    # notes/causes/call-args.calls.md shape A: the original reads rd32(<p> - 0xNNu), a NEGATIVE
    # offset, and the converter wrote <v> = <p>->f_NN; - the struct name cannot carry the minus,
    # so the read came from the wrong side of the pointer and every call built from it is wrong.
    # Faithful body form: unsigned-char arithmetic with the minus, on the host pointer that
    # already crossed the shim's XI_PTR boundary.
    hits = []
    pat = re.compile(r'(?m)^(    (\w+) = (\w+)->f_([0-9a-f]+);\n)')
    for m in pat.finditer(unit):
        var, base, off = m.group(2), m.group(3), m.group(4)
        if re.search(r'rd32\(\s*\(uint32_t\)\(\s*' + base + r'\s*-\s*0x' + off + r'u?\s*\)\s*\)', ref) \
           or re.search(r'rd32\(' + base + r'\s*-\s*0x' + off + r'u?\s*\)', ref) \
           or re.search(r'rd32\(\(uint32_t\)\(' + base + r' - 0x' + off + r'u\)\)', ref):
            new = ('    %s = *(const uint32_t *)((const unsigned char *)(%s) - 0x%su);\n'
                   % (var, base, off))
            hits.append((m.group(1), new))
    if not hits:
        return None
    new_unit = unit
    for old, rep in hits:
        new_unit = new_unit.replace(old, rep, 1)
    return None if new_unit == unit else new_unit
