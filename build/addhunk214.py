"""Add the missing hunk (the memoised callee-class helper) to build/patch_objvar214.py, which my rewrite dropped.
"""
import io
import os

HERE = os.path.dirname(os.path.abspath(__file__))
P = os.path.join(HERE, 'patch_objvar214.py')
A5 = "    mined = {}          # (class_norm, offset) -> record\n    stats = collections.Counter()\n"
B5 = """    mined = {}          # (class_norm, offset) -> record
    objvar = {}         # PASS 214: (class_norm, offset) -> {'class':, 'fns':, 'ops':, 'evid':}
    stats = collections.Counter()
    _cls214_cache = {}

    def _cls214(a214):
        # The class of a CALL TARGET, for the object-variable rule's evidence B and C. class_of() above is this
        # file's own authority for it, so it is asked and memoised - never re-implemented here.
        c214 = _cls214_cache.get(a214)
        if c214 is None:
            c214 = class_of(a214)[0] or ''
            _cls214_cache[a214] = c214
        return c214

"""
t = io.open(P, encoding='utf-8', newline='').read()
assert t.count(A5) == 1, 'A5 anchor must appear once in the patch script (got %d)' % t.count(A5)
t = t.replace(A5, B5, 1)
old_h = "HUNKS = [(A1, B1, 1), (A2, B2, 1), (A3, B3, 1), (A4, B4, 1)]"
new_h = "HUNKS = [(A5, B5, 1), (A1, B1, 1), (A2, B2, 1), (A3, B3, 1), (A4, B4, 1)]"
assert t.count(old_h) == 1
t = t.replace(old_h, new_h, 1)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('patch script now has 5 hunks')
