import io
import py_compile

p = 'build/harvest_54.py'
t = io.open(p, encoding='utf-8').read()
before = 'os.remove(os.path.dp if False else os.path.join(dp, f))'
after = 'os.remove(os.path.join(dp, f))'
assert t.count(before) == 1, t.count(before)
t = t.replace(before, after)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('cleaned, compiles')
