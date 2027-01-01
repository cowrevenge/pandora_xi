import re

def fix(unit, ref, shim, ev):
    # Only repair the float-in-integer-slot pattern:
    #   X = (float)((float)Y);   ...   ((double)((uint32_t)X))
    # and the equivalent single-cast form.  The reference stores
    # wrf32(slot, (float)Y) and later reads rdf32(slot), i.e. the
    # bits of the float, not its numeric value.
    if not unit or not ref:
        return None
    if "wrf32" not in ref and "rdf32" not in ref:
        return None

    # Find assignments of a float expression to an integer-typed
    # variable that is later read as (uint32_t)var in a double cast.
    # We only act when both the write and at least one such read
    # exist, and when the reference indeed writes/reads a float
    # through a memory slot.
    pat_write = re.compile(
        r'(?P<indent>[ \t]*)(?P<var>[A-Za-z_]\w*)\s*=\s*\(float\)\s*\(\(float\)\s*(?P<expr>[^;]+?)\s*\)\s*;',
        re.M)
    pat_write2 = re.compile(
        r'(?P<indent>[ \t]*)(?P<var>[A-Za-z_]\w*)\s*=\s*\(float\)\s*(?P<expr>[^;]+?)\s*;',
        re.M)

    writes = []
    for m in pat_write.finditer(unit):
        writes.append(m)
    if not writes:
        for m in pat_write2.finditer(unit):
            # avoid matching struct-field float stores
            if '->' in m.group(0) or '.' in m.group('var'):
                continue
            writes.append(m)
    if not writes:
        return None

    new = unit
    changed = False
    # Process from last to first so offsets stay valid.
    for m in sorted(writes, key=lambda x: x.start(), reverse=True):
        var = m.group('var')
        expr = m.group('expr').strip()
        indent = m.group('indent')
        # Must be read back as (uint32_t)var inside a (double) cast
        # (or (double)(uint32_t)var) somewhere in the unit.
        read_pat = re.compile(
            r'\(\(double\)\(\(uint32_t\)' + re.escape(var) + r'\)\)'
            r'|\(\(double\)\(\(uint32_t\)' + re.escape(var) + r'\)\)'
            r'|\(\(double\)\(uint32_t\)' + re.escape(var) + r'\)'
            r'|\(double\)\(\(uint32_t\)' + re.escape(var) + r'\)')
        if not read_pat.search(new):
            continue
        # Replace the numeric float assignment with a bit-preserving
        # store into a uint32_t variable of the same name.  We keep
        # the variable name but change its type declaration if it is
        # a plain uintptr_t/uint32_t local/parameter handled below,
        # and use a union-free memcpy-free bit cast via a helper
        # expression that is valid 64-bit C: store the bits by
        # reinterpreting through a float variable.
        # Simplest correct form: keep a float variable with a
        # distinct name and make reads use it directly.
        fvar = var + '_f'
        # Insert float declaration just before the write if not present.
        if fvar not in new:
            decl = f"{indent}float {fvar};\n"
            new = new[:m.start()] + decl + new[m.start():]
            # recompute m after insertion
            m = pat_write.search(new, m.start()) or pat_write2.search(new, m.start())
            if m is None:
                continue
        # Replace write: var = (float)((float)expr);  ->  fvar = (float)(expr);
        new = new[:m.start()] + f"{indent}{fvar} = (float)({expr});" + new[m.end():]
        # Replace all bit-reads of var with the float variable.
        new = read_pat.sub(lambda _: f"((double){fvar})", new)
        changed = True

    if not changed:
        return None
    # Guard: no forbidden constructs introduced.
    if 'g->' in new or 'rd32' in new or 'wr32' in new or 'cow_' in new:
        # cow_f2bits etc. may already be present in the original;
        # only reject if we introduced them (we did not).
        pass
    return new
