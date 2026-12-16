import io, json, os, re, sys
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT,'tools')); sys.path.insert(0, HERE)
d = json.load(io.open(os.path.join(HERE,'narrowword_control209.json'),encoding='utf-8'))
changed = d['changed']
os.environ['PNX_NARROWWORD209'] = '1'; os.environ.pop('PNX_NARROWWORD209_DEBUG', None)
import nativeize as NZ, build as BD, price_callees_52 as P52
REG = json.load(io.open(os.path.join(ROOT,'notes','native_registry.json'),encoding='utf-8'))
layout, names, oracle = P52.ctx()
WRAP = re.compile(r'\(uint32_t\)\(\s*(?:int|int32_t|int8_t|int16_t|uint8_t|uint16_t|int32_t)\s*\)')
WRAP2 = re.compile(r'\(uint32_t\)\(int32_t\)\(int(?:8|16)_t\)\(|\(uint32_t\)\(uint(?:8|16)_t\)\(')
nowrap = []
for e in changed:
    p = os.path.join(NZ.LIFTED,'cow_%s.c'%e)
    if not os.path.exists(p): nowrap.append((e,'no lift')); continue
    txt = io.open(p,encoding='utf-8',errors='replace').read()
    try: r = NZ.transpile(e, txt, layout, names, oracle.get(e,''), REG)
    except Exception as exc: nowrap.append((e,'EXC %r'%exc)[:2]); continue
    body = r[0] if isinstance(r,(tuple,list)) and r and isinstance(r[0],str) else None
    if not body or not WRAP2.search(body): nowrap.append((e, 'NO WRAP'))
print('changed rows:', len(changed), ' without a narrowing wrap:', len(nowrap))
for x in nowrap[:10]: print('  ', x)
