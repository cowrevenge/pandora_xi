"""Pass 237 (corrected): the machine tier's TRUE undefined externs.

Two bugs in the first version, both mine, both of which would have sent me writing runtime code that was not needed:
  * it treated every `pnxm_x(` call site as an extern, but the generator emits per-unit `static inline` helpers
    (the pnxm_br_* bridges at tools/pnx_mach_gen.py:203-211, and the pnxm_sse_* helpers) INSIDE the unit file, so
    they are defined where they are used;
  * it compared a dict to a set with &.
A name now counts as provided if it is a macro, an inline definition, or a declaration in pnx_mach.h, OR an inline
definition/macro in the unit's own text. What is left is what the build must supply, which the brief claims is five
externs - and the claim is what this checks.
"""
import json
import os
import re
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
SRC = r'D:\Projects\Working\pandora_machine_tier'
OUT = os.path.join(R, 'build', 'pnx_mach_out')


def provided_by(text):
    out = set(re.findall(r'#\s*define\s+(pnxm_\w+)', text))
    out |= set(re.findall(r'\b(pnxm_\w+)\s*\([^;{]*\)\s*\{', text, re.S))
    out |= set(re.findall(r'\b(pnxm_\w+)\s*\([^;{]*\)\s*;', text, re.S))
    return out


def main():
    hdr = open(os.path.join(OUT, 'pnx_mach.h'), encoding='utf-8').read()
    H = provided_by(hdr)
    rows = json.load(open(os.path.join(OUT, 'manifest.json'), encoding='utf-8'))
    if isinstance(rows, dict):
        rows = rows.get('rows') or rows.get('units') or []
    gaps = {}
    per_unit_missing = {}
    for r in rows:
        p = os.path.join(OUT, 'units', os.path.basename(r['file']))
        if not os.path.isfile(p):
            p = os.path.join(R, r['file'].replace('/', os.sep))
        if not os.path.isfile(p):
            print('MISSING unit', r['file'], flush=True)
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        own = provided_by(txt)
        for m in set(re.findall(r'\b(pnxm_[a-z0-9_]+)\s*\(', txt)):
            if m.startswith('pnxm_u'):
                continue
            if m in H or m in own:
                continue
            gaps[m] = gaps.get(m, 0) + 1
            per_unit_missing.setdefault(r['entry'], set()).add(m)
    judge = open(os.path.join(SRC, 'runtime', 'pnx_mach_judge.c'), encoding='utf-8').read()
    defined = set(re.findall(r'^\w[\w\s\*]*?\b(pnxm_\w+)\s*\(', judge, re.M))
    print('header provides %d pnxm_ names; units provide their own inline helpers' % len(H), flush=True)
    print('TRUE undefined externs across the whole tier: %d' % len(gaps), flush=True)
    for k, v in sorted(gaps.items(), key=lambda kv: -kv[1]):
        mark = 'covered' if k in defined else 'NOT in pnx_mach_judge.c'
        print('   %-32s %5d units   %s' % (k, v, mark), flush=True)
    missed = sorted(k for k in gaps if k not in defined)
    units_affected = sorted({e for e, s in per_unit_missing.items() if s & set(missed)})
    print('units that would fail to LINK because of a missing definition: %d of %d'
          % (len(units_affected), len(rows)), flush=True)
    for e in units_affected[:10]:
        print('   %s needs %s' % (e, sorted(per_unit_missing[e] & set(missed))), flush=True)
    json.dump({'gaps': gaps, 'missed_by_judge_c': missed, 'units_needing_them': units_affected},
              open(os.path.join(R, 'build', 'machine237_gaps.json'), 'w', encoding='utf-8'), indent=1)
    print('wrote build/machine237_gaps.json', flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
