/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102710d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarScene_RotatePanZoomRoll_102710d0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuatMul_RotateVec_1027b0a0.h"
#include "SqQuat_FromRotationX_1027abc0.h"
#include "SqQuat_FromRotationY_1027abf0.h"
#include "SqQuat_FromRotationZ_1027ac20.h"
#include "SqVec_SetXyz_10274690.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void StAvatarScene_RotatePanZoomRoll(uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(float *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(float *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(float *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6146 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    float l_58;
    float l_54;
    float l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_n22748 l_40;
    struct o_100be760_v3108 l_30;
    struct o_100be760_v3108 l_20;
    struct o_10003710_v59 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d2;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d29;
    double d4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    *(uint32_t *)&l_44.f_0 = 0x3f800000u;
    t1 = g_1099b0f4;
    d2 = xi_fr(pnx_fcw, ((double)g_10340b14) / ((double)((int32_t)arg_0x10)));
    arg_0x10 = xi_as_u32((float)((float)d2));
    if ((arg3 - 1u) > 3u)
    {
        eax = arg3 - 1u;
        ecx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t1)) * XI_BY(52, 84)));
        edx = ((uint32_t)t1 << 5u) - (uint32_t)t1;
        esi = (uintptr_t)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)t1)) * XI_BY(124, 220)));
        goto L_102712df;
    }
    ecx = (uintptr_t)((r_1099b1d0 + ((int32_t)((uint32_t)t1)) * XI_BY(52, 84)));
    edx = ((uint32_t)t1 << 5u) - (uint32_t)t1;
    esi = (uintptr_t)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)t1)) * XI_BY(124, 220)));
    switch (arg3 - 1u)
    {
        case 0:
            goto L_10271120;
        case 1:
            goto L_102711b0;
        case 2:
            goto L_1027124c;
        case 3:
            goto L_102712a6;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10271120:;
    d24 = (double)xi_as_f32(arg_0x10);
    if ((xi_fsw(d24, (double)g_10329cec, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d24, (double)g_10329cec, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d24, (double)g_10329cec, (*pnx_top), 0u, in_fswx) & 0x4100u;
        d25 = (double)((float)xi_fr(pnx_fcw, ((double)g_10329ce8) / ((double)xi_as_f32(arg_0x10))));
        l_44.f_0 = (float)((float)d25);
    }
    *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)((struct o_102710d0_v20 *)ecx);
    d26 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)l_44.f_0)) * ((double)g_10340b10)));
    l_50 = (float)((float)d26);
    *(uint32_t *)&l_54 = (uint32_t)(uintptr_t)(&l_40);
    *out_eax = (uint32_t)eax;
    *out_ecx = (uintptr_t)(&l_40);
    SqQuat_FromRotationY((struct o_1027abf0_0 *)(&l_40), xi_as_f32(cow_f2bits(d26)), pnx_st, pnx_top, pnx_fcw);
    t27 = 0u;
    t28 = (*out_ecx);
    d29 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg2)) * ((double)l_44.f_0)) * ((double)g_1032a840)));
    l_50 = (float)((float)d29);
    *(uint32_t *)&l_54 = (uint32_t)(uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&l_20);
    SqQuat_FromRotationX((struct o_1027abc0_0 *)(&l_20), xi_as_f32(cow_f2bits(d29)), pnx_st, pnx_top, pnx_fcw);
    t30 = (*out_edx);
    *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)(&((struct o_102710d0_v26 *)esi)->f_68);
    l_5c.f_0 = (uintptr_t)(&l_40);
    l_60.f_0 = (uintptr_t)(&l_30);
    *out_ecx = (uintptr_t)(&l_30);
    SqQuatMul_Mul((uintptr_t)(&l_30), (struct o_1005ed30_2 *)(&l_40), (uintptr_t)(&((struct o_102710d0_v26 *)esi)->f_68), pnx_st, pnx_top, pnx_fcw);
    t31 = (*out_ecx);
    l_64.f_0 = (uintptr_t)(&l_20);
    l_68.f_0 = (uintptr_t)(&l_30);
    l_6c.f_0 = (uintptr_t)(&((struct o_102710d0_v26 *)esi)->f_68);
    *out_eax = (uintptr_t)(&l_30);
    *out_ecx = t31;
    *out_edx = (uintptr_t)(&l_20);
    t32 = SqQuatMul_Mul((uintptr_t)(&((struct o_102710d0_v26 *)esi)->f_68), (struct o_1005ed30_2 *)(&l_30), (uintptr_t)(&l_20), pnx_st, pnx_top, pnx_fcw);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)((struct o_102710d0_v26 *)esi);
    (XI_AT(-84) sqxfXformTD_Update((uintptr_t)((struct o_102710d0_v26 *)esi), reg_esi, pnx_st, pnx_top, pnx_fcw));
    return;
