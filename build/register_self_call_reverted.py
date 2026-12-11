"""Register control_self_call.py as REVERTED in run_controls.py (rule reverted at pass 23)."""
import io
import py_compile

P = 'build/run_controls.py'
s = io.open(P, encoding='utf-8').read()
if 'control_self_call.py' in s:
    print('already registered')
    raise SystemExit(0)

reason = (
    "    'control_self_call.py':\n"
    "        'rule reverted at pass 23: with a completeness guard it released only 1 unit. The tail "\
    "machinery that fills a callees register and out slots reads the callees HEADER file, and for a "\
    "self call that file is the very thing being generated; the control is kept as the specification "\
    "for a version that writes the header first (docs/WORKLOG.md pass 23)',\n")
old = "REVERTED = {\n"
assert s.count(old) == 1
s = s.replace(old, old + reason, 1)
io.open(P, 'w', encoding='utf-8', newline='').write(s)
py_compile.compile(P, doraise=True)
print('registered control_self_call as REVERTED with its reason')
