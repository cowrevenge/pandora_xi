# Cause: group `eax.original-is-0.calls` (42 units)

Diagnosed 2026-12-30 13:05, round 13. All four deep-read cases fail with reason "eax" and the
same signature: the ORIGINAL's eax on return is a value the CALLEE established (0x00000000 in
every sampled state - hence the group name), while ours returns the entry or pre-call value.
The converter ignored the `XI_CALL` expression value (which IS the callee's eax - see
notes/causes/eax.other-value.calls.md shape C for the contract) in two body variants:

## Body-fixable variants (rule `mine/callee_eax_result.py`)

    10203460 ref:   g->eax = eax; (void)cow_stdcall(g, COW_IMG(0x10203480u), 2u, edx, eax);
                   ... return g->eax;                 (callee's eax)
    10203460 ours:  *out_eax = eax;  (void)XI_CALL(...);  return (uint32_t)(*out_eax);
                   -> pre-call param (0x52d1a1b5) returned. Fix: the call line must assign
                      *out_eax = <XI_CALL value>.

    10152920 ref:   uint32_t result = cow_fastcall(g, target, arg_ecx, g->edx, 0); return g->eax;
    10152920 ours:  uintptr_t result = XI_CALL(...); return in_eax;      (ENTRY snapshot again -
                   the tailcall_return_eax rule of round 9 covers (void)XI_CALL+return in_eax;
                   this variant assigns to result and then still returns in_eax)
                   Fix: return (uint32_t)result.

## Deeper variants - lane/converter, no rule can express them today

    1026e160: the adapter replays `eax = param_1 + 0x5Cu` BEFORE the body, and the bridge call
              passes g->eax; the +0x5C replay never reached the 64-bit body (*out_eax = param_1
              plain) and the callee's own eax effect is again discarded (comma 0u).
    1013eff0: the callee 0x100ebe60 (gcItemTrophyNum, "not converted yet" bridge) both returns
              the char and modifies eax in the model; the original's mask expression must read
              the CALLER-MODIFIED eax - ours masks the entry eax (0x0f898f00 vs original 0).
              Needs the callee converted (register effects) before this unit can be faithful.

## Count and attempt

2/4 body-ruleable (both variants in the rule), 2/4 need converter/lane work upstream.
Rule attempted on this group once; result in LOG.md.
