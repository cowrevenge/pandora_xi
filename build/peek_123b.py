import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
t = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8', newline='').read()

i = t.index("if 'xi_st80(' in native_body")
print('late claim at line', t[:i].count('\n') + 1)
print(t[i - 200:i + 900])
print('\n=== last def before it')
seg = t[:i]
tops = list(re.finditer(r'(?m)^def (\w+)\(', seg))
print('top-level def:', tops[-1].group(1), 'at line', seg[:tops[-1].start()].count('\n') + 1)
nests = list(re.finditer(r'(?m)^    def (\w+)\(', seg))
print('nested def   :', nests[-1].group(1) if nests else None,
      'at line', seg[:nests[-1].start()].count('\n') + 1 if nests else None)

print('\n=== where UNIT_HAZARDS gets the ordinary-path hazards')
for m in re.finditer(r'UNIT_HAZARDS\.(?:append|extend)', t):
    ln = t[:m.start()].count('\n') + 1
    print('  line', ln, '|', t[m.start():m.start() + 90].replace('\n', ' / '))
