import io, json, os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT,'tools')); sys.path.insert(0, HERE)
d = json.load(io.open(os.path.join(HERE,'narrowword_control209.json'),encoding='utf-8'))
extra = [e for e in d['changed'] if e not in set(d['wrapped'])]
print('changed but no wrap line:', extra)
import importlib
REG = json.load(io.open(os.path.join(ROOT,'notes','native_registry.json'),encoding='utf-8'))
import price_callees_52 as P52
layout, names, oracle = P52.ctx()
for on in ('0','1'):
    os.environ['PNX_NARROWWORD209'] = on
    for m in ('nativeize',):
        sys.modules.pop(m, None)
    import nativeize as NZ
    for e in extra:
        txt = io.open(os.path.join(NZ.LIFTED,'cow_%s.c'%e),encoding='utf-8',errors='replace').read()
        try:
            r = NZ.transpile(e, txt, layout, names, oracle.get(e,''), REG)
        except Exception as exc:
            r = ('EXC', repr(exc)[:100])
        ({} if not isinstance(r,(tuple,list)) else None)
        globals().setdefault('R',{})[on] = {e: (r[0] if isinstance(r,(tuple,list)) and r and isinstance(r[0],str) else None) for e in extra}
a=None;b=None
for e in extra:
    a = globals()['R']['0'].get(e); b = globals()['R']['1'].get(e)
    if a is None or b is None:
        print(e,'one side failed', a is None, b is None); continue
    la,lb=a.splitlines(),b.splitlines()
    print('==',e,'lines %d->%d'%(len(la),len(lb)))
    for x in set(lb)-set(la):
        if x.strip(): print('  +',x.strip()[:160])
    for x in set(la)-set(lb):
        if x.strip(): print('  -',x.strip()[:160])
