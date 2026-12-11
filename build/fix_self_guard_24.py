"""Fix the self-call guard: check arity against the FINAL definition, not the in-progress param list.

Pass 24 measurement: five units shipped by the rule fail x64 with too few arguments (expected 24, have 7).
The guard compared the converted argument count with ent['params'], which is param_names as it stands during
the call rounds - but the definition this function finally writes appends more parameters after that point
(self, the x87 state, the frame), so the comparison was made against a stale list and passed when it should
not have.

Move the check to where the truth is known: right after the recursion token is resolved to `fname`, parse
the definition that is now in `native`, and require every call to that name to pass exactly as many values
as it declares. Anything else refuses the unit, so a partial recursive call cannot ship again.
"""
import io
import py_compile
import re

P = 'build/patch_self_call.py'
s = io.open(P, encoding='utf-8').read()

old = '''    if _self_calls:
        if SELF_TOKEN in native:
            if not fname:
                return None, None, None, ('a self call could not be named: the unit has no function '
                                          'name to recurse into')
            native = native.replace(SELF_TOKEN, fname)
        if SELF_TOKEN in native:
            return None, None, None, ('a self call left the recursion token unresolved, so the name '
                                      'would not match the definition')
'''
new = '''    if _self_calls:
        if SELF_TOKEN in native:
            if not fname:
                return None, None, None, ('a self call could not be named: the unit has no function '
                                          'name to recurse into')
            native = native.replace(SELF_TOKEN, fname)
        if SELF_TOKEN in native:
            return None, None, None, ('a self call left the recursion token unresolved, so the name '
                                      'would not match the definition')
        # Now the definition exists, so the arity claim can be checked against the truth instead of
        # against param_names as it stood during the rounds - which is the list BEFORE this function
        # appended self, the x87 state and the frame parameters, and comparing to it let five units
        # ship with a recursive call that passed 7 of 24 values (x64: too few arguments).
        _dm = re.search(r'(?m)^(?:uint32_t|void)\\s+%s\\s*\\(([^)]*)\\)\\s*\\{' % re.escape(fname),
                        native)
        if not _dm:
            return None, None, None, ('a self call was converted but the definition of %s cannot be '
                                      'found in the generated unit to check it against' % fname)
        _dseg = _dm.group(1).strip()
        _ndef = 0 if not _dseg else len([x for x in split_args(_dseg) if x.strip()])
        for _c in re.finditer(r'(?<![\\w.])%s\\s*\\(' % re.escape(fname), native):
            _i = _c.end() - 1
            _j = _balanced_args(native, _i)
            if _j < 0:
                continue
            _seg = native[_i + 1:_j - 1].strip()
            _n = 0 if not _seg else len([x for x in split_args(_seg) if x.strip()])
            if _n != _ndef:
                return None, None, None, ('the recursive call to %s passes %d value(s) but this unit '
                                          'declares %d parameter(s), so the recursion is left refused '
                                          'until every slot can be filled'
                                          % (fname, _n, _ndef))
'''
assert s.count(old) == 1, 'A3 body anchor x%d' % s.count(old)
s = s.replace(old, new, 1)
io.open(P, 'w', encoding='utf-8', newline='').write(s)
py_compile.compile(P, doraise=True)
print('guard moved to the real definition; script compiles')
