/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ed00 */
#define XI_TYPED
#include "CBaseRenderer_CompleteConnect_1025ed00.h"
#include "CBaseRenderer_GetRealState_1025e710.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

void CBaseRenderer_CompleteConnect(struct o_1025ed00_0 *param_1, struct o_1025ed00_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)((struct o_1025ed00_1 *)(*out_ecx));
    uintptr_t iVar1;
    param_1->f_60 = 0;
    iVar1 = (CBaseRenderer_GetRealState((struct o_1025e710_0 *)param_1, out_eax), (*out_eax));
    if (iVar1 == 2)
    {
        iVar1 = XI_CALL_AT(0, (uintptr_t)param_1->f_0->f_7c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        if ((-1) < (uint32_t)iVar1)
        {
            *out_eax = ((XI_AT(-8) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)in_esi, 0u, (*out_edx), &pnx_callee_ecx, out_edx)), 0u);
            *out_eax = 0;
            return;
        }
    }
    else
    {
        *out_eax = ((XI_AT(-8) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)((struct o_1025ed00_1 *)(*out_ecx)), 1u, (*out_edx), &pnx_callee_ecx, out_edx)), 0u);
        iVar1 = 0;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_CompleteConnect(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CBaseRenderer_CompleteConnect((struct o_1025ed00_0 *)(uintptr_t)(a0), (struct o_1025ed00_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
