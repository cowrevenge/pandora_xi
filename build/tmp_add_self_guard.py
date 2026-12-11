"""Add a completeness guard to the self-call rule: a recursive call must fill the WHOLE prototype.

The control caught it: the emitted recursive call passed 1 value where the units own definition declares 7
(the register inputs and the out slots were never filled), so x64 said too few arguments. The tail-filling
machinery the direct-call path relies on reads the callees header file, and for a self call that file is
the thing being generated - so it cannot always be consulted.

Until that dependency is designed properly, the rule must not ship a partial call: if the conversion of a
self call does not produce exactly as many values as the unit declares, the call is left refused with a
clause that says why. A smaller release that compiles beats a large one that does not.
"""
import io
import py_compile

P = 'build/patch_self_call.py'
s = io.open(P, encoding='utf-8').read()

old = """HUNKS = [(B1, A1), (B2, A2), (B3, A3), (B4, A4)]"""
new = """# completeness guard: a recursive call that does not fill the units own prototype is worse than no
# conversion at all - it does not compile, and the tail machinery that would fill it reads a header file
# that does not exist yet for a self call. Refuse, and say so, until that dependency is designed.
B5 = \"\"\"        _conv = conv_args(ent, supplied, tgt, helper, regvals)
        if _conv is None:\"\"\"
A5 = \"\"\"        _conv = conv_args(ent, supplied, tgt, helper, regvals)
        if _conv is not None and ent.get('header') == SELF_HDR:
            _decl = ent.get('params') or []
            if _decl and len(_conv) != len(_decl):
                # the tail (register inputs, out slots) was not filled: leave the guest call alone
                problems.append('a self call to 0x%%x converts to %d value(s) but this unit declares %d '
                                'parameter(s), so the recursive call is left refused until the tail can '
                                'be filled without reading a header that is not written yet'
                                %% (tgt, len(_conv), len(_decl)))
                return None
        if _conv is None:\"\"\"

HUNKS = [(B1, A1), (B2, A2), (B3, A3), (B4, A4), (B5, A5)]"""
assert s.count(old) == 1, 'HUNKS anchor x%d' % s.count(old)
s = s.replace(old, new, 1)
io.open(P, 'w', encoding='utf-8', newline='').write(s)
py_compile.compile(P, doraise=True)
print('guard added (5 hunks) and compiles')
