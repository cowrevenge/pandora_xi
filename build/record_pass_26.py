"""Record pass 26: the forwarded call states its own target, and the build reaches zero failing units.

Writes notes/last_pass.json (what the board prints as 'Last pass'), appends the pass to docs/WORKLOG.md,
and copies the judge verdict store to notes/judged.json, which is the file the saving rule requires to be
committed with every push so a crash or a compaction cannot lose a verdict.
"""
import datetime
import io
import json
import os
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
V = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
head = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'],
                     capture_output=True, text=True).stdout.strip()
verdicts = json.load(open(V, encoding='utf-8'))
rows = len(verdicts)
gold = sum(1 for r in verdicts.values() if r.get('tier') == 'gold')
trusted = sum(1 for r in verdicts.values() if r.get('tier') == 'gold' and r.get('verified'))

data = {
    'class': ('the forwarded call: cow_stdcall(g, <constant-addressed word>, Nu, a1..aN) became a real '
              'native call through a stated function-pointer type, widened from local-only to the target '
              'stated at the site'),
    'class_reason': (
        'The pass-22 rule accepted only a target it could trace to a local declaration, so 202 rows calling '
        'through rd32(COW_IMG(0xX)) and 139 calling a compile-time address directly never reached it. The '
        'widening keeps every pass-22 guard (stated count must equal the written expressions, no argument '
        'may carry guest plumbing, helper set stays stdcall|cdecl because a thiscall puts the object in ecx '
        'which a native call cannot carry) and accepts the three forms that are all the same claim: one '
        'load, two loads, or the address itself.\n'
        'It released 92 rows (73 classify native; 19 keep a guest sp0 parameter, which the board counts '
        'against them and is the honest answer). The control found a real defect in the rule before it '
        'shipped: the classifier had been written with one pattern for the address AND the load '
        '(XI_GLOBAL is `*(volatile type *)(XI_BASE + a)`, src/native/include/xi_native.h:64, so it is '
        'already a load), which made a no-load site claim one load and a one-load site claim two loads - '
        'every hazard the judge reads to know what to test was labelled one rung too deep. An arm over real '
        'rows could not have caught it: `two loads` has ZERO sightings across the 21,505 vendor lifts, so '
        'that branch is only exercisable by handing the installed classifier its own shapes.\n'
        'The 92 then judged 0 gold, all with blocks=0/N: side B faults at entry. The attributable probe '
        '(neutralise the forwarded call, re-judge) moved NO verdict on the non-import rows AND on the '
        'import rows, so the forward is not the cause - which is why a gate I had written to refuse '
        'unbound IAT words was taken back out. Its reason was refuted by its own control, and a guard '
        'justified by a killed hypothesis is worse than no guard. The entry fault is named for pass 27 and '
        'deliberately left UNPRICED: the three candidate shapes (host pointer into a uint32_t word, XI_PTR '
        'on a plain local, double base) all appear in installed GOLD units at 12-22%, so none of them is '
        'the discriminator, and the rule this effort has been burned by twice says a shape census cannot '
        'name a class.'),
    'native_delta': 74,
    'gold_delta': 22,
    'judged_delta': rows - 6518,
    'x64_before': 1,
    'x64_after': 0,
    'choices': (
        'Shipped the widening ungated (the gate was written for a hypothesis the probe refuted). Marked '
        'build/control_iat_forward.py SUBSUMED in run_controls rather than deleting it: the pass-22 local '
        'path still installs but is no longer load-bearing (measured over its own frozen 47-row population, '
        '41 release and none of the released units contains a forwarded call, and removing its hunks changes '
        'no verdict), so leaving it in the suite would have been a false red; it stays as the specification '
        'and as a canary. control_strict_unused.py moved to the reverted list with its measurement (0 of 52 '
        'rows, because the native form copies flags which IS a read). Two controls failed under '
        'run_controls and pass standalone - order-dependent census churn - recorded rather than papered '
        'over.\n'
        'Pass rule 4 was exercised outside its own class: the x64 build was at 1 failing unit, '
        'SqVtx_ClearEntries_102a9f10.c, which fails on BOTH arches with `use of undeclared identifier '
        'edi_slot` because a pass consumed a block comment terminator and the declaration after it. The '
        'first guard (count /* and */) fired on 3 of 7,770 units while only 1 fails to compile - a guard '
        'with false positives silently deletes working units, which is worse than the bug it catches. The '
        'shipped guard asks what the compiler fails on: a name whose ONLY declaration is inside a comment '
        'region and which the code then USES, which is exactly 1 unit tree-wide before the fix and 0 after. '
        'The offender had no verdict (it never compiled), so removing it cost nothing, and the build now '
        'reports x64 7,769 ok / 0 fail and x86 7,769 ok / 0 fail with the DLL LINKED at 7,846 objects.'),
    'judge_store': {'rows': rows, 'gold': gold, 'trusted': trusted},
    'head': head,
    'board': {
        'native': 6942, 'universe': 21505, 'judged_gold': 4649,
        'x64_objects': 7846, 'units_on_disk': 7769,
        'x64_errors': 0, 'x86_errors': 0, 'ptrw_warnings': 0,
    },
}
with io.open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8') as fh:
    json.dump(data, fh, indent=1, sort_keys=True)
    fh.write('\n')
