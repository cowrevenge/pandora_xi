/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d250 */
#define XI_TYPED
#include "FaqHelp_ResetEntryCtor_1021d250.h"

/* not converted yet: FaqHelp_Reset */
#ifdef XI_JUDGE32
#include "FaqHelp_Reset_1021d270.h"
#define FaqHelp_Reset(a0, a1, a2, a3) (FaqHelp_Reset)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void FaqHelp_Reset(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FaqHelp_ResetEntryCtor(struct o_1021be50_v172 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    (FaqHelp_Reset((uintptr_t)param_1, (uintptr_t)param_1, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FaqHelp_Reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_ResetEntryCtor(a0, a1, a2) FaqHelp_ResetEntryCtor((struct o_1021be50_v172 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
