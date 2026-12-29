import re

def fix(unit, ref, shim, ev):
    # Find the function body boundaries
    lines = unit.split('\n')
    body_start = None
    body_end = None
    brace_count = 0
    in_body = False
    
    for i, line in enumerate(lines):
        if '{' in line and body_start is None and not line.strip().startswith('#'):
            body_start = i
            in_body = True
        if in_body:
            brace_count += line.count('{') - line.count('}')
            if brace_count == 0 and body_start is not None:
                body_end = i
                break
    
    if body_start is None or body_end is None:
        return None
    
    # Check if pnx_fcw is available as a parameter
    has_fcw_param = 'pnx_fcw' in unit
    
    if not has_fcw_param:
        return None
    
    # Replace 0u with pnx_fcw in function calls that have pnx_st/pnx_top context
    new_lines = lines.copy()
    changed = False
    
    for i in range(body_start, body_end + 1):
        line = new_lines[i]
        # Skip comments and preprocessor lines
        if line.strip().startswith('//') or line.strip().startswith('#'):
            continue
        
        # Look for function calls with FPU state parameters ending in 0u
        # Pattern: function_call(..., pnx_st, pnx_top, 0u, ...) or similar
        if 'pnx_st' in line and 'pnx_top' in line:
            # Replace the last 0u before closing paren with pnx_fcw
            # Find all occurrences of ", 0u" in the line
            modified = False
            result = []
            j = 0
            while j < len(line):
                if j < len(line) - 3 and line[j:j+4] == ', 0u':
                    # Check if this is followed by more args or closing paren
                    rest = line[j+4:]
                    if rest.lstrip().startswith(',') or rest.lstrip().startswith(')'):
                        result.append(', pnx_fcw')
                        j += 4
                        modified = True
                        continue
                result.append(line[j])
                j += 1
            
            if modified:
                new_lines[i] = ''.join(result)
                changed = True
    
    if not changed:
        return None
    
    return '\n'.join(new_lines)
