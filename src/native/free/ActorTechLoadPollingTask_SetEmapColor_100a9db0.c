/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9db0 */
#define XI_TYPED
#include "ActorTechLoadPollingTask_SetEmapColor_100a9db0.h"
#include "XiControlActor_fn_100a9d30_100a9d30.h"

void ActorTechLoadPollingTask_SetEmapColor(struct o_100a9db0_0 *param_1, uintptr_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-4) XiControlActor_fn_100a9d30((struct o_100a9d30_0 *)param_1, (*out_eax), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    if (((uint32_t)param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorTechLoadPollingTask_SetEmapColor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) ActorTechLoadPollingTask_SetEmapColor((struct o_100a9db0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