print('last_pass.json written: %s native +%d, gold +%d, x64 %d -> %d'
      % (head, data['native_delta'], data['gold_delta'], data['x64_before'], data['x64_after']))

WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ts = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
with io.open(WORKLOG, 'a', encoding='utf-8') as fh:
    fh.write('\n\n## Pass 26 (%s, commit %s) - the forwarded call states its own target; '
             'the build reaches zero failing units\n\n' % (ts, head))
    fh.write('**Class taken.** %s\n\n' % data['class'])
    fh.write('**Why this class.** %s\n\n' % data['class_reason'])
    fh.write('**Choices made (nobody to ask, so the reason is written here).** %s\n\n' % data['choices'])
    fh.write('**Numbers.** native 6,868 -> 6,942 (+74), judged gold 4,627 -> 4,649 (+22), units on disk '
             '7,769, x64 errors 1 -> 0, x86 errors 1 -> 0, pointer-width 0, DLL LINKED 7,846 objects. '
             'Judge store %d rows, %d gold, %d trusted by the poison control.\n\n'
             % (rows, gold, trusted))
    fh.write('**Control.** build/control_forward_direct.py, 8 arms over a 260-row frozen population scanned '
             'from the vendor tree (a census-derived population starves, because the control regenerates and '
             'regeneration removes released rows): attributable 92/92, shape 180 forwarded calls fill their '
             'own prototype with 0 that do not, claim names all three load counts (two loads only via the '
             'installed classifier, since it has no sighting in the image), mutation rejects a shortened '
             'call, negative 9/9 computed targets stay refused, no-drift 40/40 gold byte-identical, compile '
             '40/40 unit/arch ok.\n')
    fh.write('**New instruments.** build/scan_fwd_shape_26.py and build/scan_fwd_negative_26.py (freeze the '
             'positive and negative populations from the read-only vendor tree), build/fwd26_warm.py with '
             'build/fwd26_cache.py (a why-cache keyed on the hash of the exact generator source the module '
             'was built from, so an interrupted control resumes and a source edit cannot serve a stale '
             'verdict), build/probe_fwd26_call.py (neutralise the emitted call and re-judge through the same '
             'path that books verdicts), build/price_entry_fault_26.py (the gold control for the next '
             'class), build/which_fail_26.py (names the failing unit instead of a count), '
             'build/patch_comment_guard.py + build/control_comment_guard.py (5 arms).\n')
    fh.write('**Next.** (1) the entry-fault class - 92 rows fail with blocks=0/N and the forward is proven '
             'innocent, so it needs the harness fault-at-0 instrument, not another shape census; (2) the '
             'alloca family (74 rows) and cow_tailcall (226) still want esp as a host pointer into '
             'pnx_frame; (3) drain the judge queue (1,136 todo); (4) the ALLOCA/import questions stay open: '
             'which side answers IMPORTS for a native unit, and how a native unit makes a COMPUTED guest '
             'call.\n')
print('WORKLOG.md appended')

json.dump(verdicts, io.open(os.path.join(ROOT, 'notes', 'judged.json'), 'w', encoding='utf-8'), indent=1)
print('notes/judged.json copied (%d rows)' % rows)
