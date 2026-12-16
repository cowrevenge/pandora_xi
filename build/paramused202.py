"""Is the parameter that grew 102f7e44 to 24 actually READ by its body?

If a registered input is never named in the body, registering it is not a model of anything, and suppressing it
is both a fidelity gain and what makes the frozen caller 102ef619 compile again. Ask the station's own render.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
E = sys.argv[1] if len(sys.argv) > 1 else '102f7e44'
text = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % E), encoding='utf-8', errors='replace').read()
r = NZ.transpile(E, text, layout, names, oracle.get(E, ''), REG)
native = r[0]
m = re.search(r'\w+\s*\(([^;]*)\)\s*\{', native, re.S)
params = [p.strip() for p in m.group(1).split(',') if p.strip()]
names_p = [re.findall(r'[A-Za-z_]\w*', p)[-1] for p in params]
body = native[native.index('{', m.end(1)):]
body_nc = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
head = subprocess.run(['git', 'show', 'HEAD:src/native/free/%s' % os.path.basename(
    [os.path.join(dp, f) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
     for f in fs if f.endswith('_%s.c' % E)][0]).replace('\\', '/')],
    cwd=ROOT, capture_output=True, text=True, encoding='utf-8', errors='replace').stdout
hm = re.search(r'\w+\s*\(([^;]*)\)\s*\{', head or '', re.S)
head_names = [re.findall(r'[A-Za-z_]\w*', p)[-1] for p in hm.group(1).split(',') if p.strip()] if hm else []
extra = [n for n in names_p if n not in head_names]
print('%s: station declares %d params, HEAD declared %d' % (E, len(names_p), len(head_names)))
print('   the parameter(s) that are new:', extra)
for n in extra:
    used = len(re.findall(r'(?<![\w.])%s\b' % re.escape(n), body_nc))
    print('   %-16s named in the body %d time(s)  ->  %s'
          % (n, used, 'READ (the growth is a model)' if used else 'NEVER READ (registering it is not a model)'))
