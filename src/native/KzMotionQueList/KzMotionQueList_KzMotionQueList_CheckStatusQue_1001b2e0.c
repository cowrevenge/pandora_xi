/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b2e0 */
#define XI_TYPED
#include "KzMotionQueList_KzMotionQueList_CheckStatusQue_1001b2e0.h"
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"
#include "KzQue_CheckStatus_1001b5d0.h"

void KzMotionQueList_KzMotionQueList_CheckStatusQue(struct o_1001b1a0_0 *self, struct o_1001b2e0_1 *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1001ad00_v333 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100141c0_0 *t2;
    uintptr_t t3;
    struct o_1001b2e0_v33 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1001b0b0_v12 *t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    if (self->a_0[0].start == 0)
    {
        ebx = in_ebx;
        edi = in_edi;
    }
    else
    {
        esi = (uintptr_t)self->a_0[0].start;
        l_c.f_0 = in_ebx;
        l_10.f_0 = in_edi;
        eax = in_eax;
        edx = in_edx;
    L_1001b2f1:;
        *out_edx = edx;
        t1 = ((struct o_1001b2e0_v10 *)esi)->f_4;
        t2 = KzQue_CheckStatus((struct o_1001b5d0_0 *)((struct o_1001b2e0_v10 *)esi), eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
        t3 = (*out_edx);
        if (t2 != 0)
        {
            edi = (uintptr_t)t1;
            l_14.f_0 = (uintptr_t)(&arg_at_4);
            *out_eax = (uintptr_t)(&arg_at_4);
            *out_edx = (uintptr_t)((struct o_1001b2e0_v10 *)esi)->f_0;
            t9 = ((struct o_1001b2e0_v10 *)esi)->f_0;
            t10 = XI_CALL_AT(-16, (uintptr_t)t9->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1001b2e0_v10 *)esi), (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_4));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
        else
        {
            eax = (uintptr_t)t2;
            edx = t3;
            edi = (uintptr_t)t1;
            if (edi != 0)
            {
                goto L_1001b31c;
            }
            if (((int32_t)arg2) >= 3)
            {
                goto L_1001b31c;
            }
            if (arg1 != 0)
            {
                l_14.f_0 = 1u;
                *out_eax = (uintptr_t)arg1->f_0;
                *out_edx = edx;
                t4 = arg1->f_0;
                t5 = XI_CALL_AT(-16, (uintptr_t)t4->f_1fc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 1u, (uintptr_t)1u);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    L_1001b332:;
        if (((struct o_1001b2e0_v10 *)edi) != 0)
        {
            esi = (uintptr_t)((struct o_1001b2e0_v10 *)edi);
            goto L_1001b2f1;
        }
        ebx = l_c.f_0;
        edi = l_10.f_0;
    }
    *out_ebx = ebx;
    *out_edi = edi;
    return;
L_1001b31c:;
    l_14.f_0 = (uintptr_t)((struct o_1001b2e0_v10 *)esi);
    *out_eax = (uintptr_t)((struct o_100141c0_0 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100141c0_0 *)(*out_eax));
        t7 = ((XI_AT(-24) KzMotionQueList_KzMotionQueList_GetPrev(0u, (struct o_1001b0f0_1 *)self, (struct o_1001b0f0_2 *)((struct o_1001b2e0_v10 *)esi), (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_1001b332;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQueList_KzMotionQueList_CheckStatusQue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) KzMotionQueList_KzMotionQueList_CheckStatusQue((struct o_1001b1a0_0 *)(uintptr_t)(a0), (struct o_1001b2e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
