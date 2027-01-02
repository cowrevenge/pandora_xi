/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024e740 */
#define XI_TYPED
#include "StAvatar_SetFlagsBoth_1024e740.h"
#include "StModelItem_SetPositionAndScale_10252ae0.h"

void StAvatar_SetFlagsBoth(uintptr_t param_1, struct o_10056390_t3 *param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (XI_AT(-28) StModelItem_SetPositionAndScale(((void *)(*out_ecx)), (uint32_t)param_1 + 0xa8, (struct o_10038a20_0 *)param_2, (struct o_1016e7e0_v74 *)param_3, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    *out_eax = (XI_AT(-40) StModelItem_SetPositionAndScale(((void *)(*out_ecx)), (uint32_t)param_1 + 0xcc, (struct o_10038a20_0 *)param_2, (struct o_1016e7e0_v74 *)param_3, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetFlagsBoth(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) StAvatar_SetFlagsBoth((uintptr_t)(uintptr_t)(a0), (struct o_10056390_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
