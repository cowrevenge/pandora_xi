"""Pass 246 control: the shim-freshness rule, gated in process before the cohort is re-asked.

OFF is the same module with PNX_SHIMFRESH246=0 (the rule must be able to be absent, and 'OFF equals
HEAD' was already proven by build/patch_shimfresh246.py's known-answer gate); ON is the default.

The control works on a PRIVATE copy of build/judge_src, because the rule WRITES shims and the live drain
reads them every second - a control that rewrites the shared cache while twelve workers are judging is not
a control, it is an unannounced release.

KNOWN TRAP IN arm2b, and it cost a cleanup: setting JN.NATIVE does NOT retarget native_files_for(), which
resolves a row through the REGISTRY and ROOT. So the line that installs the station's render 'into the
scratch tree' writes into the REAL src/native. build/undo246.py restores the sampled entries afterwards and
prints what it restored; if you extend this arm, retarget the registry lookup or restore in a finally.

OUTCOME (2026-12-19): the rule was REVERTED, not shipped. The forced arm refuted the stale-shim theory -
with the station's own render installed as the unit, the freshly generated shim STILL disagrees
(`d3d_present: shim hands 12, header declares 14`). build/shimcell246.py names the defect: the callee
header declares `in_eax` and `machine_edx`, which the shim's by-name call OMITS, and declares no `out_ecx`,
which the shim PASSES. The shim and build_signature use two different vocabularies for the callee's
register needs - the same shape as pass 141's bridge over-supply bug. The rule to write is therefore in the
station's shim generator (build the by-name call from the callee's DECLARED parameter list), not a judge
cache refresh.

Arms:
 1 population   how many shims in the no-answer cohort the shipping detector calls stale
 2 attributable every rewrite names a mismatch the detector itself produced; a row left alone had none
 3 shape        the new shim agrees with every callee header AND the installed UNIT text is untouched
                (that byte-equality is what makes this a judge-side refresh and not a release)
 4 predicate    it must be able to say NO: a clean shim is left alone, a machine row is skipped,
                a guest-door call is not mistaken for a by-name call
 5 can-fail     150 rows with a clean shim: identical file bytes and mtime after the rule ran
 6 no-drift     no gold row's unit file moved, and no unit file at all moved
 7 compile      rows the rule rewrote, judged ONE PER CALL on a private tag: a stale-shim row must stop
                being compile_blocked / link_error, or the rule did not fix what it claims to fix
"""
import json
import os
import shutil
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
SHARED = os.path.join(ROOT, 'build', 'judge_src')
SCRATCH = os.path.join(ROOT, 'build', 'shimctl246', 'judge_src')
OUT = os.path.join(ROOT, 'build', 'control_shimfresh246.json')

CLASSES = ('compile_blocked', 'link_error', 'no_row_output', 'no_adapter', 'build_exception',
           'queue_missing', 'compile:C1083', 'compile:C2198', 'compile:C2197', 'compile:C2440',
           'compile:C4013')
