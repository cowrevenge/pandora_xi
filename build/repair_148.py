"""Repair the two mangled lines in the pass-148 rule (the fixer's escaping wrote a real newline where a
newline CHARACTER was wanted). Use chr(10) so no string escaping can mangle it again."""
import io
import py_compile

P = 'tools/nativeize.py'
NL = chr(10)
BS = chr(92)
t = io.open(P, encoding='utf-8', newline='').read()

bad_a = "                _ls148 = _whole.rfind('" + NL + "', 0, m.start()) + 1" + NL
bad_b = "                _le148 = _whole.find('" + NL + "', m.end())" + NL
good_a = "                _ls148 = _whole.rfind(chr(10), 0, m.start()) + 1" + NL
good_b = "                _le148 = _whole.find(chr(10), m.end())" + NL

for bad, good, tag in ((bad_a, good_a, 'rfind'), (bad_b, good_b, 'find')):
    if t.count(bad) != 1:
        raise SystemExit('%s: mangled line not found exactly once (count %d)' % (tag, t.count(bad)))
    t = t.replace(bad, good, 1)

# the bitwise test's own regex must still carry its backslashes
if "re.search(r'[&|^]|~" + BS + "s*" + BS + "(?', _seg)" not in t:
    raise SystemExit('the bitwise regex lost its escapes too - inspect before shipping')

io.open(P, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(P, doraise=True)
print('repaired with chr(10); nativeize.py compiles')
