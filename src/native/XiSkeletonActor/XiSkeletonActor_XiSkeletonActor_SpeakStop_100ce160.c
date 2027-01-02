/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ce160 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_SpeakStop_100ce160.h"
#include "KzMotionQueList_KzMotionQueList_DeleteAll_f_1001b170.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_SpeakStop(struct o_100cb390_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100ce160_v8 **t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_0[413]), &pnx_callee_eax), ((struct o_100ce160_v8 **)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if ((*t1) == 0)
    {
        eax = (uintptr_t)(*t1);
    }
    else
    {
        eax = (uintptr_t)(*t1);
        edx = t2;
        *out_eax = (uintptr_t)((struct o_100ce160_v8 *)eax);
        t3 = KzMotionQueList_KzMotionQueList_DeleteAll_f((struct o_1001b170_0 *)(&((struct o_100ce160_v8 *)eax)->a_74[0]), 0x41000000u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx);
        eax = t3;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_SpeakStop(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiSkeletonActor_XiSkeletonActor_SpeakStop((struct o_100cb390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
