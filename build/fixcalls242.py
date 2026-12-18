import io, os
p = r'D:\Projects\Working\cowrevenge\pandora_xi\build\control_regword242.py'
t = io.open(p, encoding='utf-8', newline='').read()
n = t.count('layout, names, cls, registry)')
t = t.replace('layout, names, cls, registry)', 'layout, names, oracle, registry)')
assert 'cls, registry)' not in t, 'a call site still passes the old context name'
io.open(p, 'w', encoding='utf-8', newline='').write(t)
print('call sites rewritten: %d' % n)
import py_compile
py_compile.compile(p, doraise=True)
print('py_compile clean')
