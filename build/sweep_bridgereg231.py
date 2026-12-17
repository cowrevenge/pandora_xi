r"""Pass 231: the exact release list for the bridge register-slot rule.

The census (build/regzero231.py) said 2,071 distinct installed units call an installed native callee with a literal
0u in a position the callee DECLARES as a register input while the vendor site names the register - but a census
pairs a site with a call by name, and a unit that calls the same callee twice can mis-pair. The release list must
come from the station itself: render every candidate row OFF and ON and keep only the rows whose emitted text
actually differs. Rows outside the candidate list are rendered too, as a can-fail sample, because a rule that
changes a row nobody predicted is a rule nobody understands.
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
assert SRC.count(BEFORE) + SRC.count(BEFORE.replace('\n', '\r\n')) == 1, 'the call site moved'
PATCHED = (SRC.replace(BEFORE, AFTER) if BEFORE in SRC
           else SRC.replace(BEFORE.replace('\n', '\r\n'), AFTER.replace('\n', '\r\n')))
PATCHED += "\nBRIDGEREGS231 = True\n"
COPY = os.path.join(ROOT, 'tools', '_nz231_sw.py')
open(COPY, 'w', encoding='utf-8', newline='').write(PATCHED)
import py_compile                                                # noqa: E402
py_compile.compile(COPY, doraise=True)
spec = importlib.util.spec_from_file_location('nz_on_231s', COPY)
ON = importlib.util.module_from_spec(spec)
sys.modules['nz_on_231s'] = ON
spec.loader.exec_module(ON)
import nativeize as OFF                                          # noqa: E402
import price_callees_52 as P52                                    # noqa: E402
import build as BD                                                # noqa: E402

LAYOUT, NAMES, ORACLE = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VENDOR = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                     r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                      'src', 'lifted')
cand = json.load(open(os.path.join(HERE, 'regzero231.json'), encoding='utf-8'))['rows']
outside = [e for e in sorted(REG) if e not in set(cand)]
import random                                                    # noqa: E402
random.seed(231)
sample_out = random.sample(outside, int(os.environ.get('OUTSIDE', '120')))
plan = [(e, True) for e in cand[:int(os.environ.get('POP', '99999'))]] + \
       [(e, False) for e in sample_out]
print('candidate rows %d, can-fail sample %d' % (len(cand), len(sample_out)), flush=True)


def render(mod, e):
    vp = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.isfile(vp):
        return None, 'no lift'
    txt = open(vp, encoding='utf-8', errors='replace').read()
    try:
        r = mod.transpile(e, txt, LAYOUT, NAMES, ORACLE.get(e, ''), REG)
    except Exception as ex:                                        # noqa: BLE001
        return None, 'raised %r' % ex
    body = (r or [None])[0] or ''
    return (body or None), ('' if body else ((r or ['', '', '', ''])[3] or '?'))


changed, same, worse, bad = [], [], [], []
for n, (e, in_pop) in enumerate(plan):
    if n % 100 == 0:
        print('  %d/%d changed=%d worse=%d' % (n, len(plan), len(changed), len(worse)), flush=True)
    OFF.BRIDGEREGS231 = False
    ON.BRIDGEREGS231 = True
    a, wa = render(OFF, e)
    b, wb = render(ON, e)
    if a is None:
        if b is not None:
            changed.append((e, 'newly renders'))
        else:
            bad.append((e, wa[:60]))
        continue
    if b is None:
        worse.append((e, wb[:90]))                                 # the rule must not refuse a row that ships
        continue
    if a != b:
        if not in_pop:
            changed.append((e, 'OUTSIDE the predicted population'))
        else:
            changed.append((e, 'text'))
        if BD.classify(b):
            bad.append((e, 'classify tells after the rule: %s' % BD.classify(b)[:60]))
    else:
        same.append(e)
print('CHANGED %d | SAME %d | WORSE(refused by the rule) %d | PROBLEMS %d'
      % (len(changed), len(same), len(worse), len(bad)), flush=True)
for x in changed[:15]:
    print('   chg %s %s' % x)
for x in worse[:15]:
    print('   worse %s %s' % x)
for x in bad[:15]:
    print('   bad %s %s' % x)
json.dump({'changed': [e for (e, w) in changed],
           'worse': [[e, w] for (e, w) in worse],
           'same': same, 'bad': [[e, w] for (e, w) in bad]},
          open(os.path.join(HERE, 'bridgereg231_sweep.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/bridgereg231_sweep.json')
for f in (COPY,):
    if os.path.isfile(f):
        os.remove(f)
