"""Pass 250: is the copy-back shape a STATION defect or a STALE RENDER? (read-only, no judge)

The two rows that motivated the rule turned out to disagree with each other once I rendered them in-process.
`102e1021` installed on disk is an OLD render:
    result = pnx_gcall(0x102e0f9cu, 0x0u, 0u, 0u, 0u, 0u);
    *out_edx = in_edx;                      <-- restores the entry value over the callee's write
while the SAME vendor text through today's station gives
    result = (uint32_t)(uintptr_t)(CD3DXLockSurface_Unlock(..., (uint32_t *)(uintptr_t)(out_edx), ...));
    *out_edx = (*out_edx);                  <-- a true no-op on the live value
because its callee became a native unit after that file was shipped, and a by-name callee writes the caller's
out_ word directly. So for that row the fix is a RE-RENDER, not a rule - and a rule aimed at it would have
been credited with something a release already fixes (the pass-225 stale-render class, and the pass-246
refutation that a fresh render agrees with itself).

This decides it for the whole population. For each row it measures the shape twice: on the INSTALLED files the
judge compiles, and on a FRESH in-process render with the switch OFF. Three answers are possible per row and
they lead to different actions:
    both        -> the station really restores an unclaimed register: a RULE (PNX_COPYBACK250) is warranted
    installed  -> a STALE RENDER: a RELEASE fixes it; the rule must not be credited for it
    neither     -> my instrument is wrong
Nothing is written; transpile is pure. Entries are passed as STRINGS the way build/reship_184.py does, because
passing an int changes the generated function name and would silently measure a different file.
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

os.environ.pop('PNX_COPYBACK250', None)
layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
POP = json.load(open(os.path.join(ROOT, 'build', 'copyback250b.json'), encoding='utf-8'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
N = int(os.environ.get('N', '60'))
rows = [r[1] for r in POP['failed']][:N]
print('rows asked: %d (smallest failed rows in the shape)' % len(rows), flush=True)
BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(1), os.path.join(base, f))


def shape_in(body):
    """outputs the copy-back would resurrect, judged by the SHIPPING predicate"""
    body = re.sub(r'/\*.*?\*/', '', body, flags=re.S)
    outs = [r for r in sorted(set(re.findall(r'uint\d+_t\s*\*\s*out_([A-Za-z_]\w*)', body))) if r in GPR]
    return [r for r in outs if not NZ.out_claimed_250(body, r)]


both, stale, neither, refused = [], [], [], []
for e in rows:
    fp = BY_ENTRY.get(e)
    if not fp:
        refused.append((e, 'no installed file'))
        continue
    inst = open(fp, encoding='utf-8', errors='replace').read()
    inst_shim = os.path.join(ROOT, 'build', 'judge_src', 'cow_%s.c' % e)
    inst_has_cb = False
    if os.path.isfile(inst_shim):
        s = open(inst_shim, encoding='utf-8', errors='replace').read()
        inst_has_cb = bool(re.search(r'g->(eax|ecx|edx|ebx|esi|edi|ebp) = (?:\(uint\d+_t\) )?out_\1_v;', s))
    p = os.path.join(VENDOR, 'cow_%s.c' % e)
    if not os.path.isfile(p):
        refused.append((e, 'no lift'))
        continue
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, open(p, encoding='utf-8', errors='replace').read(),
                         layout, names, oracle.get(e, ''), REG)
    except Exception as exc:                                        # noqa: BLE001
        refused.append((e, 'raised %r' % exc.__class__.__name__))
        continue
    if not r or not r[0]:
        refused.append((e, 'refused %s' % str((r[3] if len(r) > 3 else '?'))[:60]))
        continue
    fresh_body, fresh_shim = r[0], r[2] or ''
    f_shape = shape_in(fresh_body)
    f_has_cb = bool(re.search(r'g->(eax|ecx|edx|ebx|esi|edi|ebp) = (?:\(uint\d+_t\) )?out_\1_v;', fresh_shim))
    i_shape = shape_in(inst)
    if i_shape and f_shape and f_has_cb:
        both.append((e, i_shape, f_shape))
    elif i_shape and not (f_shape and f_has_cb):
        stale.append((e, i_shape, f_shape))
    else:
        neither.append((e, i_shape, f_shape))

print('\n=== the three answers ===', flush=True)
print('STATION DEFECT (shape in the installed file AND in a fresh render): %d' % len(both), flush=True)
for e, i, f in both[:10]:
    print('   %s installed %s fresh %s' % (e, i, f), flush=True)
print('STALE RENDER (shape installed, fresh render is already faithful): %d' % len(stale), flush=True)
for e, i, f in stale[:10]:
    print('   %s installed %s fresh %s' % (e, i, f), flush=True)
print('NEITHER (my instrument was wrong): %d' % len(neither), flush=True)
for e, i, f in neither[:6]:
    print('   %s installed %s fresh %s' % (e, i, f), flush=True)
print('could not render: %d   %s' % (len(refused), refused[:4]), flush=True)
print('\nDECISION RULE: ship the rule only for the STATION DEFECT share; the STALE RENDER share belongs to a'
      ' release and must not be credited to a rule.', flush=True)
json.dump({'both': both, 'stale': stale, 'neither': neither, 'refused': refused},
          open(os.path.join(ROOT, 'build', 'cbstale250.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/cbstale250.json', flush=True)
