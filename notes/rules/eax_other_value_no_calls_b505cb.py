import re

def fix(unit, ref, shim, ev):
    # Check if the reference uses a signed comparison for param_2
    if not re.search(r'if\s*\(\s*0x[0-9a-fA-F]+\s*<\s*param_2\s*\)', ref):
        return None
    
    # Find the unit's unsigned comparison and change it to a signed comparison
    def replace_match(match):
        hex_val = match.group(1)
        return f'if ((int32_t){hex_val} < (int32_t)param_2)'
        
    new_unit = re.sub(
        r'if\s*\(\s*(0x[0-9a-fA-F]+)\s*<\s*param_2\s*\)',
        replace_match,
        unit
    )
    
    # If no change was made, return None
    if new_unit == unit:
        return None
        
    return new_unit
