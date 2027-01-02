/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271650 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_UpdateAngles_10271650.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuat_FromAxisAngle_1027ac50.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void StAvatar_UpdateAngles(uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(float *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10245d50_v1 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6146 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    float l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10245d50_v1 l_4c;
    struct o_100be760_v3108 l_40;
    struct o_100be760_v3108 l_30;
    struct o_100be760_v3108 l_20;
    struct o_100be760_v3108 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    double d11;
    double d3;
    double d4;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    if (((*(uint8_t *)(r_1099c514 + ((int32_t)((uint32_t)g_1099b0f8)) * XI_BY(20, 36))) & 2u) == 0u)
    {
        t1 = (uint32_t)(((int32_t)arg_0x8) >> 1u);
        t2 = arg_0x4;
        d3 = xi_fr(pnx_fcw, ((double)g_10340b14) / ((double)((int32_t)arg_0x10)));
        arg_0x8 = t1;
        arg_0x4 = (uint32_t)(((int32_t)t2) >> 1u);
        if ((xi_fsw(d3, (double)g_10329cec, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            x0 = d3;
            arg_0x10 = 0x3f800000u;
        }
        else
        {
            x0 = d3;
            d4 = xi_fr(pnx_fcw, ((double)g_10329ce8) / x0);
            arg_0x10 = xi_as_u32((float)((float)d4));
        }
        l_50.f_0 = in_esi;
        l_54.f_0 = in_edi;
        t5 = *(uint32_t *)&((struct o_1099b35c *)&g_1099b1d0.a_188[1])->a_0[(int32_t)((uint32_t)g_1099b0f4)].f_0;
        *(uint32_t *)&l_58 = (uint32_t)t5;
        l_4c.f_0 = t5;
        t6 = (uint32_t)(*(uintptr_t *)(r_1099b1d0 + XI_BY(0x19c, 0x308) + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(124, 220)));
        ((struct o_100013c0_t3 *)&l_4c.p_4)->f_0 = t6;
        d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)xi_as_f32((uint32_t)arg_0x10))) * ((double)g_1032a840)));
        l_58 = (float)((float)d7);
        l_5c.f_0 = (uintptr_t)(&l_4c);
        l_60.f_0 = (uintptr_t)(&l_10);
        t8 = (uint32_t)(*(uintptr_t *)(r_1099b1d0 + XI_BY(0x1ac, 0x328) + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(124, 220)));
        ((struct o_100013c0_t3 *)&l_4c.p_8)->f_0 = t8;
        SqQuat_FromAxisAngle((struct o_1005ed30_2 *)(&l_10), (struct o_10035170_1 *)(&l_4c), xi_as_f32(cow_f2bits(d7)), pnx_st, pnx_top, pnx_fcw);
        t9 = *(uint32_t *)&((struct o_1099b358 *)&g_1099b1d0.a_188[0])->a_0[(int32_t)((uint32_t)g_1099b0f4)].f_0;
        l_4c.f_0 = t9;
        t10 = (uint32_t)(*(uintptr_t *)(r_1099b1d0 + XI_BY(0x198, 0x300) + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(124, 220)));
        ((struct o_100013c0_t3 *)&l_4c.p_4)->f_0 = t10;
        d11 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)xi_as_f32((uint32_t)arg_0x10))) * ((double)g_10340b10)));
        l_58 = (float)((float)d11);
        l_5c.f_0 = (uintptr_t)(&l_4c);
        l_60.f_0 = (uintptr_t)(&l_20);
        t12 = (uint32_t)(*(uintptr_t *)(r_1099b1d0 + XI_BY(0x1a8, 0x320) + ((int32_t)((uint32_t)g_1099b0f4)) * XI_BY(124, 220)));
        ((struct o_100013c0_t3 *)&l_4c.p_8)->f_0 = t12;
        SqQuat_FromAxisAngle((struct o_1005ed30_2 *)(&l_20), (struct o_10035170_1 *)(&l_4c), xi_as_f32(cow_f2bits(d11)), pnx_st, pnx_top, pnx_fcw);
        l_64.f_0 = (uintptr_t)(&l_20);
        l_68.f_0 = (uintptr_t)(&l_10);
        l_6c.f_0 = (uintptr_t)(&l_40);
        *out_ecx = (uintptr_t)(&l_40);
        t13 = g_1099b0f8;
        SqQuatMul_Mul((uintptr_t)(&l_40), (struct o_1005ed30_2 *)(&l_10), (uintptr_t)(&l_20), pnx_st, pnx_top, pnx_fcw);
        t14 = (*out_ecx);
        t15 = (uintptr_t)((r_1099bcb4 + XI_BY(0x68, 0xd0) + ((int32_t)((uint32_t)t13)) * XI_BY(124, 248)));
        l_70.f_0 = t15;
        l_74.f_0 = (uintptr_t)(&l_40);
        l_78.f_0 = (uintptr_t)(&l_30);
        *out_eax = (uintptr_t)(&l_30);
        *out_edx = (uintptr_t)(&l_40);
        t16 = SqQuatMul_Mul((uintptr_t)(&l_30), (struct o_1005ed30_2 *)(&l_40), t15, pnx_st, pnx_top, pnx_fcw);
        t17 = (*out_edx);
        l_7c.f_0 = (uintptr_t)(&l_30);
        l_80.f_0 = t15;
        *out_ecx = (uintptr_t)(&l_30);
        *out_edx = t17;
        t18 = vec4_copy((struct o_1000f790_1 *)t15, (struct o_1000f790_1 *)(&l_30));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        t21 = (uintptr_t)((r_1099bcb4 + ((int32_t)((uint32_t)t13)) * XI_BY(124, 248)));
        l_84.f_0 = t21;
        (XI_AT(-136) sqxfXformTD_Update(t21, reg_esi, pnx_st, pnx_top, pnx_fcw));
        l_88.f_0 = (uintptr_t)(&l_20);
        l_8c.f_0 = (uintptr_t)(&l_10);
        l_90.f_0 = (uintptr_t)(&l_40);
        *out_edx = (uintptr_t)(&l_40);
        t22 = g_1099b0f8;
        SqQuatMul_Mul((uintptr_t)(&l_40), (struct o_1005ed30_2 *)(&l_10), (uintptr_t)(&l_20), pnx_st, pnx_top, pnx_fcw);
        t23 = (*out_edx);
        t24 = (uintptr_t)((r_1099bf20 + XI_BY(0x68, 0xd0) + ((int32_t)((uint32_t)t22)) * XI_BY(124, 248)));
        l_94.f_0 = t24;
        l_98.f_0 = (uintptr_t)(&l_40);
        l_9c.f_0 = (uintptr_t)(&l_30);
        *out_eax = (uintptr_t)(&l_40);
        *out_ecx = (uintptr_t)(&l_30);
        t25 = SqQuatMul_Mul((uintptr_t)(&l_30), (struct o_1005ed30_2 *)(&l_40), t24, pnx_st, pnx_top, pnx_fcw);
        t26 = (*out_ecx);
        *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)(&l_30);
        l_5c.f_0 = t24;
        *out_ecx = t26;
        *out_edx = (uintptr_t)(&l_30);
        t27 = vec4_copy((struct o_1000f790_1 *)t24, (struct o_1000f790_1 *)(&l_30));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        t30 = (uintptr_t)((r_1099bf20 + ((int32_t)((uint32_t)t22)) * XI_BY(124, 248)));
        l_60.f_0 = t30;
        *out_ecx = t28;
        *out_edx = t29;
        t31 = (XI_AT(-100) sqxfXformTD_Update(t30, reg_esi, pnx_st, pnx_top, pnx_fcw));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        l_64.f_0 = 0x3e800000u;
        l_68.f_0 = 0x3e800000u;
        l_6c.f_0 = 0x3e800000u;
        l_70.f_0 = (uint32_t)((uint32_t)t30 + 0x1cu);
        {
            pnx_callee_eax = (*out_eax);
            (SqMatrix4_ScaleAxes((uint32_t)t30 + 0x1cu, xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), xi_as_f32(0x3e800000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
    }
    return;
}

#undef l_10
#undef l_20
#undef l_30
#undef l_40
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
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
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_UpdateAngles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a3) StAvatar_UpdateAngles((a0), (a1), (a2), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
