/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102842a0 */
#define XI_TYPED
#include "SqgxContext_do_Multiply_102842a0.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqMat44_Multiply_10280160.h"

uint32_t SqgxContext_do_Multiply(uintptr_t arg1, uint32_t in_edx, uint32_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6653 l_88;
    struct o_10005a40_v6653 l_84;
    struct x_YmMcb l_80;
    struct x_YmMcb l_40;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_84_f;
    double loc_88_f;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    double x0;
    if (g_109a2730.a_0[0].f_0_4 == 0u)
    {
        eax = g_109a2730.a_0[0].f_0_4;
        edx = in_edx;
    }
    else
    {
        t1 = g_1099d200 + 0x208u;
        l_8c.f_0 = t1;
        t2 = g_1099d200 + 0x1c8u;
        l_90.f_0 = t2;
        l_94.f_0 = (uintptr_t)(&l_80);
        *out_edx = (uintptr_t)(&l_80);
        SqMat44_Multiply((struct o_10027e90_1 *)(&l_80), (struct o_10027e90_1 *)t2, (struct o_10027e90_1 *)t1, pnx_st, pnx_top, pnx_fcw);
        t3 = (*out_edx);
        l_98.f_0 = (uintptr_t)(&l_80);
        l_9c.f_0 = (uintptr_t)(&l_40);
        *out_ecx = (uintptr_t)(&l_40);
        M4fTranspose((struct o_10003890_v407 *)(&l_40), (struct o_10003890_v407 *)(&l_80));
        t4 = (*out_ecx);
        l_a0.f_0 = arg1;
        l_a4.f_0 = (uintptr_t)(&l_40);
        l_a8.f_0 = (uintptr_t)(&g_109a2724);
        *out_eax = (uintptr_t)(&l_40);
        *out_edx = arg1;
        t5 = M4fTransform((struct o_10003890_v392 *)(&g_109a2724), (struct o_1016c160_1 *)(&l_40), (struct o_10003890_v392 *)arg1, pnx_st, pnx_top, pnx_fcw);
        t6 = (*out_edx);
        d7 = (double)g_109a272c;
        g_109a272c = (float)((float)(-d7));
        eax = t5;
        edx = t6;
    }
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)g_109a272c) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c0)));
    l_84.f_0 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c8)));
    l_88.f_0 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c8)) + d8);
    if ((xi_fsw((double)g_109a2724, d10, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c8)) + d8);
        goto L_10284413;
    }
    eax = xi_fsw((double)g_109a2724, d10, (*pnx_top), 1u, in_fswx) & 0x4100u;
    ecx = g_1099d200;
    loc_84_f = d8;
    loc_88_f = d9;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c8)) + d8);
    if ((xi_fsw(-x0, (double)g_109a2724, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_10284415;
    }
    eax = xi_fsw(-x0, (double)g_109a2724, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d11 = xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)((struct o_1024d2e0_v104 *)ecx)->f_2b8));
    if (d11 < ((double)g_109a272c))
    {
        goto L_10284415;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_109a272c, (*pnx_top), 0u, in_fswx));
    d12 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)ecx)->f_2bc) - ((double)arg_0x8));
    if ((xi_fsw(d12, (double)g_109a272c, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_10284415;
    }
    eax = xi_fsw(d12, (double)g_109a272c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    d13 = (double)((float)xi_fr(pnx_fcw, loc_84_f - loc_88_f));
    l_88.f_0 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)ecx)->f_2b8) - ((double)arg_0x8));
    if ((xi_fsw(d14, (double)g_109a272c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        goto L_10284407;
    }
    eax = xi_fsw(d14, (double)g_109a272c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_88_f = d13;
    d15 = xi_fr(pnx_fcw, ((double)arg_0x8) + ((double)((struct o_1024d2e0_v104 *)ecx)->f_2bc));
    if (!(d15 < ((double)g_109a272c)))
    {
        goto L_10284407;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_109a272c, (*pnx_top), 0u, in_fswx));
    if (!(((double)g_109a2724) < loc_88_f))
    {
        goto L_10284407;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_109a2724, loc_88_f, (*pnx_top), 0u, in_fswx));
    if (!((-loc_88_f) < ((double)g_109a2724)))
    {
        goto L_10284407;
    }
    *out_edx = edx;
    return 1u;
L_10284407:;
    *out_edx = edx;
    return 3u;
L_10284413:;
L_10284415:;
    *out_edx = edx;
    return 2u;
}

#undef l_40
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_do_Multiply(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a3) SqgxContext_do_Multiply((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
