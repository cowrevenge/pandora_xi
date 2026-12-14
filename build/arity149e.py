"""Pass 149: WHERE does each over-supplied call get emitted, and does the existing
over-supply guard run on it at all?

The guard (pass 52 / 91 / 94) lives in ONE function around nativeize.py:5800-5900.
If these two rows reach a DIFFERENT emitter, the defect is a missing guard on that
path, not a bad guard. So: run the station's call-site machinery on the two vendor
lifts in-process and print, for the callee in question,
  - which emitter handled it (helper name / whether it is a 'direct' call),
  - what the registry counted as `declared` vs what the site supplied,
  - whether the over-supply branch was entered (and if so what it decided),
  - and what the callee's own header declares for the surplus positions.
No file is changed; nativeize.py is only imported.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import install_127 as I                                          # noqa: E402

ROWS = {'100cff40': 'XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex',
        '100ef4c0': 'gcFriendWorldNoSet'}

# 1. which registry entry backs each callee name, and what does it count?
byname = {}
for e, ent in (I.REG or {}).items():
    if isinstance(ent, dict) and ent.get('name'):
        byname.setdefault(ent['name'], []).append((e, ent))

for row, cname in ROWS.items():
    print('=' * 76)
    print('ROW', row, 'callee', cname)
    hits = byname.get(cname, [])
    print('  registry entries that EXPORT this name: %d' % len(hits))
    for e, ent in hits:
        print('   entry %s' % e)
        for k in ('declared', 'self', 'block_entries', 'name', 'kind', 'convention',
                  'stack_args', 'ret', 'tail'):
            if k in ent:
                print('      %-14s %r' % (k, ent[k]))
        hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
        print('      header params: %s' % (hdr,))
        if hdr is not None:
            plain = [p for p in hdr if not p.startswith(('in_', 'machine_', 'out_'))
                     and p != 'pnx_entry']
            print('      plain (what the guard counts): %d %s' % (len(plain), plain))
            print('      ceiling (pass 142): %s' % (NZ.bridge_surplus_ceiling(hdr),))

    # 2. what the vendor lift says about the call: helper, target, pushes
    vend = I.vendor(row)
    print('  --- vendor call statements whose target is that entry ---')
    for e, ent in hits:
        for m in re.finditer(r'(cow_\w+|COW_AT\([^)]*\)[^;]*)\(([^;]*?)COW_IMG\(0x%su\)([^;]*?)\);'
                             % e, vend, re.S):
            print('   helper=%s' % m.group(1).split('(')[0].strip()[:40])
            whole = m.group(0)
            print('   %s' % whole[:340].replace('\n', ' '))
        # also a bare call by C name (a call the station already turned direct)
        for m in re.finditer(r'\b' + re.escape(cname) + r'\s*\(', vend):
            print('   vendor mentions the C NAME directly (already a direct call?)')
            break

    # 3. does the over-supply branch run for this row? instrument it in memory
    log = []
    real_os = NZ.oversupply_split
    real_ha = NZ.header_arity_fix

    def spy_osplit(helper, declared, supplied):
        out = real_os(helper, declared, supplied)
        log.append('oversupply_split(helper=%s, declared=%s, supplied=%d) -> %s'
                   % (helper, declared, len(supplied),
                      'None (refuse/delegate)' if out is None
                      else 'keep %d, drop %d' % (len(out[0]), len(out[1]))))
        return out

    def spy_hafix(helper, ent, supplied, declared, tgt=None):
        out = real_ha(helper, ent, supplied, declared, tgt)
        log.append('header_arity_fix(helper=%s, declared=%s, supplied=%d) -> declared=%s'
                   ' drop_object=%s selector=%s' % (helper, declared, len(supplied),
                                                    out[0], out[3], out[2]))
        return out

    NZ.oversupply_split = spy_osplit
    NZ.header_arity_fix = spy_hafix
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(row, vend, I.layout, I.names, I.oracle.get(row, ''), I.REG)
    finally:
        NZ.oversupply_split = real_os
        NZ.header_arity_fix = real_ha
    print('  --- guard activity for this row (%d call(s) reached it) ---' % len(log))
    for x in log:
        print('   ', x)
    if not log:
        print('    NONE. The row never reaches the over-supply guard -> the direct-call')
        print('    emitter is a DIFFERENT path; that is where the rule belongs.')
    if r and r[0]:
        # find the emitted call text
        for m in re.finditer(re.escape(cname) + r'\s*\(', r[0]):
            i = m.end()
            depth = 1
            while i < len(r[0]) and depth:
                if r[0][i] == '(':
                    depth += 1
                elif r[0][i] == ')':
                    depth -= 1
                i += 1
        print('  emitted call: %s' % r[0][m.start():i][:260].replace('\n', ' '))
    hazards = [h for (_e, _c, h) in NZ.UNIT_HAZARDS]
    print('  hazards naming this callee: %d' % len([h for h in hazards if cname in h]))
    for h in [h for h in hazards if cname in h][:4]:
        print('    - %s' % h[:250])
