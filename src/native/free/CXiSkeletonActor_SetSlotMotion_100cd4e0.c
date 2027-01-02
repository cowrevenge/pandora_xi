/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cd4e0 */
#define XI_TYPED
#include "CXiSkeletonActor_SetSlotMotion_100cd4e0.h"
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void CXiSkeletonActor_SetSlotMotion(struct o_100cd490_0 *param_1, uintptr_t param_2, struct o_1001a660_10 *param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_n22068 **t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&param_1->p_674), &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    t3 = ((struct o_100013c0_t3 *)eax)->f_0;
    if (t3 != 0u)
    {
        *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
        {
            pnx_callee_eax = (*out_eax);
            t4 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&param_1->p_674), &pnx_callee_eax), ((struct o_n22068 **)pnx_callee_eax));
        }
        eax = (uintptr_t)t4;
        ((XI_AT(-52) CYyMotionQue_SetSlotMotion((struct o_1001a660_0 *)(&(*((struct o_n22068 **)eax))->a_24[0]), param_4, param_5, param_6, param_7, param_8, 0u, 0u, (struct o_1001a660_8 *)param_1, param_2, param_3, (uintptr_t)param_3, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetSlotMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) CXiSkeletonActor_SetSlotMotion((struct o_100cd490_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1001a660_10 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
