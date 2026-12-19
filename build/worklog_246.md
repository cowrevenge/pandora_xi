### Pass 246 - measurement pass: the stale-shim theory was REFUTED, and the real defect is now named (0 rules shipped)

Group taken: the compile/link/no-answer cohort on the counted judge (1,031 rows in compile_blocked,
link_error, no_row_output, no_adapter, build_exception, queue_missing and the compile:<diag> classes).
Pass 244 priced 121 of 856 rows as a stale shim; this pass tested that claim properly and it did not
survive.

The rule I wrote and then took out. build/shimfresh246_lib.py + build/patch_shimfresh246.py wired a
refresh into tools/judge_native.assemble(): where a shim's by-name call disagrees with the callee's current
header, re-generate the shim from the station - and only if the station still produces the SAME unit text,
because the unit is what is under proof and the goal's rule is that the shim only marshals. Switch
PNX_SHIMFRESH246, machine rows skipped (their shim is synthesised every run already), every write atomic,
every failure path returning (False, reason) so a cache refresh can never fail a row.

Why the control was needed rather than trusted. build/control_shimfresh246.py runs against a PRIVATE copy
of build/judge_src (the rule WRITES shims and twelve workers read them - a control rewriting the shared
cache is an unannounced release). arm1 found the population: 389 of 1,031 rows hold a shim the shipping
detector calls stale. Then arm2 rewrote 0 of 25 sampled stale rows, all declined for the same reason:
'unit text also moved (release path owns it)'. That is a legitimate decline, and it left the rule's rewrite
branch never executed - a CONTROL PASS on an empty sample, the failure mode this project has now hit five
times. So arm2b forced it: install the station's own render as the unit, then ask the rule to refresh.

THE REFUTATION, in the forced arm's own words. With the station's current render in place, the freshly
generated shim STILL disagrees:
    arm2b forced 10001e70: rewrote=False (new shim still disagrees (AppMainLoop_AppendWithSpace: shim hands 22, ...)
    arm2b forced 100035b0: rewrote=False (new shim still disagrees (d3d_present: shim hands 12, header declares 14) ...)
0 of 4 forced cases rewrote, so the rule cannot be shipped on this evidence, and the control said FAIL
rather than let it through. THE STALENESS WAS NOT THE CAUSE - the station emits the disagreement.

build/shimcell246.py then named the defect, which is the value of the pass. Over the 1,031 rows it groups
389 distinct disagreements, and read against the callee's own header the shape is unambiguous. For
d3d_present the header declares
    (pnx_entry, self, in_eax, in_ecx, in_edi, in_edx, in_esi, machine_edi, machine_edx, machine_esi,
     *out_eax, *out_edi, *out_edx, *out_esi)                    = 14 parameters
while the shim's by-name call passes
    (pnx_entry, self, in_edi, in_edx, in_esi, machine_edi, machine_esi,
     &out_eax_v, &out_ecx_v, &out_edi_v, &out_edx_v, &out_esi_v) = 12 arguments
It OMITS in_eax and machine_edx, and it PASSES an out_ecx the header does not declare. The shim's register
vocabulary and build_signature's disagree - the same class of bug as pass 141's bridge over-supply guard,
where `declared` counted the harness pnx_entry param and `_plain94` filtered it out, and every bridge to a
block-entry target died on bookkeeping rather than a mis-read. The rule to write next is therefore in the
station's shim generator: build the by-name call from the callee's DECLARED parameter list (the header the
judge compiles), supplying in_<reg> / machine_<reg> / out_<reg> / self / pnx_entry from that list, and list
a site that cannot be satisfied rather than emitting a short call. That is a station rule with a real
population (389 rows), not the judge-side cache refresh I came for.

A trap worth recording, because the control itself sprang it. arm2b meant to install the station's render
into a SCRATCH copy of src/native by setting JN.NATIVE, but tools/judge_native.native_files_for() resolves a
row through the REGISTRY and ROOT, so the write landed on four REAL installed units
(10001e70, 10001f40, 10002d80, 100035b0) - an unproven release of four units, nothing gated or re-judged
for them. build/undo246.py restored all four to HEAD and printed each restore plus the count left dirty (0).
The lesson is the standing one: an override you did not verify is a write you did not control.

Nothing else moved this pass. The GCALL drain (pool245, 6 workers, 1,240 rows each) keeps running, and its
cohort now reports fail/fault 3,048, fail/eax 414, fail/edx 191, fail/callee-saved register 190 - the rows
are failing for their OWN reasons, which is what the brief predicted and what makes the next passes legible.
notes/WALL.md stays at 7 groups: this cohort gets one attempt recorded here, not a wall, because the rule to
write is now named rather than unknown.
