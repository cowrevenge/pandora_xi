import re

def fix(unit, ref, shim, ev):
    # Only repair a byte-indexed table access that the reference
    # sign-extends through (char) but the unit uses as a full word.
    if "(char)" not in ref:
        return None
    if not re.search(r"\(char\)\s*rd32", ref):
        return None

    # Find unit lines indexing a global table with a field * 4
    # (or a field used directly as an index) without a (char) cast.
    def repl(m):
        indent, expr = m.group(1), m.group(2)
        # Already correctly truncated?
        if "(char)" in expr:
            return m.group(0)
        # Only fix the specific pattern: <field> * 4 inside an index
        # into a g_ table, matching the reference's (char)rd32(...)*4.
        if not re.search(r"\bg_[0-9a-fA-F]+\s*\[", expr):
            return m.group(0)
        if not re.search(r"(\w+(?:->|\.)\w+)\s*\*\s*4", expr):
            return m.group(0)
        new = re.sub(r"(\w+(?:->|\.)\w+)(\s*\*\s*4)", r"(char)\1\2", expr, count=1)
        if new == expr:
            return m.group(0)
        return indent + new

    # Apply only to lines containing a g_ table subscript.
    lines = unit.splitlines(True)
    changed = False
    out_lines = []
    for line in lines:
        if re.search(r"\bg_[0-9a-fA-F]+\s*\[", line) and "(char)" not in line:
            m = re.match(r"^(\s*)(.*)$", line.rstrip("\n"))
            if m and re.search(r"(\w+(?:->|\.)\w+)\s*\*\s*4", m.group(2)):
                new_line = re.sub(
                    r"(\w+(?:->|\.)\w+)(\s*\*\s*4)",
                    r"(char)\1\2",
                    m.group(2),
                    count=1,
                )
                if new_line != m.group(2):
                    line = m.group(1) + new_line + "\n"
                    changed = True
        out_lines.append(line)
    if not changed:
        return None
    return "".join(out_lines)
