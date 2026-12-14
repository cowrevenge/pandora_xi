"""PASS 144: the 12 rows whose unmapped callee parameter is a NAME this generator chose itself.

Sub-family: 'callee parameter <name> is neither a register slot we model nor a call argument' where <name> is
eax0 / ebp0 / edx_after_call / old_esi / eax_in / r / target_byte. Pass 124 already offers a typed zero when the
callee's own unit shows the value is dead on arrival, and it did NOT fire - so either the callee reads the
parameter before assigning it (the value really comes from the caller, and refusing is correct) or my reading of
the proof is wrong. Ask the callee text directly: how many times is the name mentioned, is it assigned, and is
the first mention an assignment or a read.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
sel = []
for r in rows:
    w = r.get('live_why') or ''
    if 'reads/writes machine registers' not in w:
        continue
    mm = re.search(r'and callee parameter (\w+) is neither', w)
    if mm:
        sel.append((r['entry'], re.search(r'(?:bridge target|callee) (0x[0-9a-f]{8})', w).group(1)[2:],
                    mm.group(1)))
print('rows in this sub-family: %d' % len(sel))

def unit_text(callee, entry):
    nm = callee.get('name') or ''
    p = NZ._header_index().get(callee.get('header') or '')
    dirs = [os.path.dirname(p)] if p else []
    dirs.append(NZ.NATIVE)
    for d in dirs:
        if d and os.path.isdir(d):
            for f in os.listdir(d):
                if f.endswith('_%s.c' % entry) and (not nm or f.startswith(nm)):
                    return open(os.path.join(d, f), encoding='utf-8', errors='replace').read()
    return None

verdicts = {}
for e, tgt, pn in sel:
    ent = REG.get(tgt)
    if not ent:
        verdicts.setdefault('callee not installed', []).append(e)
        continue
    t = unit_text(ent, tgt)
    if t is None:
        verdicts.setdefault('no unit file', []).append(e)
        continue
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    occ = [m.start() for m in re.finditer(r'\b%s\b' % re.escape(pn), t)]
    if not occ:
        verdicts.setdefault('name absent from the unit', []).append(e)
        continue
    first = t[occ[0] - 40:occ[0] + 60].replace('\n', ' ')
    # is the first mention an assignment (name =) or a read (name on the right / in an expression)?
    after = t[occ[0]:]
    # CONCATENATION, not %-formatting: the character class holds a literal % and %-formatting raises
    # 'not enough arguments for format string' (this is the third tool this grind has been bitten by)
    is_assign = bool(re.match(r'\s*' + re.escape(pn) + r'\s*(?:=|[-+*/%|&^]?=|<<=|>>=)', after))
    wf = un = None
    try:
        wf = bool(NZ.callee_param_written_first(ent, tgt, pn))
        un = bool(NZ.callee_param_proved_unused(ent, tgt, pn))
    except Exception:                                            # noqa: BLE001
        pass
    key = ('first mention is an ASSIGNMENT (a local the callee owns)' if is_assign
           else 'first mention is a READ (the value comes from the caller)')
    verdicts.setdefault(key, []).append((e, pn, len(occ), wf, un))

for k, v in sorted(verdicts.items(), key=lambda x: -len(x[1])):
    print('\n  %-56s %d' % (k, len(v)))
    for x in v[:4]:
        print('      %s' % (x,))
print('\n=> if the first mention is a READ, the caller genuinely owes a value the site never produced, and')
print('   refusing is the honest answer; only the ASSIGNMENT rows would be a rule I could write.')
