"""Update the REVERTED reason for control_self_call.py with what pass 24 actually proved."""
import io
import py_compile

P = 'build/run_controls.py'
s = io.open(P, encoding='utf-8').read()
start = s.index("    'control_self_call.py':")
end = s.index("\n", s.index("',\n", start)) + 1
new = (
    "    'control_self_call.py':\n"
    "        'rule reverted at pass 24 (after two attempts): with a guard that checks arity against the '\n"
    "        'FINAL definition it releases 0 units. The blocker is precise and is the work for a later '\n"
    "        'pass - during the call rounds the generator only has param_names as it stood then, while '\n"
    "        'the definition it later writes appends self, the x87 state and the frame parameters, so '\n"
    "        'the tail of a self call cannot be filled until the prototype is assembled BEFORE the '\n"
    "        'rounds; without that hoist the earlier guard compared against a stale list and let five '\n"
    "        'units ship with 7 of 24 arguments (x64: too few arguments). Patch and control are kept as '\n"
    "        'the specification; see docs/WORKLOG.md pass 23 and pass 24',\n")
s = s[:start] + new + s[end:]
io.open(P, 'w', encoding='utf-8', newline='').write(s)
py_compile.compile(P, doraise=True)
print('REVERTED reason updated with the pass 24 finding')
