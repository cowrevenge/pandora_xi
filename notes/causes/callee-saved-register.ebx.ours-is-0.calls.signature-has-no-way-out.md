# Cause: group `callee-saved-register.ebx.ours-is-0.calls.signature-has-no-way-out` (36 units; siblings edi 36, esi 38)

Diagnosed 2026-12-30 15:05, round 15. Same family as
notes/causes/edx.other-value.calls.signature-has-no-way-out.md (round 12) one register class
further: the ORIGINAL's callee-saved register (ebx in the sampled states) is CHANGED by a model-run
callee and is still changed on return; our side returns the entry value ("ours 0x00000000" /
"yours 0x00000000" against the entry ebx in both cases).

    1010b130 FDtDataSet_CaughtEndOfSection: the converted-callee call to
        FDtDataSet_FDtDataSet_CaughtEndOfSection_inner_step DOES hand back
        `&pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi` - the unit's own 64-bit signature has
        NO out_ebp/out_ebx/out_edi parameters, so those three local uintptr_ts are captured and
        thrown away; the shim copies g->eax/g->edx/g->esi back and never touches g->ebx.
        Verdict: "register ebx on return: original 0x107839b8, yours 0x00000000" (entry value).
    101117c0 FDtSelectionNode deleting dtor: same unit shape one step earlier - the callee is
        "not converted yet" (macro shim path), so not even the pnx_callee_ebx hand-back exists.
        Verdict: "register ebx on return: original 0x00000004, yours 0x00000000".

## Why no rule (identical reasoning to the edx and fpu-control-word groups)

The data already reaches a local in the good cases - what is missing is the generated signature's
out_<reg> slot and the shim's `g->ebx = out_ebx_v;` write-back. A body edit cannot return a
register the shim never reads back, and types/signatures are generated (brief section 9).
Owner: the converter's signature generation - when any callee of a unit effects a callee-saved
register (the analysis already knows: it built the pnx_callee_* slots), add out_ebx/out_edi/
out_ebp/out_ebp and the shim write-back. The tag `signature-has-no-way-out` is the group name
conceding exactly this. ~110 units across the three sibling groups; no judge ask (judge is right).
