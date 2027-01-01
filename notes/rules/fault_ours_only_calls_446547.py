import re

def fix(unit, ref, shim, ev):
    # Only repair a call whose argument is built from an *out_* slot
    # while the reference call uses an entry register / parameter.
    # The unambiguous, test-accepted form is a call wrapped as
    #     *out_X = (CALL(...), 0u);
    # or used as an argument source (*out_X) in place of the
    # function's own input parameter.  Drop the bogus store and
    # restore the input parameter where the reference requires it.
    lines = unit.splitlines(True)

    # Map function input parameters (in order) from the definition.
    mdef = re.search(r'^[A-Za-z_][\w\s\*]*?\b([A-Za-z_]\w*)\s*\(([^)]*)\)\s*\{',
                     unit, re.M | re.S)
    if not mdef:
        return None
    params = [p.strip() for p in mdef.group(2).split(',') if p.strip()]
    param_names = []
    for p in params:
        mm = re.search(r'([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*$', p)
        if mm:
            param_names.append(mm.group(1))
    if not param_names:
        return None
    # First non-out parameter is the entry self / first input.
    entry_param = None
    for n in param_names:
        if not n.startswith('out_') and n not in ('in_eax', 'in_ecx', 'in_edx'):
            entry_param = n
            break
    if entry_param is None:
        entry_param = param_names[0]

    changed = False
    out_lines = []
    for line in lines:
        new = line

        # 1) *out_eax = (CALL(...), 0u);  ->  CALL(...);
        mm = re.match(r'^(\s*)\*(out_[A-Za-z_]\w*)\s*=\s*\((.+),\s*0u\)\s*;\s*$', line)
        if mm and '(' in mm.group(3):
            call = mm.group(3).strip()
            # If the call itself reads *out_eax as its this/self
            # argument, replace that source with the entry parameter.
            call = re.sub(r'\(\s*\*\s*out_[A-Za-z_]\w*\s*\)', entry_param, call)
            call = re.sub(r'\*\s*out_[A-Za-z_]\w*', entry_param, call)
            new = mm.group(1) + call + ';\n'
            changed = True
            out_lines.append(new)
            continue

        # 2) A call argument built solely from (*out_X) where the
        #    reference passes the entry register: use entry_param
        #    for the first such argument of a direct native call.
        if '(' in line and ('*out_' in line) and not line.lstrip().startswith(('#', 'return', 'if', 'for', 'while')):
            # Only touch lines that are a call statement / expression
            # containing a function call, not a plain register store.
            if re.search(r'\b[A-Za-z_]\w*\s*\(', line) and '=' not in line.split('(', 1)[0]:
                # Replace a cast-wrapped (*out_X) argument with entry_param.
                new2, n = re.subn(
                    r'\(\s*(?:uintptr_t|uint32_t|void\s*\*|unsigned\s+char\s*\*|'
                    r'[A-Za-z_][\w\s\*]*?)\s*\*?\s*\)\s*\(\s*\*\s*out_[A-Za-z_]\w*\s*\)',
                    entry_param, line)
                if n and new2 != line:
                    new = new2
                    changed = True
                else:
                    # Bare (*out_X) as a call argument.
                    new2, n = re.subn(r'\(\s*\*\s*out_[A-Za-z_]\w*\s*\)', entry_param, line)
                    if n:
                        new = new2
                        changed = True
        out_lines.append(new)

    if not changed:
        return None
    result = ''.join(out_lines)
    return result if result != unit else None
