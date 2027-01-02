/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cfb00 */
#define XI_TYPED
#include "XiSkeletonActor_GetNormalBoundingBox_100cfb00.h"
#include "Skel_GetTableAfterBones_10035250.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uintptr_t XiSkeletonActor_GetNormalBoundingBox(struct o_100cb390_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_100cfb00_v9 **t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_0[413]), &pnx_callee_eax), ((struct o_100cfb00_v9 **)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if ((*t1) == 0)
    {
        edx = t2;
        goto L_100cfb1d;
    }
    eax = (uintptr_t)(*t1);
    edx = t2;
    *out_edx = edx;
    t3 = (uintptr_t)Skel_GetTableAfterBones((struct o_100351f0_3 *)(&((struct o_100cfb00_v9 *)eax)->p_8));
    t4 = (uint32_t)(*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_100cfb33;
    }
    edx = t4;
L_100cfb1d:;
    if (arg1 == 0u)
    {
        goto L_100cfb2e;
    }
    if (arg1 != 1u)
    {
        goto L_100cfb2e;
    }
    *out_edx = edx;
    return 0u;
L_100cfb2e:;
    eax = (uintptr_t)(&g_1048a390);
L_100cfb33:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetNormalBoundingBox(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiSkeletonActor_GetNormalBoundingBox((struct o_100cb390_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
