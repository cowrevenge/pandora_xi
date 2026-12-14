"""Make the pass-148 patch script authoritative: its inserted code must use chr(10) for the newline it searches
for, so `--revert` then re-apply reproduces the INSTALLED text (the earlier version wrote a literal newline and
broke the file, which I repaired in place). Then prove the round trip."""
import io

P = 'build/patch_floatbits_148.py'
t = io.open(P, encoding='utf-8').read()
NL = chr(10)
BS = chr(92)

bad_a = "                _ls148 = _whole.rfind('" + BS + "n', 0, m.start()) + 1" + NL
bad_b = "                _le148 = _whole.find('" + BS + "n', m.end())" + NL
good_a = "                _ls148 = _whole.rfind(chr(10), 0, m.start()) + 1" + NL
good_b = "                _le148 = _whole.find(chr(10), m.end())" + NL

changed = 0
for bad, good in ((bad_a, good_a), (bad_b, good_b)):
    if bad in t:
        t = t.replace(bad, good, 1)
        changed += 1
    elif good in t:
        pass
    else:
        raise SystemExit('line not found in the patch script - inspect it')

io.open(P, 'w', encoding='utf-8', newline='').write(t)
import py_compile
py_compile.compile(P, doraise=True)
print('patch script now uses chr(10) (%d line(s) fixed) and compiles' % changed)
