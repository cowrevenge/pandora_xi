/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284020 */
#define XI_TYPED
#include "SqgxContext_TestClipBounds_10284020.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrixConnect_TransformVec3_1027efa0.h"

uintptr_t SqgxContext_TestClipBounds(uintptr_t arg1, uint32_t arg2, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6653 l_b4;
    struct o_10005a40_v6653 l_b0;
    struct o_10005a40_v6653 l_ac;
    struct o_10005a40_v6653 l_a8;
    struct o_10005a40_v6653 l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_10005a40_v6653 l_9c;
    struct o_10005a40_v6653 l_98;
    struct o_10005a40_v6653 l_94;
    struct o_10005a40_v6653 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct x_YmMcb l_80;
    struct x_YmMcb l_40;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    double loc_90_f;
    double loc_94_f;
    double loc_a4_f;
    double loc_a8_f;
    double loc_ac_f;
    double loc_b0_f;
    double loc_b4_f;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t5;
    double x0;
    double x1;
    t1 = g_1099d200 + 0x208u;
    l_b8.f_0 = t1;
    t2 = g_1099d200 + 0x1c8u;
    l_bc.f_0 = t2;
    l_c0.f_0 = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_40);
    SqMat44_Multiply((struct o_10027e90_1 *)(&l_40), (struct o_10027e90_1 *)t2, (struct o_10027e90_1 *)t1, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_edx);
    l_c4.f_0 = (uintptr_t)(&l_40);
    l_c8.f_0 = (uintptr_t)(&l_80);
    M4fTranspose((struct o_10003890_v407 *)(&l_80), (struct o_10003890_v407 *)(&l_40));
    l_cc.f_0 = arg1;
    l_d0.f_0 = (uintptr_t)(&l_80);
    l_d4.f_0 = (uintptr_t)(&l_a0);
    M4fTransform((struct o_10003890_v392 *)(&l_a0), (struct o_1016c160_1 *)(&l_80), (struct o_10003890_v392 *)arg1, pnx_st, pnx_top, pnx_fcw);
    l_8c.f_0 = arg2;
    l_88.f_0 = arg2;
    l_84.f_0 = arg2;
    l_d8.f_0 = (uintptr_t)(&l_8c);
    l_dc.f_0 = (uintptr_t)(&l_80);
    d4 = (double)((float)(-((double)l_98.f_0)));
    l_98.f_0 = (float)((float)d4);
    l_e0.f_0 = (uintptr_t)(&l_b4);
    *out_eax = (uintptr_t)(&l_80);
    t5 = SqMatrixConnect_TransformVec3((struct o_10003890_v392 *)(&l_b4), (struct o_100282c0_0 *)(&l_80), (struct o_10003890_v392 *)(&l_8c), pnx_st, pnx_top, pnx_fcw);
    d6 = (double)l_b4.f_0;
    if (!(d6 < g_1032a108))
    {
        eax = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)xi_fsw(d6, g_1032a108, (*pnx_top), 0u, in_fswx));
        loc_b4_f = (double)l_b4.f_0;
    }
    else
    {
        eax = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)xi_fsw(d6, g_1032a108, (*pnx_top), 0u, in_fswx));
        d7 = (double)((float)(-((double)l_b4.f_0)));
        l_b4.f_0 = (float)((float)d7);
        loc_b4_f = d7;
    }
    d8 = (double)l_b0.f_0;
    if (!(d8 < g_1032a108))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, g_1032a108, (*pnx_top), 0u, in_fswx));
        loc_b0_f = (double)l_b0.f_0;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, g_1032a108, (*pnx_top), 0u, in_fswx));
        d9 = (double)((float)(-((double)l_b0.f_0)));
        l_b0.f_0 = (float)((float)d9);
        loc_b0_f = d9;
    }
    d10 = (double)l_ac.f_0;
    if (!(d10 < g_1032a108))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, g_1032a108, (*pnx_top), 0u, in_fswx));
        loc_ac_f = (double)l_ac.f_0;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, g_1032a108, (*pnx_top), 0u, in_fswx));
        d11 = (double)((float)(-((double)l_ac.f_0)));
        l_ac.f_0 = (float)((float)d11);
        loc_ac_f = d11;
    }
    if ((xi_fsw(loc_b4_f, loc_b0_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_b4_f, loc_b0_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1028411c;
    }
    eax = xi_fsw(loc_b4_f, loc_b0_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
    if ((xi_fsw(loc_b4_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_b4_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10284133;
    }
    eax = xi_fsw(loc_b4_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
    x0 = loc_b4_f;
L_10284137:;
    d12 = (double)((float)xi_fr(pnx_fcw, ((double)l_98.f_0) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2c4)));
    l_94.f_0 = (float)((float)d12);
    d13 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2cc)));
    l_a4.f_0 = (float)((float)d13);
    d14 = (double)l_9c.f_0;
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2cc)) + d12);
    if ((xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u) == 0u)
    {
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2cc)) + d12);
        goto L_1028428d;
    }
    eax = xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u;
    ecx = g_1099d200;
    loc_94_f = d12;
    loc_a4_f = d13;
    x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2cc)) + d12);
    d16 = (double)l_9c.f_0;
    if ((xi_fsw(-x1, d16, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1028428f;
    }
    eax = xi_fsw(-x1, d16, (*pnx_top), 1u, in_fswx) & 0x4100u;
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)l_98.f_0) * ((double)((struct o_1024d2e0_v104 *)ecx)->f_2c0)));
    l_90.f_0 = (float)((float)d17);
    d18 = (double)((float)xi_fr(pnx_fcw, x0 * ((double)((struct o_1024d2e0_v104 *)ecx)->f_2c8)));
    l_a8.f_0 = (float)((float)d18);
    d19 = (double)l_a0.f_0;
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1024d2e0_v104 *)ecx)->f_2c8)) + d17);
    if ((xi_fsw(d19, d20, (*pnx_top), 2u, in_fswx) & 0x4100u) == 0u)
    {
        x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1024d2e0_v104 *)ecx)->f_2c8)) + d17);
        goto L_1028428d;
    }
    eax = xi_fsw(d19, d20, (*pnx_top), 2u, in_fswx) & 0x4100u;
    loc_90_f = d17;
    loc_a8_f = d18;
    x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1024d2e0_v104 *)ecx)->f_2c8)) + d17);
    d21 = (double)l_a0.f_0;
    if ((xi_fsw(-x1, d21, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1028428f;
    }
    eax = xi_fsw(-x1, d21, (*pnx_top), 1u, in_fswx) & 0x4100u;
    d22 = xi_fr(pnx_fcw, x0 + ((double)((struct o_1024d2e0_v104 *)ecx)->f_2b8));
    d23 = (double)l_98.f_0;
    if (d22 < d23)
    {
        goto L_1028428f;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, d23, (*pnx_top), 1u, in_fswx));
    d24 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)ecx)->f_2bc) - x0);
    d25 = (double)l_98.f_0;
    if ((xi_fsw(d24, d25, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
        goto L_1028428f;
    }
    eax = xi_fsw(d24, d25, (*pnx_top), 1u, in_fswx) & 0x4100u;
    d26 = (double)((float)xi_fr(pnx_fcw, loc_94_f - loc_a4_f));
    l_a4.f_0 = (float)((float)d26);
    d27 = (double)((float)xi_fr(pnx_fcw, loc_90_f - loc_a8_f));
    l_a8.f_0 = (float)((float)d27);
    d28 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)ecx)->f_2b8) - x0);
    d29 = (double)l_98.f_0;
    if ((xi_fsw(d28, d29, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        goto L_1028427f;
    }
    eax = xi_fsw(d28, d29, (*pnx_top), 1u, in_fswx) & 0x4100u;
    loc_a4_f = d26;
    loc_a8_f = d27;
    d30 = xi_fr(pnx_fcw, x0 + ((double)((struct o_1024d2e0_v104 *)ecx)->f_2bc));
    d31 = (double)l_98.f_0;
    if (!(d30 < d31))
    {
        goto L_10284281;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, d31, (*pnx_top), 0u, in_fswx));
    d32 = (double)l_9c.f_0;
    if (!(d32 < loc_a4_f))
    {
        goto L_10284281;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d32, loc_a4_f, (*pnx_top), 0u, in_fswx));
    d33 = (double)l_9c.f_0;
    if (!((-loc_a4_f) < d33))
    {
        goto L_10284281;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(-loc_a4_f, d33, (*pnx_top), 0u, in_fswx));
    d34 = (double)l_a0.f_0;
    if (!(d34 < loc_a8_f))
    {
        goto L_10284281;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, loc_a8_f, (*pnx_top), 0u, in_fswx));
    d35 = (double)l_a0.f_0;
    if (!((-loc_a8_f) < d35))
    {
        goto L_10284281;
    }
    return 1u;
L_1028411c:;
    if ((xi_fsw(loc_b0_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_b0_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10284133;
    }
    eax = xi_fsw(loc_b0_f, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
    x0 = loc_b0_f;
    goto L_10284137;
L_10284133:;
    x0 = loc_ac_f;
    goto L_10284137;
L_1028427f:;
L_10284281:;
    return 3u;
L_1028428d:;
L_1028428f:;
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
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_TestClipBounds(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) SqgxContext_TestClipBounds((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
