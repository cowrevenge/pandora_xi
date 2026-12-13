"""Why did the pass-117 branch fire on nothing? Log the FINAL refusal with its inputs.

The rule is an `if` in front of `return None, 'callee parameter %s is neither a register slot ...'`, and the
test says 0 of 50 rows changed. That is either the branch not being reached (the caller never hands a `callee`,
so my guard is False) or the proof answering False where my offline probe said True. Put a logger on the final
refusal in a COPY of the file and print, for each row, what the guard actually had: callee, callee_entry, and
what callee_param_proved_unused answered.
"""
import collections
import csv
import importlib.util
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
DST = os.path.join(ROOT, 'build', 'dbg_nativeize_copy_117.py')

text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
anchor = "        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn\n"
assert text.count(anchor) == 1, text.count(anchor)
probe = ("        _L = globals().get('_LOG117')\n"
         "        if _L is not None:\n"
         "            _pr = None\n"
         "            try:\n"
         "                _pr = callee_param_proved_unused(callee, callee_entry, pn) if (callee and callee_entry) else 'no-callee'\n"
         "            except Exception as _exc:\n"
         "                _pr = 'raised:%s' % type(_exc).__name__\n"
         "            _L.append((pn, bool(callee), callee_entry, _pr,\n"
         "                       (callee or {}).get('header'), (callee or {}).get('name')))\n"
         "        return None, 'callee parameter %s is neither a register slot we model nor a call argument' % pn\n")
text = text.replace(anchor, probe, 1)
open(DST, 'w', encoding='utf-8', newline='').write(text)

sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
spec = importlib.util.spec_from_file_location('dbg_nativeize_copy_117', DST)
NZ = importlib.util.module_from_spec(spec)
sys.modules['dbg_nativeize_copy_117'] = NZ
spec.loader.exec_module(NZ)
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'is neither a register slot we model nor a call argument'
      in (r.get('live_why') or '')]
c = collections.Counter()
first = {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    txt = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    NZ._LOG117 = []
    try:
        del NZ.UNIT_HAZARDS[:]
        NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REG)
    except Exception:                                            # noqa: BLE001
        pass
    log = NZ._LOG117
    NZ._LOG117 = None
    for pn, has_callee, cent, proof, hdr, nm in log:
        key = 'callee=%s proof=%s' % (has_callee, proof)
        c[key] += 1
        first.setdefault(key, (e, pn, cent, hdr, nm))
print('rows: %d   (logging the FINAL refusal in a copy; the shipping file is untouched)' % len(sel))
for k, v in c.most_common(10):
    print('%4d  %s\n        e.g. %s' % (v, k, first[k]))
