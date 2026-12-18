import io, os, shutil
ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
T = os.path.join(ROOT, 'tools/judge_native.py')
t = io.open(T, encoding='utf-8', newline='').read().replace('\r\n', '\n')
DUP = ("# PASS 238: let a running sabotage control own the shim file it just edited (see assemble()).\n"
       "MACHINE_POISON238 = (os.environ.get('PNX_MACHINE_POISON238') or '1').strip().lower() in (\n"
       "    '1', 'on', 'yes', 'true')\n")
n = t.count(DUP)
print('duplicate block count:', n)
assert n == 3, 'expected 3, got %d - look again before deleting' % n
# keep the first, drop the rest: replace the doubled occurrences
once = DUP
t2 = t.replace(DUP + DUP + DUP, once, 1)
assert t2 != t, 'the triple block was not contiguous - do not guess'
assert t2.count(DUP) == 1, 'still %d copies' % t2.count(DUP)
import py_compile
shutil.copyfile(T, T + '.bak239dedupe')
io.open(T, 'w', encoding='utf-8', newline='\n').write(t2)
py_compile.compile(T, doraise=True)
print('deduped to 1 copy; py_compile clean')

q = io.open(os.path.join(ROOT, 'build/queue32.py'), encoding='utf-8').read()
i = q.find("r['na'] = int(old.get('na') or 0) + 1")
print('\n--- booking region ---')
print(q[i-1200:i+300])
