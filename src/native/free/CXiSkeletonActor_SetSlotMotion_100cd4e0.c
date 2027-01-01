/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cd4e0 */
#define XI_TYPED
#include "CXiSkeletonActor_SetSlotMotion_100cd4e0.h"
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void CXiSkeletonActor_SetSlotMotion(struct o_1001a660_8 *param_1, struct o_n17796 **param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5, uint32_t param_6, uintptr_t param_7, uint32_t param_8, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    *out_ecx = in_edi;
    struct o_100013c0_t3 *piVar1;
    piVar1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((*out_ecx), out_eax), ((struct o_100013c0_t3 *)(*out_eax)));
    if (piVar1->f_0 != 0)
    {
        *out_eax = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(in_edi, out_eax), (uint32_t)(*out_eax));
        *out_eax = ((XI_AT(-52) CYyMotionQue_SetSlotMotion((struct o_1001a660_0 *)(*out_ecx), param_4, param_5, param_6, param_7, param_8, 0, 0, param_1, param_2, param_3, (*out_edx), out_eax, out_edx)), (*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetSlotMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) CXiSkeletonActor_SetSlotMotion((struct o_1001a660_8 *)(uintptr_t)(a0), (struct o_n17796 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
