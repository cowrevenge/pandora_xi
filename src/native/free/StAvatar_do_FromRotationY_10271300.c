/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271300 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_do_FromRotationY_10271300.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrix4_SetFields_10280670.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuat_FromRotationX_1027abc0.h"
#include "SqQuat_FromRotationY_1027abf0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_do_FromRotationY(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(float *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-112)))
#define l_60 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    float l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6653 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_100be760_v3108 l_70;
    struct o_100be760_v3108 l_60;
    struct o_100be760_v3108 l_50;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d17;
    double d2;
    double d23;
    double d24;
    double d25;
    double d26;
    double d29;
    double d33;
    double d34;
    double d35;
    double d36;
    double d4;
    double d40;
    double d5;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_74_f;
    double loc_78_f;
    uintptr_t t13;
    uintptr_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    double x0;
    l_80.f_0 = in_ebx;
    l_84.f_0 = in_esi;
    l_88.f_0 = in_edi;
    *(uint32_t *)&l_7c.f_0 = 0x3f800000u;
    d1 = xi_fr(pnx_fcw, ((double)g_10340b14) / ((double)((int32_t)arg5)));
    if ((xi_fsw(d1, (double)g_10329cec, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = ((uint32_t)g_1099b0f4 << 5u) - (uint32_t)g_1099b0f4;
        ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(52, 84)));
        esi = (uintptr_t)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(124, 220)));
        x0 = d1;
    }
    else
    {
        ecx = ((uint32_t)g_1099b0f4 << 5u) - (uint32_t)g_1099b0f4;
        ebx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(52, 84)));
        esi = (uintptr_t)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(124, 220)));
        x0 = d1;
        d2 = (double)((float)xi_fr(pnx_fcw, ((double)g_10329cec) / x0));
        l_7c.f_0 = (float)((float)d2);
    }
    *(uint32_t *)&l_74.f_0 = (uint32_t)(-arg1);
    *(uint32_t *)&l_8c = (uint32_t)ecx;
    t3 = -arg_0x8;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)(-arg1))) * ((double)l_7c.f_0));
    arg_0x8 = t3;
    d5 = (double)((float)xi_fr(pnx_fcw, d4 * ((double)g_10340b10)));
    l_8c = (float)((float)d5);
    l_90.f_0 = (uintptr_t)(&l_60);
    *out_eax = -arg1;
    *out_ecx = (uintptr_t)(&l_60);
    *out_edx = t3;
    SqQuat_FromRotationY((struct o_1027abf0_0 *)(&l_60), xi_as_f32(cow_f2bits(d5)), pnx_st, pnx_top, pnx_fcw);
    t6 = 0u;
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_8c = (uint32_t)t7;
    d9 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)l_7c.f_0)));
    l_78.f_0 = (float)((float)d9);
    d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)g_1099cdb8)) * ((double)g_1032cf58)));
    l_74.f_0 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)l_7c.f_0)) + ((double)g_1099cdb4));
    if ((xi_fsw(d11, d10, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, d10, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t7;
        edx = t8;
        loc_78_f = d9;
        x0 = d11;
        d14 = (double)((float)(-((double)g_1099b11c)));
        l_74.f_0 = (float)((float)d14);
        if (!(x0 < d14))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d14, (*pnx_top), 0u, in_fswx));
            d17 = (double)((float)xi_fr(pnx_fcw, loc_78_f * ((double)g_1032a840)));
            l_8c = (float)((float)d17);
            l_90.f_0 = (uintptr_t)(&l_70);
            *out_ecx = (uintptr_t)(&l_70);
            SqQuat_FromRotationX((struct o_1027abc0_0 *)(&l_70), xi_as_f32(cow_f2bits(d17)), pnx_st, pnx_top, pnx_fcw);
            t18 = (*out_ecx);
            ecx = t18;
            x0 = xi_fr(pnx_fcw, ((double)l_78.f_0) + ((double)g_1099cdb4));
        }
        else
        {
            loc_74_f = d14;
            d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_74_f - ((double)g_1099cdb4)) * ((double)g_1032a840)));
            l_8c = (float)((float)d15);
            l_90.f_0 = (uintptr_t)(&l_70);
            *out_ecx = ecx;
            SqQuat_FromRotationX((struct o_1027abc0_0 *)(&l_70), xi_as_f32(cow_f2bits(d15)), pnx_st, pnx_top, pnx_fcw);
            t16 = (*out_ecx);
            ecx = t16;
            x0 = -((double)g_1099b11c);
        }
    }
    else
    {
        eax = xi_fsw(d11, d10, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t7;
        loc_74_f = d10;
        x0 = d11;
        d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_74_f - ((double)g_1099cdb4)) * ((double)g_1032a840)));
        l_8c = (float)((float)d12);
        l_90.f_0 = (uintptr_t)(&l_70);
        *out_ecx = ecx;
        SqQuat_FromRotationX((struct o_1027abc0_0 *)(&l_70), xi_as_f32(cow_f2bits(d12)), pnx_st, pnx_top, pnx_fcw);
        t13 = (*out_ecx);
        ecx = t13;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)g_1099cdb8)) * ((double)g_1032cf58));
    }
    g_1099cdb4 = (float)((float)x0);
    *(uint32_t *)&l_8c = (uint32_t)(uintptr_t)(&((struct o_10271300_v31 *)esi)->a_5c_12[1]);
    l_90.f_0 = (uintptr_t)(&l_60);
    l_94.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    t19 = SqQuatMul_Mul((uintptr_t)(&l_50), (struct o_1005ed30_2 *)(&l_60), (uintptr_t)(&((struct o_10271300_v31 *)esi)->a_5c_12[1]), pnx_st, pnx_top, pnx_fcw);
    l_98.f_0 = (uintptr_t)(&l_70);
    l_9c.f_0 = (uintptr_t)(&l_50);
    l_a0.f_0 = (uintptr_t)(&((struct o_10271300_v31 *)esi)->a_5c_12[1]);
    *out_ecx = (uintptr_t)(&l_70);
    *out_edx = (uintptr_t)(&l_50);
    t20 = SqQuatMul_Mul((uintptr_t)(&((struct o_10271300_v31 *)esi)->a_5c_12[1]), (struct o_1005ed30_2 *)(&l_50), (uintptr_t)(&l_70), pnx_st, pnx_top, pnx_fcw);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    d23 = xi_fr(pnx_fcw, ((double)g_1099cdb8) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg4)) * ((double)l_7c.f_0)) * ((double)g_1032a334)));
    g_1099cdb8 = (float)((float)d23);
    if ((xi_fsw(d23, g_1032a100, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d23, g_1032a100, (*pnx_top), 0u, in_fswx) & 0x100u;
        ecx = t21;
        edx = t22;
        edi = (uintptr_t)(&((struct o_10271300_v31 *)esi)->a_5c_12[1]);
    }
    else
    {
        eax = xi_fsw(d23, g_1032a100, (*pnx_top), 0u, in_fswx) & 0x100u;
        ecx = t21;
        edx = t22;
        edi = (uintptr_t)(&((struct o_10271300_v31 *)esi)->a_5c_12[1]);
        *(uint32_t *)&g_1099cdb8 = 0x3f800000u;
    }
    if (!(((double)g_1099cdb8) <= g_1032a108))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_1099cdb8, g_1032a108, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_1099cdb8, g_1032a108, (*pnx_top), 0u, in_fswx));
        *(uint32_t *)&g_1099cdb8 = 0u;
    }
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1099b110) - ((double)g_1099b10c)) * ((double)g_1099cdb8)) + ((double)g_1099b10c));
    ((struct o_10271300_v31 *)esi)->f_78 = (float)((float)d24);
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)g_1099cdb8)) * ((double)g_1032cf58));
    if ((xi_fsw((double)g_1099cdb4, d25, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)g_1099cdb4, d25, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)g_1099cdb8)) * ((double)g_1032cf58));
    }
    else
    {
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)g_1099cdb8)) * ((double)g_1032cf58));
        *(uint32_t *)&l_8c = (uint32_t)ecx;
        d26 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - ((double)g_1099cdb4)) * ((double)g_1032a840)));
        l_8c = (float)((float)d26);
        l_90.f_0 = (uintptr_t)(&l_70);
        *out_eax = (uintptr_t)(&l_70);
        *out_edx = edx;
        t27 = SqQuat_FromRotationX((struct o_1027abc0_0 *)(&l_70), xi_as_f32(cow_f2bits(d26)), pnx_st, pnx_top, pnx_fcw);
        t28 = (*out_edx);
        l_94.f_0 = (uintptr_t)(&l_70);
        l_98.f_0 = (uintptr_t)((struct o_100be760_v3108 *)edi);
        l_9c.f_0 = (uintptr_t)((struct o_100be760_v3108 *)edi);
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)g_1099cdb8)) * ((double)g_1032cf58));
        g_1099cdb4 = (float)((float)d29);
        *out_ecx = (uintptr_t)(&l_70);
        *out_edx = t28;
        t30 = SqQuatMul_Mul((uintptr_t)((struct o_100be760_v3108 *)edi), (struct o_1005ed30_2 *)((struct o_100be760_v3108 *)edi), (uintptr_t)(&l_70), pnx_st, pnx_top, pnx_fcw);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    }
    *(uint32_t *)&l_8c = (uint32_t)(uintptr_t)((struct o_10271300_v31 *)esi);
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)g_1099cdb8)) * ((double)g_1099b120));
    d34 = xi_fr(pnx_fcw, ((double)g_1099b108) - ((double)g_1099b104));
    ((struct o_10271300_v31 *)esi)->f_5c_4 = (float)((float)d33);
    d35 = xi_fr(pnx_fcw, ((double)g_1099b108) - xi_fr(pnx_fcw, ((double)g_1099cdb8) * d34));
    ((struct o_10271300_v31 *)esi)->a_5c_12[0].f_4_4 = (float)((float)d35);
    d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)g_1099cdb8)) * ((double)g_1099b124));
    ((struct o_10271300_v31 *)esi)->f_64_4 = (float)((float)d36);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t37 = (XI_AT(-144) sqxfXformTD_Update((uintptr_t)((struct o_10271300_v31 *)esi), (*out_esi), pnx_st, pnx_top, pnx_fcw));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    l_90.f_0 = (uintptr_t)((struct o_10271300_v31 *)esi);
    d40 = xi_fr(pnx_fcw, ((double)g_1099b114) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1099b114) - ((double)g_1099b118)) * ((double)g_1099cdb8)));
    ((struct o_10271300_v78 *)ebx)->f_14 = (float)((float)d40);
    *out_ecx = t38;
    t41 = (XI_AT(-148) sqxfXformTD_Update((uintptr_t)((struct o_10271300_v31 *)esi), (*out_esi), pnx_st, pnx_top, pnx_fcw));
    t42 = (*out_ecx);
    l_94.f_0 = (uintptr_t)(&l_40);
    *out_ecx = t42;
    *out_edx = (uintptr_t)(&l_40);
    {
        pnx_callee_eax = (*out_eax);
        (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_40), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    l_98.f_0 = 0u;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 0xbf800000u;
    l_a4.f_0 = (uintptr_t)(&l_40);
    *out_edx = t44;
    (SqMatrix4_SetFields((struct o_10280670_0 *)(&l_40), 0xbf800000u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t45 = (*out_edx);
    l_a8.f_0 = (uintptr_t)(&l_40);
    l_ac.f_0 = (uintptr_t)(&((struct o_10271300_v31 *)esi)->a_1c[0]);
    l_b0.f_0 = (uintptr_t)(&((struct o_10271300_v31 *)esi)->a_1c[0]);
    SqMat44_Multiply((struct o_10027e90_1 *)(&((struct o_10271300_v31 *)esi)->a_1c[0]), (struct o_10027e90_1 *)(&((struct o_10271300_v31 *)esi)->a_1c[0]), (struct o_10027e90_1 *)(&l_40), pnx_st, pnx_top, pnx_fcw);
    *out_ebx = l_80.f_0;
    *out_esi = l_84.f_0;
    *out_edi = l_88.f_0;
    return;
}

#undef l_40
#undef l_50
#undef l_60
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
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_do_FromRotationY(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) StAvatar_do_FromRotationY((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
