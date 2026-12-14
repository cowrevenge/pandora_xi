"""PASS 143: would treating a LOCAL assignment as innocent release the tail-call rows?

`callee_never_writes_reg` refuses when the callee's body assigns a variable named `<reg>`. That was written
before the contract was what it is now: in a NATIVE unit (classify-clean: no Guest*, no g->, no rd/wr) the only
way a value leaves in a machine register is an `out_<reg>` parameter the shim marshals, or the return value. A
bare `eax = xi_ld32(...)` is a plain local that dies with the frame, so it cannot change what the caller finds
in eax after the callee returns - and pass 88's own claim is that the register keeps the value the shim seeded
at entry.

This measures, per live row, whether ALL owed registers are covered by (a) a declared out_<reg>, (b) the
return value for eax, or (c) the LOCAL-ONLY proof: no `out_<reg>` anywhere in the unit, no `g-><reg>`, and no
assignment to `<reg>` that is not a plain local write (i.e. the only remaining channel is out_/return). The
check that the unit is native at all is what makes it sound rather than hopeful, so it is part of the proof.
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
import build as BD                                                # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
affected = [r for r in rows if 'leaves' in (r.get('live_why') or '') and 'register output' in r['live_why']]
print('live rows with the tail-call register-output sentence: %d' % len(affected))

GUEST_TELLS = re.compile(r'\bGuest\s*\*|\brd(?:8|16|32|rdf32|rdf64)\s*\(|\bwr(?:8|16|32|rdf32|rfrf64)\s*\('
                         r'|\bg->|\bsp0\b|COW_IMG')


def unit_src(callee, entry):
    nm = callee.get('name') or ''
    p = NZ._header_index().get(callee.get('header') or '')
    dirs = [os.path.dirname(p)] if p else []
    dirs.append(NZ.NATIVE)
    for d in dirs:
        if not d or not os.path.isdir(d):
            continue
        for f in os.listdir(d):
            if f.endswith('_%s.c' % entry) and (not nm or f.startswith(nm)):
                return os.path.join(d, f)
    return None


def local_only_proof(callee, entry, reg):
    """(proved, why). In a native unit, out_<reg> / g-><reg> are the only channels to the machine register."""
    hdr = NZ.callee_params(callee.get('header'), callee.get('name'))
    if hdr is None:
        return False, 'no header'
    if ('out_%s' % reg) in hdr:
        return False, 'declared out_'          # the declared path owns it, not this one
    src = unit_src(callee, entry)
    if not src:
        return False, 'no unit file'
    t = open(src, encoding='utf-8', errors='replace').read()
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    if GUEST_TELLS.search(t):
        return False, 'unit is not native (a g->/rd/wr channel exists)'
    if re.search(r'\bout_%s\b' % re.escape(reg), t):
        return False, 'body mentions out_%s' % reg
    if re.search(r'\bg\s*->\s*%s\b' % re.escape(reg), t):
        return False, 'writes g->%s' % reg
    # built by CONCATENATION, not %-formatting: the class contains a literal %, and %-formatting reads
    # it as a broken conversion (the shipping proof at nativeize.py:2160 carries the same scar tissue)
    if re.search(r'(?<![\w.])' + re.escape(reg) + r'\s*(?:[-+*/%|&^]?|<<|>>)=', t):
        return True, ('assigns the LOCAL %s only; a native unit has no channel from a local to the '
                      'machine' % reg)
    return True, 'never mentions %s' % reg


release = []
blocked = {}
for r in affected:
    m = re.search(r'tail call to (0x[0-9a-f]{8}) leaves (\d+) register output\(s\)[^)]*\(([^)]*)\)',
                  r['live_why'])
    if not m:
        continue
    tgt = m.group(1)[2:]
    owed = [x.strip() for x in m.group(3).split(',') if x.strip()]
    ent = REG.get(tgt)
    if not ent:
        blocked.setdefault('callee not installed', []).append(r['entry'])
        continue
    hdr = NZ.callee_params(ent.get('header'), ent.get('name')) or []
    ret = ent.get('ret') or 'u32'
    detail = {}
    covered = True
    for reg in owed:
        if ('out_%s' % reg) in hdr:
            detail[reg] = 'declared out_'
            continue
        if reg == 'eax' and ret != 'void':
            detail[reg] = 'callee return'
            continue
        ok, why = local_only_proof(ent, tgt, reg)
        detail[reg] = ('LOCAL-ONLY: ' if ok else 'BLOCKED: ') + why
        if not ok:
            covered = False
    if covered:
        release.append(r['entry'])
    else:
        for reg, d in detail.items():
            if d.startswith('BLOCKED'):
                blocked.setdefault(d.split(':', 1)[1].strip()[:60], []).append((r['entry'], reg))

print('\nrows where EVERY owed register is covered by the three proofs : %d' % len(release))
print('   %s' % release[:24])
print('\nwhat still blocks the rest (per register):')
for k, v in sorted(blocked.items(), key=lambda x: -len(x[1]))[:8]:
    print('   %-62s %d' % (k, len(v)))
json.dump({'release': release}, open(os.path.join(ROOT, 'build', 'tailouts_143_release.json'), 'w'), indent=1)
print('\nwrote build/tailouts_143_release.json')
