"""Pass 124 price: fill EVERY unmapped callee parameter, not the one the report happened to print.

This is pass 117 done right. 117 read the census sentence ("callee parameter P is neither a register slot we
model nor a call argument"), proved P unused with the existing authority, wrote a rule to type it zero - and the
rule fired on NOTHING, because `fill_reg_tail` refuses on the FIRST unmapped name while the census quotes the
LAST reason the filler emitted. The parameter blamed by the report was not the parameter that refused the row.

So this instrument asks the station, not the census. It patches a COPY of nativeize.py so that the refusal point
(a) records the name, (b) consults the two authorities that already exist in this file
(`callee_param_written_first`, `callee_param_proved_unused`) for that name, and (c) refuses with EVERY
outstanding name listed, which is the census-fidelity change pass 117 said was the prerequisite. The number that
matters is how many rows ship when a provable parameter stops refusing the unit.

Nothing here writes to the shipping file.
"""
import csv
import importlib.util
import json
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
rows = [r for r in csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                       encoding='utf-8', newline=''))]
sel = [r for r in rows
       if 'neither a register slot we model nor a call argument' in (r.get('live_why') or '')]
print('rows in the class: %d' % len(sel))

REFUSE = ("        return None, 'callee parameter %s is neither a register slot we model "
          "nor a call argument' % pn")

NEW_LINES = [
    "        _UNMAPPED124.append(pn)",
    "        if _provable124(callee, callee_entry, pn):",
    "            _ty124 = (ptypes[_ti] if ptypes and _ti < len(ptypes) else '') or ''",
    "            if not _ty124:",
    "                _all124 = callee_param_types(callee.get('header'), callee.get('name')) or []",
    "                _ty124 = (_all124[len(_all124) - len(tail) + _ti]",
    "                          if _all124 and len(_all124) >= len(tail) else '') or ''",
    "            _ty124 = _ty124.strip()",
    "            if _ty124.endswith('*'):",
    "                vals.append('(%s)0' % _ty124[:-1].strip())",
    "            else:",
    "                vals.append('0u')",
    "            notes.append('gives the callee its parameter %s a typed zero: its own unit either never '",
    "                         'reads it or assigns it before any read, so the value this call carries '",
    "                         'cannot reach a branch, a store or a return' % pn)",
    "            continue",
    "        return None, ('callee parameter %s is neither a register slot we model nor a call argument '",
    "                      '(outstanding: %s)' % (pn, ', '.join(sorted(set(_UNMAPPED124)))))",
]
NEW = '\n'.join(NEW_LINES)

HELPER_LINES = [
    "",
    "_UNMAPPED124 = []",
    "_FILL124_ON = %s",
    "def _provable124(callee, entry, nm):",
    "    if not _FILL124_ON or not callee or not entry:",
    "        return False",
    "    try:",
    "        if callee_param_written_first(callee, entry, nm):",
    "            return True",
    "        if callee_param_proved_unused(callee, entry, nm):",
    "            return True",
    "    except Exception:",
    "        return False",
    "    return False",
    "",
]


def make(tag, on):
    text = open(SRC, encoding='utf-8', newline='').read().replace('\r\n', '\n')
    assert text.count(REFUSE) == 1, text.count(REFUSE)
    helper = '\n'.join(HELPER_LINES) % ('True' if on else 'False')
    a = text.index('def fill_reg_tail(')
    text = text[:a] + helper + text[a:]
    text = text.replace(REFUSE, NEW, 1)
    p = os.path.join(ROOT, 'build', '_fill124_%s_nativeize.py' % tag)
    open(p, 'w', encoding='utf-8', newline='\n').write(text)
    spec = importlib.util.spec_from_file_location('fill124_' + tag, p)
    mod = importlib.util.module_from_spec(spec)
    sys.modules['fill124_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


MOD_ON = make('on', True)
MOD_OFF = make('off', False)


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(mod, e):
    mod._UNMAPPED124.clear()
    del mod.UNIT_HAZARDS[:]
    try:
        r = mod.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        return r, list(mod._UNMAPPED124)
    except Exception as exc:                                    # noqa: BLE001
        return ((None, None, None, 'EXCEPTION %s: %s' % (type(exc).__name__, str(exc)[:130])), [])


native, multi, still = [], [], []
reasons = Counter()
for r in sel:
    e = r['entry'].lower()
    if not vendor(e):
        continue
    _a, names_off = render(MOD_OFF, e)
    b, names_on = render(MOD_ON, e)
    is_nat = bool(b and b[0] and not BD.classify(b[0]))
    if is_nat:
        native.append(e)
        continue
    wb = (b[3] if b and len(b) > 3 else '') or ''
    m = re.search(r'outstanding: ([^)]*)', wb)
    outstanding = sorted({x.strip() for x in (m.group(1) if m else '').split(',') if x.strip()})
    if len(outstanding) > 1:
        multi.append((e, outstanding))
    reasons[wb.split(';')[0][:80]] += 1
    still.append(e)

print('\nrows that become NATIVE when a provable parameter stops refusing: %d' % len(native))
print('   %s' % ', '.join(native[:24]))
print('\nrows whose refusal now names MORE than one outstanding parameter (the pass-117 blind spot): %d'
      % len(multi))
for e, o in multi[:10]:
    print('   %-9s outstanding=%s' % (e, o))
print('\nwhat the still-refused rows die on:')
for k, v in reasons.most_common(8):
    print('  %3d  %s' % (v, k))
json.dump({'native': native, 'multi': [[e, o] for e, o in multi], 'still': still},
          open(os.path.join(ROOT, 'build', 'fillall_124_price.json'), 'w'), indent=1, sort_keys=True)
