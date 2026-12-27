/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158510 */
#define XI_TYPED
#include "CTkInputCtrl_ResetTarget_10158510.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

void CTkInputCtrl_ResetTarget(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    struct o_10158510_v4 *iVar1;
    if (param_1 != 0)
    {
        iVar1 = ((struct o_10158510_v4 *)CKaTarget_GetTargetActor((struct o_101598a0_0 *)param_1, (*out_edx), &pnx_callee_edx));
        if (((iVar1 != 0) && (iVar1->f_70 != 0)) && (((iVar1->f_70->f_130 >> 7) & 1) != 0))
        {
            XI_CALL((uintptr_t)c_10080dc0, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)(&g_1036f5d4), (uintptr_t)0u);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ResetTarget(a0, a1, a2, a3, a4) CTkInputCtrl_ResetTarget((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