L_102711b0:;
    d15 = (double)xi_as_f32(arg_0x10);
    if ((xi_fsw(d15, (double)g_10329cec, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)g_10329cec, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, ((double)((struct o_102710d0_v20 *)ecx)->f_14) * g_10340b08))) * ((double)((struct o_102710d0_v26 *)esi)->f_78)) / ((double)((int32_t)g_1099b0dc)));
    }
    else
    {
        eax = xi_fsw(d15, (double)g_10329cec, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, ((double)((struct o_102710d0_v20 *)ecx)->f_14) * g_10340b08))) * ((double)((struct o_102710d0_v26 *)esi)->f_78)) / ((double)((int32_t)g_1099b0dc)));
        x0 = xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, ((double)g_10329ce8) / ((double)xi_as_f32(arg_0x10))));
    }
    *(uint32_t *)&l_50 = 0u;
    d16 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg2)) * x0));
    l_54 = (float)((float)d16);
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * x0));
    l_58 = (float)((float)d17);
    l_5c.f_0 = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (SqVec_SetXyz((struct o_10274690_0 *)(&l_30), cow_f2bits(d17), cow_f2bits(d16), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    l_60.f_0 = (uintptr_t)(&l_30);
    l_64.f_0 = (uintptr_t)(&((struct o_102710d0_v26 *)esi)->f_68);
    l_68.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&((struct o_102710d0_v26 *)esi)->f_68);
    *out_ecx = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_30);
    {
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-108) SqQuatMul_RotateVec(0u, (*out_edx), reg_esi, (struct o_100be760_v3108 *)reg_esi, (struct o_1004e360_1 *)(&l_40), (struct o_100be760_v3108 *)(&((struct o_102710d0_v26 *)esi)->f_68), (struct o_1004e360_1 *)(&l_30), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)((struct o_102710d0_v26 *)esi);
    d21 = xi_fr(pnx_fcw, ((double)((struct o_102710d0_v26 *)esi)->f_5c_4) - ((double)l_40.f_0));
    ((struct o_102710d0_v26 *)esi)->f_5c_4 = (float)((float)d21);
    d22 = xi_fr(pnx_fcw, ((double)((struct o_102710d0_v26 *)esi)->a_5c_12[0].f_4_4) - ((double)(*((float *)&l_40.a_4[0]))));
    ((struct o_102710d0_v26 *)esi)->a_5c_12[0].f_4_4 = (float)((float)d22);
    d23 = xi_fr(pnx_fcw, ((double)((struct o_102710d0_v26 *)esi)->f_64_4) - ((double)(*((float *)&l_40.a_4[1]))));
    ((struct o_102710d0_v26 *)esi)->f_64_4 = (float)((float)d23);
    (XI_AT(-84) sqxfXformTD_Update((uintptr_t)((struct o_102710d0_v26 *)esi), reg_esi, pnx_st, pnx_top, pnx_fcw));
    return;
L_1027124c:;
    d11 = (double)xi_as_f32(arg_0x10);
    if ((xi_fsw(d11, (double)g_10329cec, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, (double)g_10329cec, (*pnx_top), 0u, in_fswx) & 0x4100u;
        x0 = (double)g_1032961c;
    }
    else
    {
        eax = xi_fsw(d11, (double)g_10329cec, (*pnx_top), 0u, in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, ((double)g_10329ce8) / ((double)xi_as_f32(arg_0x10)));
    }
    *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)((struct o_102710d0_v26 *)esi);
    t12 = (uint32_t)(((int32_t)g_1099b0dc) >> 1u);
    d13 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * x0);
    arg_0x4 = t12;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 + d13) / ((double)((int32_t)arg_0x4)))) * ((double)((struct o_102710d0_v26 *)esi)->f_78));
    ((struct o_102710d0_v26 *)esi)->f_78 = (float)((float)d14);
    (XI_AT(-84) sqxfXformTD_Update((uintptr_t)((struct o_102710d0_v26 *)esi), reg_esi, pnx_st, pnx_top, pnx_fcw));
    return;
L_102712a6:;
    *(uint32_t *)&l_50 = (uint32_t)(uintptr_t)((struct o_102710d0_v20 *)ecx);
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_10340b10)));
    l_50 = (float)((float)d4);
    *(uint32_t *)&l_54 = (uint32_t)(uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uint32_t)edx;
    SqQuat_FromRotationZ((struct o_1027ac20_0 *)(&l_10), xi_as_f32(cow_f2bits(d4)), pnx_st, pnx_top, pnx_fcw);
    t5 = 0u;
    t6 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_58 = (uint32_t)(uintptr_t)(&((struct o_102710d0_v26 *)esi)->f_68);
    l_5c.f_0 = (uintptr_t)(&l_30);
    *out_ecx = (uintptr_t)(&l_30);
    vec4_copy((struct o_1000f790_1 *)(&l_30), (struct o_1000f790_1 *)(&((struct o_102710d0_v26 *)esi)->f_68));
    t7 = (*out_ecx);
    l_60.f_0 = (uintptr_t)(&l_10);
    l_64.f_0 = (uintptr_t)(&l_30);
    l_68.f_0 = (uintptr_t)(&((struct o_102710d0_v26 *)esi)->f_68);
    *out_eax = (uintptr_t)(&l_30);
    *out_ecx = t7;
    *out_edx = (uintptr_t)(&l_10);
    t8 = SqQuatMul_Mul((uintptr_t)(&((struct o_102710d0_v26 *)esi)->f_68), (struct o_1005ed30_2 *)(&l_30), (uintptr_t)(&l_10), pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
L_102712df:;
    *(uint32_t *)&l_50 = (uint32_t)esi;
    (XI_AT(-84) sqxfXformTD_Update(esi, reg_esi, pnx_st, pnx_top, pnx_fcw));
    return;
}

#undef l_10
#undef l_20
#undef l_30
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarScene_RotatePanZoomRoll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a5) StAvatarScene_RotatePanZoomRoll((a0), (a1), (a2), (a3), (a4), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
