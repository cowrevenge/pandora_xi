# Cause: group `edx.other-value.calls.signature-has-no-way-out` (76 units)

Diagnosed 2026-12-30 12:15, round 12. Six cases dumped (build/rules/cases.txt); first three read
line by line, the rest share the same group tag and verdict shape. All fail with reason "edx":
the ORIGINAL's edx on return was CHANGED inside a callee (model runs the callee's guest bytes,
which write g->edx), and on our side the change has no route home. The group tag is literally the
cause: **the generated 64-bit signature has no out_edx slot, so a callee's edx effect cannot be
returned from the unit.**

    10028700 YmFreeMem_prefixed: entry edx=0x10519fd0; original returns it (tail-called callee
             leaves it); ours 0xffffffff. Body also shows the dropped stack write-back
             (`t1 = arg_0x4 - 4u; arg_0x4 = t1;` - the wr32(sp0+4u,t1) no-op shape of
             notes/causes/memory.calls.md) AND the shim macro DROPS the esp parameter (macro
             args a0,a1,a2,a3 but body gets only self,in_edx,arg_0x4 - a2 unused), so even the
             existing stack_arg_rewrite rule cannot reach this one from the body.
    10205640: original's edx becomes 0xfffffff0 - written inside the model-run callee 0x10150cc0.
             Ours: `XI_CALL((uintptr_t)c_10150cc0, 0x0u, 0,0,0, 2u, 0u, 2u)` - result routed to
             *out_eAX only; the signature has no out_edx, the callee's edx effect is discarded.
    10136f90: original's edx becomes 1 - effect of callee 0x10136430. Ours:
             `XI_CALL((uintptr_t)c_10136430, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u)`
             - the ref bridge hands the callee (param_1, g->edx, g->eax) but the converter filled
             ALL THREE register slots with 0u, and again no out_edx anywhere in the body or
             signature (adapter's push/pop esi pair is handled; it is the register plumbing that
             is wrong).

## Why no rule was written (precedent: memory.no-calls, no-clean-state)

Fixing these needs (i) out_edx - and in 10136f90 also out_ecx/out_eax - added to the unit's
generated signature and shim, and (ii) the bridge register inputs (param_1/g->edx/g->eax) wired
into the XI_CALL slots instead of 0u. (i) is signature/type generation, off-limits per brief
section 9 (types are generated, never hand-edited) and not something a body edit can express:
a body cannot return a register the shim never reads back. (ii) alone would still dead-end at (i).
Owner: the converter's signature generation + call plumbing - the same subsystem the
`signature-has-no-way-out` tag in the group name already indicts. No judge ask (the judge behaves
correctly; our generated signature is the gap). No rule attempt: a changed body could not move
the verdict, and a 0-yield theatre try would burn the group's budget (§5.6).
