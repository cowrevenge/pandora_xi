/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10034760 */
#define XI_TYPED
#include "Skel_LoadBindPoseToScratch_10034760.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "Quat_SetIdentityChained_10032a40.h"

uint32_t Skel_LoadBindPoseToScratch(struct o_1000d400_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_14;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_14.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_10), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    if (self->f_4 == 0u)
    {
        eax = self->f_4;
        edx = t1;
    }
    else
    {
        if (((int32_t)g_1045ec24->f_32) <= 0)
        {
            eax = (uintptr_t)g_1045ec24;
            edx = g_1045ec24->f_32;
        }
        else
        {
            eax = (uintptr_t)g_1045ec24;
            edx = g_1045ec24->f_32;
            eax = (uint32_t)eax + 0x3au;
            ecx = (uintptr_t)(((struct o_1045f034 *)&g_1045f030.a_0[1]));
        L_1003478d:;
            t2 = ((struct o_10034760_v9 *)eax)[-1].f_1a;
            ((uint32_t *)ecx)[-1] = t2;
            *((uint32_t *)ecx) = ((struct o_10034760_v9 *)eax)->f_0;
            t3 = ((struct o_10034760_v9 *)eax)->f_4;
            ((uint32_t *)ecx)[1] = t3;
            t4 = ((struct o_10034760_v9 *)eax)->f_8;
            ((uint32_t *)ecx)[2] = t4;
            t5 = ((struct o_10034760_v9 *)eax)->f_c;
            ((uint32_t *)ecx)[3] = t5;
            t6 = ((struct o_10034760_v9 *)eax)->f_10;
            ((uint32_t *)ecx)[4] = t6;
            t7 = ((struct o_10034760_v9 *)eax)->f_14;
            ((uint32_t *)ecx)[5] = t7;
            if (edx != 1u)
            {
                eax = (uintptr_t)((((struct o_10034760_v9 *)eax) + (1)));
                ecx = (uintptr_t)(((uint32_t *)ecx) + (13));
                edx = edx - 1u;
                goto L_1003478d;
            }
            eax = (uintptr_t)((((struct o_10034760_v9 *)eax) + (1)));
            edx = edx - 1u;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    KzFQuat_fn_10032a70();
    t8 = 0u;
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    return t8;
}

#undef l_10
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_LoadBindPoseToScratch(a0, a1, a2, a3, a4, a5) (XI_SP(a3) Skel_LoadBindPoseToScratch((struct o_1000d400_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
