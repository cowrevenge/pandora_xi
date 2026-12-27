/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab060 */
#define XI_TYPED
#include "XiActor_GetMultiTexAlpha_thunk_100ab060.h"
#include "ActorTechLoadPollingTask_SetEmapColor_100a9db0.h"

void XiActor_GetMultiTexAlpha_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(0) ActorTechLoadPollingTask_SetEmapColor(((struct o_100a9db0_0 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetMultiTexAlpha_thunk(a0, a1, a2, a3) (XI_SP(a1) XiActor_GetMultiTexAlpha_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
