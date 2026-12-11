"""Add the params pass-through to build/patch_self_call.py (a fourth hunk + the ent field)."""
import io
import py_compile

P = 'build/patch_self_call.py'
s = io.open(P, encoding='utf-8').read()

old = "            'header': SELF_HDR,           # never included: the unit already has its own header"
new = (
    "            'header': SELF_HDR,           # never included: the unit already has its own header\n"
    "            # the parameter LIST, passed through instead of looked up. The converter reads it from\n"
    "            # the callees header file, and for a self call that file does not exist yet - it is the\n"
    "            # very thing being generated. Without it the register/frame tail was never filled and\n"
    "            # every recursive call compiled as 'too few arguments' (the control caught all twelve).\n"
    "            'params': list(param_names),")
assert s.count(old) == 1, 'header anchor x%d' % s.count(old)
s = s.replace(old, new, 1)

old2 = "HUNKS = [(B1, A1), (B2, A2), (B3, A3)]"
new2 = (
    "# the converter must be allowed to use the list we passed through instead of opening a header that\n"
    "# is not written yet\n"
    "B4 = \"        params = callee_params(ent.get('header'), ent.get('name'))\"\n"
    "A4 = \"        params = ent.get('params') or callee_params(ent.get('header'), ent.get('name'))\"\n"
    "\n"
    "HUNKS = [(B1, A1), (B2, A2), (B3, A3), (B4, A4)]")
assert s.count(old2) == 1, 'HUNKS anchor x%d' % s.count(old2)
s = s.replace(old2, new2, 1)

io.open(P, 'w', encoding='utf-8', newline='').write(s)
py_compile.compile(P, doraise=True)
print('patch_self_call.py updated (4 hunks) and compiles')
