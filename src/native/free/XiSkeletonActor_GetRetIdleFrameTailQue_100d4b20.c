/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4b20 */
#define XI_TYPED
#include "XiSkeletonActor_GetRetIdleFrameTailQue_100d4b20.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_GetRetIdleFrameTailQue(struct o_100cb390_0 *self, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    struct o_100d4b20_v17 *eax;
    struct o_1002b380_v2 *edi;
    uintptr_t edx;
    struct o_100d4b20_v10 *esi;
    uintptr_t loc_4;
    struct o_100d4b20_v10 **t1;
    uintptr_t t2;
    struct o_1002b380_v2 *t3;
    uintptr_t t4;
    struct o_100d4b20_v17 *t5;
    uint32_t t6;
    double x0;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_0[413]), &pnx_callee_eax), ((struct o_100d4b20_v10 **)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if ((*t1) != 0)
    {
        edx = t2;
        esi = *t1;
        goto L_100d4b3e;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return reg_eax;
L_100d4b3e:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(&esi->a_24[0]), &pnx_callee_eax), ((struct o_1002b380_v2 *)pnx_callee_eax));
    }
    t4 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        t5 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(&esi->a_24[1]), &pnx_callee_eax), ((struct o_100d4b20_v17 *)pnx_callee_eax));
    }
    if (t3 == 0)
    {
        eax = t5;
        goto L_100d4b79;
    }
    eax = t5;
    edi = t3;
    if (eax == 0)
    {
        x0 = (double)edi->f_20;
        goto L_100d4b80;
    }
    x0 = (double)edi->f_20;
    t6 = *(uint32_t *)&eax->f_20;
    if ((xi_fsw(x0, cow_bits2f(t6), (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_4 = t6;
        goto L_100d4b8a;
    }
    loc_4 = t6;
    xi_fpush(pnx_st, pnx_top, cow_bits2f((uint32_t)loc_4));
    return reg_eax;
L_100d4b79:;
    if (eax == 0)
    {
        goto L_100d4b84;
    }
    x0 = (double)eax->f_20;
L_100d4b80:;
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
L_100d4b84:;
    loc_4 = (uintptr_t)self;
    x0 = (double)g_1032a3a0;
L_100d4b8a:;
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetRetIdleFrameTailQue(a0, a1, a2, a3, a4, a5, a6, a7) XiSkeletonActor_GetRetIdleFrameTailQue((struct o_100cb390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
