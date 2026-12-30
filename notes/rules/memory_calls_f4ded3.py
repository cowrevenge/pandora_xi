import re

def fix(unit, ref, shim, ev):
    if not unit or not ref:
        return None
    
    # Find the function body
    m = re.search(r'\)\s*\{', unit)
    if not m:
        return None
    start = m.end()
    depth = 1
    i = start
    while i < len(unit) and depth:
        if unit[i] == '{':
            depth += 1
        elif unit[i] == '}':
            depth -= 1
        i += 1
    if depth:
        return None
    end = i - 1
    body = unit[start:end]
    
    lines = body.splitlines()
    out = []
    changed = False
    
    # Pattern: find assignments like *out_reg = param_N; before a function call
    # that should not be there based on the reference
    for i, line in enumerate(lines):
        stripped = line.strip()
        
        # Check for *out_eax = param_N; or *out_ecx = param_N; etc.
        m = re.match(r'^\*out_([a-z]+)\s*=\s*(param_\d+);\s*$', stripped)
        if m:
            reg = m.group(1)
            param = m.group(2)
            
            # Check if reference sets this register before the call
            # Look for g->reg = ... pattern before the main function call
            ref_lines = ref.splitlines()
            found_call = False
            ref_sets_before = False
            
            for ref_line in ref_lines:
                if re.search(r'cow_bridge_|cow_cdecl\(', ref_line):
                    found_call = True
                    break
                if re.search(rf'g->{reg}\s*=', ref_line):
                    ref_sets_before = True
            
            # If reference doesn't set this register before the call, remove it
            if found_call and not ref_sets_before:
                changed = True
                continue
        
        out.append(line)
    
    if not changed:
        return None
    
    new_body = '\n'.join(out)
    return unit[:start] + new_body + unit[end:]
