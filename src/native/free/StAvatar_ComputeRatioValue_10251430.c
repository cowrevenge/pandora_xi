/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251430 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_ComputeRatioValue_10251430.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "Mdl_GetEntryTable_1026f510.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"

uint32_t StAvatar_ComputeRatioValue(struct o_10251430_0 *arg1, uintptr_t *arg2, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    float l_8;
    struct x_YmMcb l_4;
    struct x_XiDateTime arg_at_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_4.tick_count = (uint32_t)(uintptr_t)arg1;
    arg_at_8.f_0_4 = (uint32_t)(uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d2;
    struct o_10251430_v9 *t1;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *arg2 = 0u;
    if (arg1 == 0)
    {
        goto L_102514ab;
    }
    if ((arg1->f_0_1 & 0x10u) == 0u)
    {
        goto L_102514ab;
    }
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    Mdl_GetEntryTable((struct o_10004ed0_0 *)(&arg_at_4), 0);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    t1 = (struct o_10251430_v9 *)(((unsigned char *)arg1 + ((int32_t)((uint32_t)arg1->f_c)) * XI_BY(192, 384)));
    l_1c.f_0 = (uintptr_t)t1;
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)arg1 + XI_BY(0xac, 0x158) + ((int32_t)((uint32_t)arg1->f_c)) * XI_BY(192, 384)))) - ((double)(*(float *)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0xb8, 0x170) + ((int32_t)((uint32_t)arg1->f_c)) * XI_BY(192, 384)) + 32)))) / ((double)(*(float *)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0xb8, 0x170) + ((int32_t)((uint32_t)arg1->f_c)) * XI_BY(192, 384)) + 36)))));
    l_8 = (float)((float)d2);
    *out_ecx = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&arg_at_8);
    {
        pnx_callee_eax = (uintptr_t)t1;
        t3 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    l_1c.f_0 = t3;
    t6 = *(uint32_t *)&l_8;
    l_20.f_0 = t6;
    {
        l_10.f_0 = in_edi;
        t7 = (XI_AT(-36) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, (struct o_10005a40_v6653 *)(&l_4), (uint8_t *)(&arg_at_8), t6, reg_ebx, reg_edi, reg_esi, 0u, t6, reg_edi, reg_esi, t6, t3, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *arg2 = t7;
    return 0u;
L_102514ab:;
    return 0xffffffffu;
}

#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ComputeRatioValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) StAvatar_ComputeRatioValue((struct o_10251430_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
