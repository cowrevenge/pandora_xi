/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b140 */
#define XI_TYPED
#include "ModelBaseDraw_ClampPointToLocalEllipse_1002b140.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "Mat4_TransformNormalInPlace_10028290.h"
#include "Mat4_TransformNormal_100282c0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "vec3_scale_inplace_100272b0.h"

uint32_t ModelBaseDraw_ClampPointToLocalEllipse(struct o_1002b140_0 *arg4, struct o_1002b140_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_60 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6653 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_10111f10_t3 l_60;
    struct o_10111f10_t3 l_50;
    struct x_YmKeyFrame l_40;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t edx;
    double loc_6c_f;
    double loc_70_f;
    double loc_74_f;
    double loc_78_f;
    double loc_7c_f;
    uint32_t loc_80;
    uintptr_t t1;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    double x0;
    double x1;
    double x2;
    double x3;
    l_84.f_0 = in_esi;
    (MathVector_ReturnThis((uintptr_t)(&l_40), out_eax), (uint32_t)(*out_eax));
    l_88.f_0 = (uintptr_t)(&l_60);
    l_8c.f_0 = arg2;
    l_90.f_0 = (uintptr_t)(&l_50);
    l_94.f_0 = (uintptr_t)(&l_40);
    l_50.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_50.f_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_50.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_50.p_c)->f_0 = 0x3f800000u;
    l_60.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_60.f_4)->f_0 = 0x3f800000u;
    ((struct o_100013c0_t3 *)&l_60.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_60.p_c)->f_0 = 0x3f800000u;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_50);
    t1 = XI_CALL_AT(152, (uintptr_t)c_102d8161, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_40), (uintptr_t)(&l_50), (uintptr_t)arg2, (uintptr_t)(&l_60));
    t2 = (*out_edx);
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)(&l_70);
    t3 = Mat4_TransformNormal((struct o_100282c0_0 *)(&l_40), (struct o_10003890_v392 *)(&l_70), (struct o_10003890_v392 *)arg3, pnx_st, pnx_top, 0u, out_edx);
    t4 = (*out_ecx);
    l_88.f_0 = 0x40000000u;
    l_8c.f_0 = (uintptr_t)(&l_70);
    *out_edx = (uintptr_t)(&l_70);
    (vec3_scale_inplace((struct o_10003890_v392 *)(&l_70), 0x40000000u, out_eax), (*out_eax));
    t5 = (*out_edx);
    t6 = arg4->f_4;
    l_80.f_0 = t6;
    if (((double)arg4->f_0) != ((double)g_103295d8))
    {
        eax = (t6 & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg4->f_0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        edx = t5;
        loc_80 = t6;
        x0 = (double)arg4->f_0;
    }
    else
    {
        eax = (t6 & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg4->f_0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        edx = t5;
        loc_80 = t6;
        x0 = (double)arg4->f_0;
        x0 = (double)g_1032a22c;
    }
    if (cow_bits2f(loc_80) != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(loc_80), (double)g_103295d8, (*pnx_top), 1u, in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(loc_80), (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        l_80.f_0 = 0x3a83126fu;
        loc_80 = 0x3a83126fu;
    }
    if ((xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 1u, in_fswx) & 0x4100u;
        d9 = (double)((float)xi_fr(pnx_fcw, cow_bits2f(loc_80) / x0));
        l_7c.f_0 = (float)((float)d9);
        d10 = (double)((float)xi_fr(pnx_fcw, ((double)l_70.f_0) * d9));
        l_70.f_0 = (float)((float)d10);
        loc_7c_f = d9;
        loc_6c_f = (double)l_6c.f_0;
        loc_70_f = d10;
        x1 = cow_bits2f(loc_80);
    }
    else
    {
        eax = xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 1u, in_fswx) & 0x4100u;
        d7 = (double)((float)xi_fr(pnx_fcw, x0 / cow_bits2f(loc_80)));
        l_7c.f_0 = (float)((float)d7);
        d8 = (double)((float)xi_fr(pnx_fcw, ((double)l_6c.f_0) * d7));
        l_6c.f_0 = (float)((float)d8);
        loc_7c_f = d7;
        loc_6c_f = d8;
        loc_70_f = (double)l_70.f_0;
        x1 = x0;
    }
    d11 = (double)l_68.f_0;
    if (!(d11 <= ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        d12 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_68.f_0)));
        l_78.f_0 = (float)((float)d12);
        x3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * ((double)arg4->f_8)) * loc_6c_f);
        x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_68.f_0)) * ((double)arg4->f_8)) * loc_70_f);
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
        x3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_6c_f * ((double)arg4->f_8)) * ((double)g_1032a3c8));
        x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_70_f * ((double)arg4->f_8)) * ((double)g_1032a3c8));
    }
    d13 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, x3 * x3) + xi_fr(pnx_fcw, x2 * x2))));
    if ((xi_fsw(d13, x1, (*pnx_top), 4u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d13, x1, (*pnx_top), 4u, in_fswx) & 0x4100u;
        goto L_1002b33f;
    }
    eax = xi_fsw(d13, x1, (*pnx_top), 4u, in_fswx) & 0x4100u;
    d14 = xi_fr(pnx_fcw, atan2(x3, x2));
    d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d14)) * x1));
    l_78.f_0 = (float)((float)d15);
    arg1->f_0 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d14)) * x1));
    d16 = (double)((float)xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, sin(d14))));
    l_74.f_0 = (float)((float)d16);
    arg1->f_4 = (float)((float)xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, sin(d14))));
    t17 = *(uint32_t *)&arg4->f_8;
    arg1->f_c = 0x3f800000u;
    arg1->f_8 = t17;
    if ((xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_78_f = d15;
        arg1->f_0 = (float)((float)xi_fr(pnx_fcw, loc_78_f / loc_7c_f));
    }
    else
    {
        eax = xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_74_f = d16;
        arg1->f_4 = (float)((float)xi_fr(pnx_fcw, loc_74_f / loc_7c_f));
    }
    *out_eax = eax;
    *out_edx = edx;
    t18 = (uint32_t)(XI_AT(-136) Mat4_InvertOrthonormal((struct o_100283c0_0 *)(&l_40), 0u, 0u, 0u, in_esi, out_eax));
    t19 = (*out_edx);
    l_88.f_0 = (uintptr_t)arg1;
    *out_edx = t19;
    t20 = (XI_AT(-140) Mat4_TransformNormalInPlace((void *)(&l_40), (uintptr_t)arg1, 0u, edx, in_esi, out_eax, out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    l_88.f_0 = (uintptr_t)arg1;
    *out_edx = t22;
    t23 = (uint32_t)YmCameraManager_fn_100274b0((struct o_10003890_v392 *)arg1, t20, 0u, pnx_st, pnx_top, 0u);
    t24 = (*out_edx);
    t25 = (MathVector_Nop(), 0u);
    return (t25 & 0xffffff00u) | 1u;
L_1002b33f:;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t26 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)arg3, out_eax, out_edx);
    t27 = (*out_edx);
    arg1->f_c = 0x3f800000u;
    t28 = (MathVector_Nop(), 0u);
    return t28 & 0xffffff00u;
    return eax;
}

#undef l_40
#undef l_50
#undef l_60
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelBaseDraw_ClampPointToLocalEllipse(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) ModelBaseDraw_ClampPointToLocalEllipse((struct o_1002b140_0 *)(uintptr_t)(a0), (struct o_1002b140_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
