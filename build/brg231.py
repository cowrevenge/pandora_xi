r"""Pass 231: prove the mechanism on named rows, IN MEMORY, before touching the station.

The census says the bridge path hands conv_args no regvals, so a callee that declares in_eax/in_ecx/in_edx is given
0u where the vendor site named g->eax/g->ecx/g->edx (nativeize.py:8265 vs the direct path at :7462, which does pass
them). Reasoning is not evidence: this splices the fix into a COPY of the station, imports it as a second module,
and prints the emitted call for the same vendor text under both. The known answer is 10029390's four calls, which
today read `(callee(in_esi, 0u, 0u, 0u), 0u)` although the site names all three registers and the callee declares
in_eax/in_ecx/in_edx.

The copy lives in tools/ next to the original on purpose: the module derives ROOT from __file__, so a copy under
build/ looks for src/native in build/ and every callee header read comes back missing (that is what made the first
version of this probe report a bogus 'no parameter list' refusal).
"""
import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))

BEFORE = ("        _conv = conv_args(ent, supplied, tgt, 'bridge',\n"
          "                          pushed=([] if is_tail else list(values)), tail_frame=bool(is_tail),\n"
          "                          reg_fallback=_machine_reg_input)")
AFTER = ("        _rv231 = {}\n"
         "        if BRIDGEREGS231:\n"
         "            for _k231, _v231 in zip(('ecx', 'edx', 'eax'), [r.strip() for r in (regs or [])]):\n"
         "                if _v231 and _v231 not in ('0u', '0'):\n"
         "                    _rv231[_k231] = _v231\n"
         "            if ent.get('self'):\n"
         "                _rv231.pop('ecx', None)     # the ecx slot WAS the object and is already handed\n"
         "        _conv = conv_args(ent, supplied, tgt, 'bridge',\n"
         "                          pushed=([] if is_tail else list(values)), tail_frame=bool(is_tail),\n"
         "                          reg_fallback=_machine_reg_input, regvals=(_rv231 or None))")
SRC = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
N = SRC.count(BEFORE) + SRC.count(BEFORE.replace('\n', '\r\n'))
assert N == 1, 'the conv_args call site is not unique (%d)' % N
PATCHED = (SRC.replace(BEFORE, AFTER) if BEFORE in SRC
           else SRC.replace(BEFORE.replace('\n', '\r\n'), AFTER.replace('\n', '\r\n')))
PATCHED += "\nBRIDGEREGS231 = True\n"          # module-level name, read at call time

COPY = os.path.join(ROOT, 'tools', '_nz231_on.py')
open(COPY, 'w', encoding='utf-8', newline='').write(PATCHED)
import py_compile                                                # noqa: E402
py_compile.compile(COPY, doraise=True)
spec = importlib.util.spec_from_file_location('nz_on_231', COPY)
ON = importlib.util.module_from_spec(spec)
sys.modules['nz_on_231'] = ON
spec.loader.exec_module(ON)
import nativeize as OFF                                          # noqa: E402
import price_callees_52 as P52                                    # noqa: E402
import build as BD                                                # noqa: E402

LAYOUT, NAMES, ORACLE = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                     r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                      'src', 'lifted')
assert ON.ROOT == OFF.ROOT, 'the copy resolved its own paths (%s vs %s)' % (ON.ROOT, OFF.ROOT)

rows = [a for a in sys.argv[1:] if re.fullmatch(r'[0-9a-f]{8}', a)]
if not rows:
    rows = (os.environ.get('T231') or '10029390,10014cb0').split(',')
CALLS = re.compile(r'\b([A-Za-z_]\w*)\s*\(')
INSTALLED = set((REG.get(e) or {}).get('name') for e in REG if (REG.get(e) or {}).get('name'))


def interesting(body):
    out = []
    for l in body.splitlines():
        s = l.strip()
        if not s or s.startswith(('*', '/', 'unsigned char', 'memset')):
            continue
        names = [m.group(1) for m in CALLS.finditer(s)]
        if any(n in INSTALLED for n in names) or re.search(r'\bin_(eax|ecx|edx|esi|edi|ebx|ebp)\b', s):
            out.append(s)
    return out


try:
    for e in rows:
        vp = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.isfile(vp):
            print('%s no vendor lift' % e)
            continue
        txt = open(vp, encoding='utf-8', errors='replace').read()
        for tag, mod in (('OFF', OFF), ('ON ', ON)):
            mod.BRIDGEREGS231 = (mod is ON)
            del mod.UNIT_HAZARDS[:]
            try:
                r = mod.transpile(e, txt, LAYOUT, NAMES, ORACLE.get(e, ''), REG)
            except Exception as ex:                                # noqa: BLE001
                print('%s %s RAISED %r' % (tag, e, ex))
                continue
            body = (r or [None])[0] or ''
            why = '' if body else ((r or ['', '', '', ''])[3] or 'no reason recorded')
            lines = interesting(body)
            tells = BD.classify(body) if body else []
            print('%s %s rendered=%s tells=%s%s' % (tag, e, bool(body), tells[:3],
                                                    ('  REFUSED: %s' % why[:200]) if why else ''))
            for l in lines[:10]:
                print('      %s' % l[:170])
            if not lines:
                print('      (nothing calling an installed unit)')
finally:
    for f in (COPY, COPY + 'c'):
        if os.path.isfile(f):
            os.remove(f)
    d = os.path.join(ROOT, 'tools', '__pycache__')
    for f in os.listdir(d) if os.path.isdir(d) else []:
        if f.startswith('_nz231_on'):
            os.remove(os.path.join(d, f))
