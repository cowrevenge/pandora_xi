/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cd4e0 */
#define XI_TYPED
#include "CXiSkeletonActor_SetSlotMotion_100cd4e0.h"
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void CXiSkeletonActor_SetSlotMotion(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6, uintptr_t param_7, struct o_1001a660_8 *param_8, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    *out_ecx = in_edi;
    uint32_t *piVar1;
    piVar1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((*out_ecx), out_eax), ((uint32_t *)(*out_eax)));
    if ((*piVar1) != 0)
    {
        *out_eax = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(in_edi, out_eax), (uint32_t)(*out_eax));
        *out_eax = ((XI_AT(-44) CYyMotionQue_SetSlotMotion((struct o_1001a660_0 *)(*out_ecx), param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, 0, 0, (*out_edx), out_eax, out_edx)), (*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetSlotMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) CXiSkeletonActor_SetSlotMotion((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1001a660_8 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
