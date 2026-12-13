/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelBaseDraw_ClampPointToLocalEllipse_1002b140.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "Mat4_TransformNormalInPlace_10028290.h"
#include "Mat4_TransformNormal_100282c0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "vec3_scale_inplace_100272b0.h"

uint32_t ModelBaseDraw_ClampPointToLocalEllipse(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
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
    uint32_t edx;
    double loc_6c_f;
    double loc_70_f;
    double loc_74_f;
    double loc_78_f;
    double loc_7c_f;
    uint32_t loc_80;
    uint32_t t1;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
    double x1;
    double x2;
    double x3;
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-132)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102d8161u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)));
    t2 = in_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    t3 = (Mat4_TransformNormal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), arg3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x40000000u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))), 0x40000000u), 0u);
    t5 = in_edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t6));
    if ((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)) != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t6 & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        edx = t5;
        loc_80 = t6;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0));
    }
    else
    {
        eax = (t6 & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        edx = t5;
        loc_80 = t6;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0));
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032a22cu));
    }
    if (cow_bits2f(loc_80) != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_80), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_80), (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x3a83126fu));
        loc_80 = 0x3a83126fu;
    }
    if ((xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 1u, in_fswx) & 0x4100u;
        d9 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_80) / x0);
        xi_stf32(pnx_sp0 + (-124), (float)((float)d9));
        d10 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) * d9);
        xi_stf32(pnx_sp0 + (-112), (float)((float)d10));
        loc_7c_f = d9;
        loc_6c_f = (double)xi_ldf32(pnx_sp0 + (-108));
        loc_70_f = d10;
        x1 = cow_bits2f(loc_80);
    }
    else
    {
        eax = xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 1u, in_fswx) & 0x4100u;
        d7 = (double)(float)xi_fr(pnx_fcw, x0 / cow_bits2f(loc_80));
        xi_stf32(pnx_sp0 + (-124), (float)((float)d7));
        d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) * d7);
        xi_stf32(pnx_sp0 + (-108), (float)((float)d8));
        loc_7c_f = d7;
        loc_6c_f = d8;
        loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
        x1 = x0;
    }
    d11 = (double)xi_ldf32(pnx_sp0 + (-104));
    if (!(d11 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        d12 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-104)));
        xi_stf32(pnx_sp0 + (-120), (float)((float)d12));
        x3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))) * loc_6c_f);
        x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-104))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))) * loc_70_f);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_6c_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))) * (double)(XI_GLOBAL(uint32_t, 0x1032a3c8u)));
        x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_70_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))) * (double)(XI_GLOBAL(uint32_t, 0x1032a3c8u)));
    }
    d13 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, x3 * x3) + xi_fr(pnx_fcw, x2 * x2))));
    if ((xi_fsw(d13, x1, (*pnx_top), 4u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d13, x1, (*pnx_top), 4u, in_fswx) & 0x4100u;
        goto L_1002b33f;
    }
    eax = xi_fsw(d13, x1, (*pnx_top), 4u, in_fswx) & 0x4100u;
    d14 = xi_fr(pnx_fcw, atan2(x3, x2));
    d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d14)) * x1);
    xi_stf32(pnx_sp0 + (-120), (float)((float)d15));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d14)) * x1)));
    d16 = (double)(float)xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, sin(d14)));
    xi_stf32(pnx_sp0 + (-116), (float)((float)d16));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)xi_fr(pnx_fcw, x1 * xi_fr(pnx_fcw, sin(d14)))));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t17));
    if ((xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_78_f = d15;
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)xi_fr(pnx_fcw, loc_78_f / loc_7c_f)));
    }
    else
    {
        eax = xi_fsw(x0, cow_bits2f(loc_80), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_74_f = d16;
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)xi_fr(pnx_fcw, loc_74_f / loc_7c_f)));
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
    t18 = (Mat4_InvertOrthonormal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0u, 0u, 0u, 0u, &pnx_callee_eax), 0u);
    t19 = in_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    *out_edx = t19;
    t20 = (Mat4_TransformNormalInPlace(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), arg1, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t21 = in_ecx;
    t22 = in_edx;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    *out_edx = t22;
    t23 = (YmCameraManager_fn_100274b0(arg1, t20, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t24 = in_edx;
    t25 = (MathVector_Nop(), 0u);
    return (t25 & 0xffffff00u) | 1u;
L_1002b33f: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
    t26 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), arg3, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t27 = in_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x3f800000u));
    t28 = (MathVector_Nop(), 0u);
    return t28 & 0xffffff00u;
    return eax;
}
