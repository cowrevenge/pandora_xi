/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283ee0 */
#define XI_TYPED
#include "SqgxContext_do_M4fInverse_10283ee0.h"
#include "M4fInverse_1027f100.h"
#include "SqMat44_Multiply_10280160.h"

uintptr_t SqgxContext_do_M4fInverse(struct o_10003890_v392 *arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct x_YmMcb l_80;
    struct o_10005a40_v6653 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d4;
    double d5;
    double d6;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = g_1099d200 + 0x1c8u;
    l_84.f_0 = t1;
    l_88.f_0 = (uintptr_t)(&l_40);
    (XI_AT(-140) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)(&l_40), t1, 0u, 0u, (*out_edx), 0u, 0u, t1, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_ecx, out_edx));
    l_8c.f_0 = (uintptr_t)(&l_40);
    t2 = g_1099d200 + 0x188u;
    l_90.f_0 = t2;
    l_94.f_0 = (uintptr_t)(&l_80);
    *out_edx = (uintptr_t)(&l_40);
    (SqMat44_Multiply((struct o_10027e90_1 *)(&l_80), (struct o_10027e90_1 *)t2, (struct o_10027e90_1 *)(&l_40), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t3 = (*out_edx);
    d4 = (double)l_60.f_0;
    arg1->f_0 = (float)((float)(-d4));
    d5 = (double)l_5c.f_0;
    arg1->f_4 = (float)((float)(-d5));
    d6 = (double)l_58.f_0;
    arg1->f_8 = (float)((float)(-d6));
    *out_edx = t3;
    return (uintptr_t)arg1;
}

#undef l_40
#undef l_58
#undef l_5c
#undef l_60
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_do_M4fInverse(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) SqgxContext_do_M4fInverse((struct o_10003890_v392 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
