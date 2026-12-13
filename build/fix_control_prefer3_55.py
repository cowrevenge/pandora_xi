import io
import py_compile

p = 'build/control_prefer_installed_55.py'
t = io.open(p, encoding='utf-8').read()
old = """        ent = reg_for('0x' + (re.search(r'0x([0-9a-f]{6,8})', ta).group(1) if re.search(
            r'0x([0-9a-f]{6,8})', ta) else '') + 'u')"""
n = t.count(old)
print('reg_for(0x-...) occurrences:', n)
t = t.replace(old, "        ent = reg_for(ta)")
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('simplified, compiles')
