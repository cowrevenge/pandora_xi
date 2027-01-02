/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d49b0 */
#define XI_TYPED
#include "CXiSkeletonActor_GetEidMatrix_100d49b0.h"
#include "CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack_1002c570.h"

void CXiSkeletonActor_GetEidMatrix(struct o_100d49b0_0 *param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = param_2;
    t1 = (XI_AT(-16) CXiSkeletonActor_GetEidMatrix_step_get_member_ptr_for_SetAttack((struct o_1002c570_0 *)(&param_1->a_0[413]), 0u, param_2, param_3, param_3, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetEidMatrix(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CXiSkeletonActor_GetEidMatrix((struct o_100d49b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
