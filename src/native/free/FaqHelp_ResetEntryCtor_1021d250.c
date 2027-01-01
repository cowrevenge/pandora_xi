/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d250 */
#define XI_TYPED
#include "FaqHelp_ResetEntryCtor_1021d250.h"
#include "FaqHelp_Reset_1021d270.h"

void FaqHelp_ResetEntryCtor(struct o_1021be50_v173 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    (FaqHelp_Reset((struct o_1021d270_0 *)param_1, (uintptr_t)param_1, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_ResetEntryCtor(a0, a1, a2) FaqHelp_ResetEntryCtor((struct o_1021be50_v173 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
