"""PASS 218: add the missing hunk to build/patch_objvarptr218.py.

why218.py read the compile failure: the rule typed the USES of the object carrier (`eax = (struct YmResource
*)(uintptr_t)(t2);`, `if ((eax->field_0x0) != 0u)`) but the lift's own declaration line `uint32_t eax;` is carried
through verbatim, so clang says 'incompatible pointer to integer conversion' and 'member reference type uint32_t is
not a pointer' at both widths. The rule has to rewrite the declaration too, and say so in a hazard when there is no
declaration to rewrite.
"""
import io
import os

HERE = os.path.dirname(os.path.abspath(__file__))
P = os.path.join(HERE, 'patch_objvarptr218.py')
t = io.open(P, encoding='utf-8', newline='').read()

BLOCK = r'''
# ---- hunk D: the declaration must agree with the typing -----------------------------------------------
ANCHOR_D = r"""    _inc = ''.join('#include "%s"\n' % h
                   for h in sorted(callee_headers | extra_headers))
"""
INSERT_D = r"""    # PASS 218: a variable this rule typed as a class pointer must also be DECLARED as one. The lift declares
    # every local `uint32_t name;` and those lines are carried through verbatim, so typing only the uses produced
    # a unit whose declaration said uint32_t while its statements said struct C * - clang answered 'incompatible
    # pointer to integer conversion' and 'member reference type uint32_t is not a pointer' at BOTH widths
    # (build/why218.py). Rewrite the declaration; if there is no declaration to rewrite, say so in a hazard rather
    # than ship a unit that cannot compile.
    for _n218, _ct218 in sorted(ptr_class_218.items()):
        native_body, _nd218 = re.subn(r'(?m)^(\s*)uint32_t\s+%s\s*;\s*$' % re.escape(_n218),
                                      lambda m, _c=_ct218, _n=_n218: '%s%s %s;' % (m.group(1), _c, _n),
                                      native_body)
        if not _nd218:
            hazards.append('%s was typed %s but no `uint32_t %s;` declaration exists to rewrite'
                           % (_n218, _ct218, _n218))
""" + ANCHOR_D
'''

OLD_HUNKS = "HUNKS = [(ANCHOR_A, INSERT_A, 1), (ANCHOR_B, INSERT_B, 1), (ANCHOR_C, INSERT_C, 1)]\n"
NEW_HUNKS = ("HUNKS = [(ANCHOR_A, INSERT_A, 1), (ANCHOR_B, INSERT_B, 1), (ANCHOR_C, INSERT_C, 1),\n"
             "         (ANCHOR_D, INSERT_D, 1)]\n")
assert t.count(OLD_HUNKS) == 1, 'HUNKS line not found (%d)' % t.count(OLD_HUNKS)
t = t.replace(OLD_HUNKS, BLOCK + NEW_HUNKS, 1)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('hunk D added')
