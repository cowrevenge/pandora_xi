"""Define NATIVE_DIR in control_bridge_block_entry.py (the arm I just added uses it)."""
import io
import py_compile

P = 'build/control_bridge_block_entry.py'
s = io.open(P, encoding='utf-8').read()
if 'NATIVE_DIR' in s and 'NATIVE_DIR =' in s:
    print('already defined')
else:
    ins = 'NATIVE_DIR = os.path.join(ROOT, "src", "native")\n'
    i = s.index('ROOT =')
    j = s.index('\n', i) + 1
    s = s[:j] + ins + s[j:]
    io.open(P, 'w', encoding='utf-8', newline='').write(s)
    py_compile.compile(P, doraise=True)
    print('NATIVE_DIR defined and file compiles')
