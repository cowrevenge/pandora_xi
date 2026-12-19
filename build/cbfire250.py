"""Pass 250: does the copy-back rule FIRE? (render in-process, no files written, no judge spent)

The two-sided test reported `shim keeps edx` for 102e1021, which means either the rule declined or the reship
never re-rendered that row. Rendering in-process answers it in seconds and shows all three artefacts: the
unit body's out_ statements, what the SHIPPING predicate says about each declared output, and the shim's
copy-back lines - with the switch OFF and ON, on the same vendor text.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import price_callees_52 as P52                                      # noqa: E402
import nativeize as NZ                                              # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
ROWS = (os.environ.get('ROWS') or '102e1021,10011950').split(',')


def render(e, on):
    if on:
        os.environ['PNX_COPYBACK250'] = '1'
        os.environ['PNX_COPYBACK250_DEBUG'] = '1'
    else:
        os.environ.pop('PNX_COPYBACK250', None)
        os.environ.pop('PNX_COPYBACK250_DEBUG', None)
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.isfile(p):
        return None, None, 'no lift'
    text = open(p, encoding='utf-8', errors='replace').read()
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(int(e, 16), text, layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                        # noqa: BLE001
        return None, None, 'station raised %r' % exc
    if not r or not r[0]:
        return None, None, 'refused: %s' % str((r[3] if len(r) > 3 else '?'))[:90]
    return r[0], r[2], None


for e in ROWS:
    print('\n===================== %s =====================' % e, flush=True)
    reg = REG.get(e) or {}
    print('registry: name=%s n_outs=%s outs in header?' % (reg.get('name'), reg.get('n_outs')), flush=True)
    for on in (False, True):
        unit, shim, err = render(e, on)
        tag = 'ON ' if on else 'OFF'
        if err:
            print('  [%s] %s' % (tag, err), flush=True)
            continue
        body = re.sub(r'/\*.*?\*/', '', unit, flags=re.S)
        outs = sorted(set(re.findall(r'uint\d+_t\s*\*\s*out_([A-Za-z_]\w*)', body)))
        says = {r: NZ.out_claimed_250(body, r) for r in outs if r in GPR}
        cb = [ln.strip() for ln in shim.splitlines() if re.search(r'g->\w+ = (?:\(uint\d+_t\) )?out_\w+_v;', ln)]
        seeds = [ln.strip() for ln in shim.splitlines() if re.search(r'uint32_t out_\w+_v = g->', ln)]
        print('  [%s] declared GPR outputs %s' % (tag, outs), flush=True)
        print('  [%s] shipping predicate out_claimed_250 -> %s' % (tag, says), flush=True)
        print('  [%s] shim seeds     : %s' % (tag, '; '.join(seeds) or '-'), flush=True)
        print('  [%s] shim copy-backs: %s' % (tag, '; '.join(cb) or '-'), flush=True)
        if on and len(cb) < len([s for s in seeds]):
            print('  [%s] RULE FIRED: %d of %d outputs no longer published'
                  % (tag, len(seeds) - len(cb), len(seeds)), flush=True)
os.environ.pop('PNX_COPYBACK250', None)
os.environ.pop('PNX_COPYBACK250_DEBUG', None)
