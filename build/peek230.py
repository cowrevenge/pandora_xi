r"""Pass 230: render the promoted unit both ways and SHOW the text (fast sanity before the seven arms)."""
import io
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
lay, nam, orc = P52.ctx()
E = sys.argv[1] if len(sys.argv) > 1 else '10014e80'


def render(modname, path, env_off=False):
    import importlib.util
    if env_off:
        os.environ['PNX_VOIDRET230'] = '0'
    else:
        os.environ.pop('PNX_VOIDRET230', None)
    sys.modules.pop(modname, None)
    spec = importlib.util.spec_from_file_location(modname, path)
    m = importlib.util.module_from_spec(spec)
    sys.modules[modname] = m
    spec.loader.exec_module(m)
    p = os.path.join(m.LIFTED, 'cow_%s.c' % E)
    try:
        del m.UNIT_HAZARDS[:]
    except Exception:                                            # noqa: BLE001
        pass
    r = m.transpile(E, io.open(p, encoding='utf-8', errors='replace').read(), lay, nam, orc.get(E, ''), REG)
    return r


on = render('nz_on230s', os.path.join(ROOT, 'tools', 'nativeize.py'))
off = render('nz_off230s', os.path.join(ROOT, 'tools', 'nativeize.py'), env_off=True)
print('=== ON native ===')
print(on[0])
print('=== ON shim ===')
print(on[2])
print('=== ON signature record ===')
print(json.dumps(on[4] if len(on) > 4 else {}, indent=1)[:600])
print('=== OFF native (first 3 lines of the definition) ===')
for ln in (off[0] or '').splitlines():
    if '(' in ln and (ln.strip().startswith('void') or ln.strip().startswith('uint32_t')):
        print('   OFF def:', ln.strip())
print('=== diff of the two natives ===')
import difflib
for l in difflib.unified_diff((off[0] or '').splitlines(), (on[0] or '').splitlines(),
                              'off', 'on', lineterm='', n=1):
    print('  ', l)
print('=== hazards recorded by the rule ===')
for (e, c, t) in getattr(sys.modules['nz_on230s'], 'UNIT_HAZARDS', []):
    if 'rt_return' in t:
        print('   ', t[:200])