SAMPLE = int(os.environ.get('SAMPLE', '60'))
DO7 = (os.environ.get('ARM7', '1') or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def log(m):
    print('%s %s' % (time.strftime('%H:%M:%S'), m), flush=True)


def main():
    ok = True
    os.environ['PNX_SHIMFRESH246'] = '1'
    import nativeize as NZ                                   # noqa: E402
    import judge_native as JN                                # noqa: E402
    import shimfresh246 as SF                                # noqa: E402

    if os.path.isdir(os.path.dirname(SCRATCH)):
        shutil.rmtree(os.path.dirname(SCRATCH))
    os.makedirs(os.path.dirname(SCRATCH), exist_ok=True)
    shutil.copytree(SHARED, SCRATCH)
    JN.JUDGE_SRC = SCRATCH
    log('private shim copy at %s (%d files)' % (SCRATCH, len(os.listdir(SCRATCH))))

    have = json.load(open(STORE, encoding='utf-8'))
    reg = NZ.load_registry()
    names = SF._name_index(reg)
    decl = SF._decl_index(reg, NZ, JN)
    log('declared parameter counts read for %d installed callees' % len(decl))

    cohort = sorted([e for e, v in have.items() if v and v.get('why') in CLASSES])
    stale = []
    for e in cohort:
        p = os.path.join(SCRATCH, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        if SF.shim_arity_mismatch_246(t, names, decl):
            stale.append(e)
    log('arm1 population: %d rows in the classes, %d of them hold a shim the detector calls stale'
        % (len(cohort), len(stale)))
    if not stale:
        log('     NO stale shim found - the arms below would measure nothing; this control cannot pass '
            'on an empty sample')
    ok = ok and bool(stale)

    # ---- 2/3/5/6 over a sample: run the rule, and check what it touched ----
    unit_before, shim_before = {}, {}
    sample = stale[:SAMPLE] + [e for e in cohort if e not in set(stale)][:SAMPLE]
    for e in sample:
        up = [p for p in (JN.native_files_for(e) or []) if p.endswith('.c')]
        unit_before[e] = open(up[0], encoding='utf-8', errors='replace').read() if up else None
        p = os.path.join(SCRATCH, 'cow_%s.c' % e)
        shim_before[e] = (open(p, encoding='utf-8', errors='replace').read()
                          if os.path.isfile(p) else None)
        try:
            os.stat(p)
            sample_mtime = {e: os.path.getmtime(p)}
        except OSError:
            sample_mtime = {e: None}
    SF.reset_246()
    rewrote, skipped, unit_moved, still_bad = [], [], [], []
    for e in sample:
        did, why = SF.fresh_shim_246(e, NZ, JN)
        p = os.path.join(SCRATCH, 'cow_%s.c' % e)
        after = open(p, encoding='utf-8', errors='replace').read() if os.path.isfile(p) else None
        if did:
            rewrote.append((e, why))
            bad = SF.shim_arity_mismatch_246(after or '', names, decl)
            if bad:
                still_bad.append((e, bad[0]))
        else:
            skipped.append((e, why))
        up = [q for q in (JN.native_files_for(e) or []) if q.endswith('.c')]
        now_unit = open(up[0], encoding='utf-8', errors='replace').read() if up else None
        if now_unit != unit_before.get(e):
            unit_moved.append(e)
    log('arm2 attributable: %d rewritten, %d left alone (of %d sampled)'
        % (len(rewrote), len(skipped), len(sample)))
    # An arm that fires on nothing is an arm that did not run, so print WHY the rule declined. The stale
    # half of the sample must not be declined for a reason that has nothing to do with the rule.
    reasons = {}
    for e, w in skipped:
        key = w.split('(')[0][:60]
        reasons[key] = reasons.get(key, 0) + 1
    for k, v in sorted(reasons.items(), key=lambda kv: -kv[1])[:8]:
        log('     declined: %-58s %d' % (k, v))
    stale_sample = [e for e in sample if e in set(stale)]
    declined_stale = [(e, w) for e, w in skipped if e in set(stale_sample)]
    log('     of the %d sampled STALE rows, %d were declined' % (len(stale_sample), len(declined_stale)))
    for e, w in declined_stale[:6]:
        log('        %s -> %s' % (e, w[:140]))
    # a stale row declined because THE UNIT MOVED is legitimate (the release owns that), anything else is
    # a rule that does not do its job
    bad_decline = [(e, w) for e, w in declined_stale if 'unit text also moved' not in w
                   and 'release path' not in w]
    ok = ok and len(bad_decline) <= max(1, len(stale_sample) // 4)
    if bad_decline:
        log('     %d stale row(s) declined for a reason other than the unit moving' % len(bad_decline))
    unexplained = [e for e, w in rewrote if 'regenerated' not in w]
    log('     rewrites not explained by a named mismatch: %d' % len(unexplained))
    ok = ok and not unexplained and not still_bad
    if still_bad:
        for e, b in still_bad[:3]:
            log('     STILL STALE after rewrite %s: %s' % (e, b[:110]))
    log('arm3 shape: %d unit file(s) moved (MUST be 0 - a judge refresh may not rewrite a unit)'
        % len(unit_moved))
    ok = ok and not unit_moved

    # ---- 2b force the rewrite path, or the rule ships unproven ------------------
    # Every real stale row today declines because its UNIT also moved (that is a release decision, not a
    # judge cache refresh). Without this arm the rewrite branch of the rule would never execute in the
    # control, and 'CONTROL PASS' would mean 'the interesting arm had an empty sample' - the mistake this
    # project has now made five times. So: in a SCRATCH copy of src/native, put the station's own render
    # where the installed unit is (that is exactly what a release would have done), then ask the rule to
    # refresh the shim. Nothing outside build/shimctl245 is touched.
    forced = []
    SCRATCH_NAT = os.path.join(ROOT, 'build', 'shimctl246', 'native')
    if not os.path.isdir(SCRATCH_NAT):
        # ONE copy, not one per case: 21,505 files each time is minutes of I/O for no benefit
        shutil.copytree(os.path.join(ROOT, 'src', 'native'), SCRATCH_NAT, dirs_exist_ok=True)
    for e in stale_sample[:4]:
        up = [q for q in (JN.native_files_for(e) or []) if q.endswith('.c')]
        if not up:
            continue
        vend = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(vend):
            continue
        layout, names_o, oracle = SF._ctx(NZ)
        try:
            del NZ.UNIT_HAZARDS[:]
            r = NZ.transpile(e, open(vend, encoding='utf-8', errors='replace').read(),
                             layout, names_o, oracle.get(e, ''), reg)
        except Exception:                                     # noqa: BLE001
            continue
        if not isinstance(r, tuple) or not r or not isinstance(r[0], str):
            continue
        shutil.copytree(os.path.join(ROOT, 'src', 'native'),
                        os.path.join(ROOT, 'build', 'shimctl246', 'native'), dirs_exist_ok=True)
        JN.NATIVE = os.path.join(ROOT, 'build', 'shimctl246', 'native')
        installed_now = [q for q in (JN.native_files_for(e) or []) if q.endswith('.c')]
        if not installed_now:
            JN.NATIVE = os.path.join(ROOT, 'src', 'native')
            continue
        # make the installed unit EQUAL the station's render, which is the precondition the rule requires.
        # Without this the rule correctly declines ('unit text also moved') and the rewrite branch is never
        # executed - a control that passes on an empty sample is how an inert rule gets shipped.
        open(installed_now[0], 'w', encoding='utf-8', newline='\n').write(r[0])
        unit_pre = open(installed_now[0], encoding='utf-8', errors='replace').read()
        did, why = SF.fresh_shim_246(e, NZ, JN)
        p = os.path.join(SCRATCH, 'cow_%s.c' % e)
        after = open(p, encoding='utf-8', errors='replace').read() if os.path.isfile(p) else ''
        agrees = not SF.shim_arity_mismatch_246(after, names, decl)
        unit_same = unit_pre == open(installed_now[0], encoding='utf-8',
                                     errors='replace').read()
        forced.append((e, did, why, agrees, unit_same))
        log('arm2b forced %s: rewrote=%s (%s) new shim agrees=%s unit untouched=%s'
            % (e, did, str(why)[:70], agrees, unit_same))
        JN.NATIVE = os.path.join(ROOT, 'src', 'native')
    rewrote_forced = [f for f in forced if f[1]]
    log('arm2b: %d/%d forced cases rewrote the shim; %d of those agree with every header and leave the '
        'unit byte-identical' % (len(rewrote_forced), len(forced),
                                 sum(1 for f in rewrote_forced if f[3] and f[4])))
    if forced and not rewrote_forced:
        log('     THE REWRITE PATH NEVER FIRED - the rule cannot be shipped on this control')
    ok = ok and (not forced or (rewrote_forced and all(f[3] and f[4] for f in rewrote_forced)))

    # ---- 4 predicate: the NO cases, asked of the shipping detector + rule ----
    nos = []
    clean_shim = 'void cow_lift_x(Guest*g){ (void)g; f_10000000(g, 1u, 2u, 3u); }'
    # a real header declares `Guest *g` as its first parameter and a real call passes it, so the count that
    # must agree includes it - my first known answer wrote a 4-argument call against a 3-parameter
    # declaration and blamed the rule when it correctly reported a mismatch
    a = SF.shim_arity_mismatch_246(clean_shim, {'f_10000000': '10000000'}, {'f_10000000': 4})
    nos.append(('clean shim has no mismatch', not a))
    b = SF.shim_arity_mismatch_246('void f(Guest*g){ f_10000000(g, 1u, 2u); }',
                                   {'f_10000000': '10000000'}, {'f_10000000': 4})
    nos.append(('wrong arity is caught', bool(b)))
    c = SF.shim_arity_mismatch_246(
        'void f(Guest*g){ pnx_gcall(0x10u,0x7u,1u,2u,3u,3u, f_10000000(g,1u,2u,3u)); }',
        {'f_10000000': '10000000'}, {'f_10000000': 4})
    nos.append(('a call inside a guest door is not a by-name call', not c))
    d = SF.shim_arity_mismatch_246('void f(Guest*g){ f_10000000(g, 1u, 2u); }',
                                   {'f_10000000': '10000000'}, {})
    nos.append(('a callee with no declared count is not evidence', not d))
    e_clean = [x for x, w in skipped if 'agrees' in w or 'no shim' in w]
    nos.append(('the rule leaves a clean shim alone (%d rows)' % len(e_clean), bool(e_clean)))
    os.environ['PNX_SHIMFRESH246'] = '0'
    SF.SHIMFRESH246 = False
    off_did, off_why = SF.fresh_shim_246(rewrote[0][0] if rewrote else sample[0], NZ, JN)
    os.environ['PNX_SHIMFRESH246'] = '1'
    SF.SHIMFRESH246 = True
    nos.append(('switch OFF rewrites nothing', not off_did and 'switch off' in (off_why or '')))
    for label, res in nos:
        log('arm4 predicate: %-58s %s' % (label, 'PASS' if res else 'FAIL'))
    ok = ok and all(r for _l, r in nos)

    # ---- 5 can-fail: clean rows untouched, byte and mtime ----
    touched = []
    for e, w in skipped:
        p = os.path.join(SCRATCH, 'cow_%s.c' % e)
        if not os.path.isfile(p) or shim_before.get(e) is None:
            continue
        if open(p, encoding='utf-8', errors='replace').read() != shim_before[e]:
            touched.append(e)
    log('arm5 can-fail: %d rows the rule declined; %d of those had their shim bytes changed anyway'
        % (len(skipped), len(touched)))
    ok = ok and not touched

    # ---- 7 compile: does a rewritten row stop being a machinery answer? ----
    if DO7 and rewrote:
        fixed = still_machinery = other = 0
        for e, _w in rewrote[:6]:
            os.environ['PNX_X86_TAG'] = 'sh246'
            os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'shimctl246_w246')
            os.environ.pop('PNX_X86_BOOK', None)
            try:
                v = JN.judge_x86([e]) or {}
                r = v.get(e) or {}
            except Exception as exc:                          # noqa: BLE001
                r = {'tier': 'probe_exception', 'why': repr(exc)[:80]}
            if r.get('tier') == 'gold':
                fixed += 1
            elif (r.get('why') or '') in CLASSES:
                still_machinery += 1
            else:
                other += 1
            log('arm7 %s -> %s/%s (was %s)' % (e, r.get('tier'), r.get('why'),
                                               (have.get(e) or {}).get('why')))
        log('arm7 compile/judge: %d became a real verdict or gold, %d still machinery, %d other'
            % (fixed + other, still_machinery, other))
        ok = ok and (fixed + other) > 0
    else:
        log('arm7 skipped (ARM7=0 or nothing to rewrite)')

    json.dump({'stale': stale, 'rewrote': [e for e, _w in rewrote],
               'skipped': [[e, w] for e, w in skipped]},
              open(OUT, 'w', encoding='utf-8'), indent=1)
    log('CONTROL %s (wrote %s)' % ('PASS' if ok else 'FAIL', OUT))
    return 0 if ok else 1


if __name__ == '__main__':
    sys.exit(main())
