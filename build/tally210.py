import io, json, os, re, sys, collections
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT,'tools')); sys.path.insert(0, HERE)
os.environ['PNX_NARROWWORD209'] = '1'
os.environ['PNX_NARROWWORD209_DEBUG'] = '1'
import nativeize as NZ, build as BD, price_callees_52 as P52
REG = json.load(io.open(os.path.join(ROOT,'notes','native_registry.json'),encoding='utf-8'))
FAM = json.load(io.open(os.path.join(HERE,'narrowcallers208.json'),encoding='utf-8'))
layout, names, oracle = P52.ctx()
lines = []
_real_print = sys.stdout.write
class Cap:
    def write(self, s):
        if 'narrow209 decline' in s: lines.append(s.strip())
        return _real_print(s)
    def flush(self): pass
sys.stdout = Cap()
for e in FAM:
    p = os.path.join(NZ.LIFTED,'cow_%s.c'%e)
    if not os.path.exists(p): continue
    txt = io.open(p,encoding='utf-8',errors='replace').read()
    try: NZ.transpile(e, txt, layout, names, oracle.get(e,''), REG)
    except Exception: pass
sys.stdout = _real_print
c = collections.Counter()
for l in lines:
    m = re.search(r'the adapter names (\d+) parameter word\(s\), this site supplies (\d+) value', l)
    c[(m.group(1), m.group(2)) if m else l[:40]] += 1
print('decline lines:', len(lines))
for k,v in c.most_common(12): print('  adapter=%s site=%s : %d' % (k[0], k[1], v) if isinstance(k,tuple) else ('  %s : %d' % (k,v)))
