import io
import py_compile

P = 'build/patch_reg_input_57.py'
t = io.open(P, encoding='utf-8').read()
a = t.index('    # 4 - the hook, and conv_args learning to take one')
b = t.index('    # 5 - callN_sub: pass the hook')
seg = t[a:b]
fixed = seg.replace('\\\\\\\\', '\\\\')      # 4 backslashes -> 2, so the emitted file gets 1
print('backslash runs replaced:', seg.count('\\\\\\\\'))
t = t[:a] + fixed + t[b:]
io.open(P, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(P, doraise=True)
print('hunk 4 escapes halved; compiles')
