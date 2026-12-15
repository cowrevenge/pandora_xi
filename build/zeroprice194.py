"""Pass 194: price the rule before writing it - how many tail rows lost a REGISTER argument to 0u?

The vendor's own tail bridge is the authority on what the original hands the callee
(read-only vendor/cow_ffxi_disassembly/layout/lifted_bridges.c):

    void cow_bridge_tail_101590a0(Guest* g, CowU32 ecx_in, CowU32 edx_in, CowU32 eax_in)
    {   g->ecx = ecx_in; (void)edx_in; (void)eax_in; f_101590a0(g); }

The bridge passes the caller's g->edx and g->eax as ARGUMENTS (and discards them because the callee
re-reads them off the guest), so the callee must see the CALLER'S live register values. Our native unit has
those values: the shim marshals them in as `in_<reg>` parameters. Measured on 100875c0, the emitted call is

    pnx_tail_101590a0_100875c0((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1057876cu)),
                               (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u));

where the vendor wrote (rd32(COW_IMG(...)), g->edx, g->eax) - the two register arguments became 0u. Side B
therefore enters the callee with eax=0 and edx=0 where side A entered with live values, the callee walks a
null, and the row faults before its first site (blocks=0/3).

This instrument asks the question for the whole tail family, position by position, and reports how many rows
would be affected, which names would be used, and how many rows cannot be served (the argument names no
register the unit was given) - those stay refused.
"""
import json
import os
import re
import sys

ROOT = os.getcwd()
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

VENDOR = 'vendor/cow_ffxi_disassembly/src/lifted'
NATIVE = 'src/native'
reg = json.load(open('notes/native_registry.json', encoding='utf-8'))
try:
    fam = json.load(open('build/tail188.json', encoding='utf-8'))
    rows = sorted(set(fam.get('tail_fail', []) + fam.get('tail_unjudged', [])))
except Exception:
    rows = sorted(reg)
print('tail family rows examined: %d' % len(rows), flush=True)

call_any = re.compile(r'(?m)^\s*(\w+)\s*\((.*?)\)\s*;\s*$')
tail_re = re.compile(r'(?m)^\s*(pnx_tail_[0-9a-f]{8}_\w+|\w+)\s*\((.*?)\)\s*;\s*$')
GREG = re.compile(r'^g->(eax|ecx|edx|ebx|esi|edi|esp|ebp)$')
ZERO = re.compile(r'^\(\s*uint32_t\s*\)\s*\(\s*uintptr_t\s*\)\s*\(\s*0[uU]?\s*\)\s*$|^\(uint32_t\)\(uintptr_t\)\(0u\)$|^0[uU]?$')


def unit_of(e):
    for dirpath, _d, files in os.walk(NATIVE):
        for fn in files:
            if fn.endswith('_%s.c' % e):
                return os.path.join(dirpath, fn)
    return None


def split_args(s):
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
            continue
        cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


stats = {'rows': 0, 'affected': 0, 'served': 0, 'unserved': 0, 'no_tail_call': 0}
detail = []
for e in rows:
    v = os.path.join(VENDOR, 'cow_%s.c' % e)
    p = unit_of(e)
    if not os.path.exists(v) or not p:
        continue
    vt = open(v, encoding='utf-8', errors='replace').read()
    ut = open(p, encoding='utf-8', errors='replace').read()
    # the vendor's tail bridge, in source order
    vm = re.search(r'(?m)^\s*cow_bridge_tail_[0-9a-f]{8}\s*\((.*?)\)\s*;\s*$', vt)
    if not vm:
        stats['no_tail_call'] += 1
        continue
    vargs = split_args(vm.group(1))
    vargs = [a for a in vargs if a.strip() != 'g']
    # our emitted tail call (seamed or not)
    ours = [m for m in tail_re.finditer(ut) if m.group(1).startswith('pnx_tail_')]
    if not ours:
        ours = [m for m in call_any.finditer(ut) if 'tail' in m.group(1).lower()]
    if not ours:
        stats['no_tail_call'] += 1
        continue
    oargs = split_args(ours[0].group(2))
    if len(oargs) != len(vargs):
        detail.append((e, 'arg count differs %d vs %d' % (len(vargs), len(oargs)), '', ''))
        continue
    # what the unit was given: the names in its own signature
    sig = re.search(r'(?m)^(?:void|uint32_t|uint64_t|uint16_t|uint8_t|float|double)\s+\w+\s*\(([^)]*)\)',
                    ut)
    params = [x.strip() for x in (sig.group(1).split(',') if sig and sig.group(1).strip() else [])]
    pnames = [p.split()[-1].lstrip('*') for p in params]
    lost, names, missing = [], [], []
    for i, (va, oa) in enumerate(zip(vargs, oargs)):
        m = GREG.match(va.strip())
        if not m:
            continue
        reg_name = m.group(1)
        cand = 'in_%s' % reg_name
        if ZERO.match(oa.strip()):
            lost.append((i, reg_name, oa.strip()))
            if cand in pnames:
                names.append(cand)
            elif reg_name in pnames:
                names.append(reg_name)
            else:
                missing.append(reg_name)
    if not lost:
        continue
    stats['rows'] += 1
    stats['affected'] += len(lost)
    if missing:
        stats['unserved'] += 1
        detail.append((e, 'no parameter names %s' % ','.join(missing),
                       'lost %s' % ','.join('a%d:%s' % (l[0], l[1]) for l in lost), ''))
    else:
        stats['served'] += 1
        detail.append((e, 'served by %s' % ','.join(names),
                       'lost %s' % ','.join('a%d:%s' % (l[0], l[1]) for l in lost), ''))

print(json.dumps(stats, indent=1))
print()
print('%-9s %-34s %s' % ('entry', 'verdict', 'lost positions'))
for e, why, lost, _x in detail[:30]:
    print('%-9s %-34s %s' % (e, why[:34], lost[:60]))
print('... %d rows total' % len(detail))
json.dump({'stats': stats, 'detail': detail}, open('build/zeroprice194.json', 'w', encoding='utf-8'), indent=1)
