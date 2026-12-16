"""PASS 209: the known-answer control caught the helper matching the DEFINITION instead of the CALL.

`callee_param_word_forms('1000d0f0')` printed [None, None] where the answer is ['sext16'] - because
`cow_fn_1000d0f0\\s*\\(([^)]*)\\)` also matches the function DEFINITION `uint32_t cow_fn_1000d0f0(Guest* g,
uint32_t param)`, which appears earlier in the same file, and its argument list is types, not values. Requiring
the adapter's own call shape (first argument is exactly `g`) is what distinguishes them.

This is the value of putting a known answer INSIDE the patch's own gate: py_compile passed, the import passed, and
the rule would have shipped inert.
"""
import ast
import io
import os

P = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'patch_narrowword209.py')
t = io.open(P, encoding='utf-8').read()

old = """        m = re.search(r'\\\\bcow_fn_%s\\\\s*\\\\(([^)]*)\\\\)' % re.escape(callee_entry), body)
        if not m:
            return None
        args = [a.strip() for a in m.group(1).split(',') if a.strip()]
        if args and args[0] in ('g', 'guest', 'gc'):
            args = args[1:]"""
new = """        # the DEFINITION `uint32_t cow_fn_<e>(Guest* g, uint32_t param)` also matches a naive search, and its
        # argument list is TYPES - which silently produced [None, None] for the known-answer row. The adapter's
        # CALL is the one whose first argument is exactly `g`.
        args = None
        for _m209 in re.finditer(r'\\\\bcow_fn_%s\\\\s*\\\\(([^)]*)\\\\)' % re.escape(callee_entry), body):
            _a209 = [x.strip() for x in _m209.group(1).split(',') if x.strip()]
            if _a209 and _a209[0] == 'g':
                args = _a209[1:]
                break
        if args is None:
            return None"""
assert old in t, 'anchor not found'
t = t.replace(old, new, 1)
ast.parse(t)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('helper now requires the call form; patch script parses clean')
