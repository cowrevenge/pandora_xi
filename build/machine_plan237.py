"""Pass 237: reconcile the handoff's 322 with what the tree says today (318), before anything is copied.

The brief says the generator 'reads the work list from the tree, so a rerun is exact' and that any difference means
the tree moved. It did: since commit 969b9e335 four entries gained installed units, so today's list is 225 missing
+ 93 guest-shaped = 318. The honest rule from this project is that a handoff must not overwrite a unit that has
since become native and possibly proven - so the 4 dropped entries keep their real units and the machine tier is
installed for 318.

Also compares the handoff's pnx_mach.h with the regenerated one and reports the externs the regenerated units need
(the handoff shipped forwards for 4 of the 8 it actually calls), so the judge runtime is complete BEFORE the first
link rather than after four LNK2019s.
"""
import json
import os
import re
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
SRC = r'D:\Projects\Working\pandora_machine_tier'
OUT = os.path.join(R, 'build', 'pnx_mach_out')


def main():
    hand = json.load(open(os.path.join(SRC, 'notes', 'machine_tier.json'), encoding='utf-8'))
    hand_by = {r['entry']: r for r in hand}
    man = json.load(open(os.path.join(OUT, 'manifest.json'), encoding='utf-8'))
    if isinstance(man, dict):
        print('manifest keys:', list(man.keys())[:6])
        rows = man.get('rows') or man.get('units') or []
    else:
        rows = man
    print('handoff %d   regenerated %d' % (len(hand_by), len(rows)), flush=True)
    reg_by = {}
    for r in rows:
        e = (r.get('entry') or '').lower()
        reg_by[e] = r
    dropped = sorted(set(hand_by) - set(reg_by))
    added = sorted(set(reg_by) - set(hand_by))
    print('in the handoff but NOT in today work list (keep their real units): %d %s' % (len(dropped), dropped),
          flush=True)
    print('new since the handoff: %d %s' % (len(added), added[:8]), flush=True)
    registry = json.load(open(os.path.join(R, 'notes', 'native_registry.json'), encoding='utf-8'))
    for e in dropped:
        rec = registry.get(e)
        print('   %s installed as %s (kind %s) - NOT overwriting' % (
            e, (rec or {}).get('name'), (rec or {}).get('kind')), flush=True)
    # header comparison
    a = open(os.path.join(SRC, 'src', 'native', 'include', 'pnx_mach.h'), encoding='utf-8').read()
    b = open(os.path.join(OUT, 'pnx_mach.h'), encoding='utf-8').read()
    print('pnx_mach.h handoff %d bytes, regenerated %d bytes, identical=%s'
          % (len(a), len(b), a == b), flush=True)
    if a != b:
        ka = set(re.findall(r'typedef struct[\s\S]*?\}\s*PnxMach;', a))
        kb = set(re.findall(r'typedef struct[\s\S]*?\}\s*PnxMach;', b))
        print('   PnxMach struct block identical: %s' % (ka == kb), flush=True)
        na, nb = set(re.findall(r'\b(pnxm_\w+)', a)), set(re.findall(r'\b(pnxm_\w+)', b))
        print('   names only in handoff: %s' % sorted(na - nb)[:8], flush=True)
        print('   names only in regenerated: %s' % sorted(nb - na)[:8], flush=True)
    # externs the regenerated units need
    used = {}
    for r in rows:
        p = os.path.join(OUT, r['file'].replace('build/pnx_mach_out/', '').replace('src/native/machine/', 'units/'))
        if not os.path.isfile(p):
            cand = os.path.join(OUT, 'units', os.path.basename(r['file']))
            p = cand if os.path.isfile(cand) else p
        if not os.path.isfile(p):
            print('   MISSING regenerated unit %s' % r['file'], flush=True)
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        for m in re.findall(r'\b(pnxm_[a-z0-9_]+)\s*\(', txt):
            used[m] = used.get(m, 0) + 1
    judge = open(os.path.join(SRC, 'runtime', 'pnx_mach_judge.c'), encoding='utf-8').read()
    defined = set(re.findall(r'^\w[\w\s\*]*?\b(pnxm_\w+)\s*\(', judge, re.M))
    need = {k: v for k, v in used.items() if k not in defined and not k.startswith('pnxm_u')}
    print('externs needed but not defined by the shipped runtime: %d' % len(need), flush=True)
    for k, v in sorted(need.items(), key=lambda kv: -kv[1])[:12]:
        print('   %-34s used %d' % (k, v), flush=True)
    json.dump({'install': sorted(reg_by), 'dropped': dropped, 'added': added,
               'missing_externs': sorted(need)}, open(os.path.join(R, 'build', 'machine237_plan.json'), 'w',
                                                      encoding='utf-8'), indent=1)
    print('wrote build/machine237_plan.json', flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
