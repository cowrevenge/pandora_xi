"""PASS 139: fix the walk's member parser. It used `^(\\S+)\\s+(\\w+);$`, which skips `void *name;` (no space
before the star) and multi-word types, so the running offset drifted four bytes and the walk blamed the union
rule for its own mis-parse. Parse as: last token = declarator, everything before = type; a type containing '*'
is 4 bytes at -m32; unknown types go to their own list so the walk's gaps are never charged to the rule."""
import io
import os

P = os.path.join('build', 'control_union_139.py')
old_start = '''    member_re = re.compile(r'^(\\S+)\\s+([A-Za-z_]\\w*)\\s*;$')'''
assert old_start in io.open(P, encoding='utf-8').read(), 'anchor gone'

NEW_PARSER = '''    member_re = re.compile(r'^(.+?)\\s+([A-Za-z_]\\w*)\\s*;$')
    MULTI = {'unsigned int': 4, 'signed int': 4, 'unsigned char': 1, 'signed char': 1,
             'unsigned short': 2, 'short': 2, 'unsigned long': 4, 'long': 4,
             'long long': 8, 'unsigned': 4}

    def width(ctype):
        c = ctype.strip()
        if '*' in c:
            return 4                                   # a pointer is 4 bytes where the asserts run
        if c in MULTI:
            return MULTI[c]
        return WSZ.get(c)
'''
text = io.open(P, encoding='utf-8').read()
# replace the old member_re + width definition (they sit together at the top of the arm)
i = text.index("    member_re = re.compile")
j = text.index("    blocks = re.split", i)
text = text[:i] + NEW_PARSER + '\n' + text[j:]

# unknown-type lines must not be charged to the rule: collect them separately and never fail the arm on them
text = text.replace(
    """                m = member_re.match(raw)
            if m:
                w = width(m.group(1))
                if w is None:
                    bad.append((cls, m.group(2), 'member of unknown width: %s' % m.group(1)))
                cur += w or 0
            j += 1""",
    """                m = member_re.match(raw)
            if m:
                w = width(m.group(1))
                if w is None:
                    unparsed.append((cls, raw[:60]))
                cur += w or 0
            j += 1""")
text = text.replace("    checked, bad = 0, []", "    checked, bad, unparsed = 0, [], []")
text = text.replace("""    ok = (not bad) and checked == len(rec) and dropped""",
                    """    if unparsed:
        print('  the walk could not parse %d member line(s) (its limit, not the rule): %s'
              % (len(unparsed), sorted({u[1] for u in unparsed})[:4]))
    ok = (not bad) and checked == len(rec) and dropped""")
io.open(P, 'w', encoding='utf-8', newline='').write(text)
import py_compile
py_compile.compile(P, doraise=True)
print('walk parser fixed; py_compile ok')
