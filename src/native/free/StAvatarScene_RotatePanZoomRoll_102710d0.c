/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102710d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarScene_RotatePanZoomRoll_102710d0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuatMul_RotateVec_1027b0a0.h"
#include "SqQuat_FromRotationX_1027abc0.h"
#include "SqQuat_FromRotationY_1027abf0.h"
#include "SqQuat_FromRotationZ_1027ac20.h"
#include "SqVec_SetXyz_10274690.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void StAvatarScene_RotatePanZoomRoll(uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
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
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    t1 = (XI_GLOBAL(uint32_t, 0x1099b0f4u));
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10340b14u)) / (double)(int32_t)arg_0x10);
    arg_0x10 = (float)((float)d2);
    if (arg3 - 1u > 3u)
    {
        eax = arg3 - 1u;
        ecx = 0x1099b1d0u + t1 * 0x34u;
        edx = (t1 << 5u) - t1;
        esi = 0x1099b33cu + t1 * 0x7cu;
        goto L_102712df;
    }
    ecx = 0x1099b1d0u + t1 * 0x34u;
    edx = (t1 << 5u) - t1;
    esi = 0x1099b33cu + t1 * 0x7cu;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x102712f0u + arg3 * 4u - 4u));
    switch (t3 - XI_RD)
    {
    case 0x10271120u: goto L_10271120;
    case 0x102711b0u: goto L_102711b0;
    case 0x1027124cu: goto L_1027124c;
    case 0x102712a6u: goto L_102712a6;
    default: XI_TRAP(0x10271119u, "switch");
    }
    return;
L_10271120: ;
    d24 = (double)arg_0x10;
    if ((xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d24, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d25 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce8u)) / (double)arg_0x10);
        xi_stf32(pnx_sp0 + (-68), (float)((float)d25));
    }
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ecx));
    d26 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(pnx_sp0 + (-68))) * (double)(XI_GLOBAL(uint32_t, 0x10340b10u)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d26));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-76)));
    t27 = (SqQuat_FromRotationY((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), cow_f2bits(d26), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t28 = in_ecx;
    d29 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)xi_ldf32(pnx_sp0 + (-68))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d29));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    (SqQuat_FromRotationX((uint32_t)(uintptr_t)(pnx_sp0 + (-32)), cow_f2bits(d29), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t30 = in_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi + 0x68u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    (SqQuatMul_Mul((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), esi + 0x68u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t31 = in_ecx;
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi + 0x68u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    *out_ecx = t31;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-96)));
    t32 = (SqQuatMul_Mul(esi + 0x68u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t33 = in_ecx;
    t34 = in_edx;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-76)));
    (sqxfXformTD_Update(esi, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
L_102711b0: ;
    d15 = (double)arg_0x10;
    if ((xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20)) * (XI_GLOBAL(uint32_t, 0x10340b08u))))) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (120))) / (double)(int32_t)(XI_GLOBAL(uint32_t, 0x1099b0dcu)));
    }
    else
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20)) * (XI_GLOBAL(uint32_t, 0x10340b08u))))) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (120))) / (double)(int32_t)(XI_GLOBAL(uint32_t, 0x1099b0dcu)));
        x0 = xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce8u)) / (double)arg_0x10));
    }
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    d16 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg2 * x0);
    xi_stf32(pnx_sp0 + (-84), (float)((float)d16));
    d17 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * x0);
    xi_stf32(pnx_sp0 + (-88), (float)((float)d17));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
    (SqVec_SetXyz(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), cow_f2bits(d17), cow_f2bits(d16), 0u), 0u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi + 0x68u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = esi + 0x68u;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-92)));
    t18 = (SqQuatMul_RotateVec(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), esi + 0x68u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), esi + 0x68u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t19 = in_ecx;
    t20 = in_edx;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
    d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (92)) - (double)xi_ldf32(pnx_sp0 + (-64)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)((float)d21));
    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (96)) - (double)xi_ldf32(pnx_sp0 + (-60)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (96), (uint32_t)((float)d22));
    d23 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (100)) - (double)xi_ldf32(pnx_sp0 + (-56)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)((float)d23));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-76)));
    (sqxfXformTD_Update(esi, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
L_1027124c: ;
    d11 = (double)arg_0x10;
    if ((xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
    else
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce8u)) / (double)arg_0x10);
    }
    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
    t12 = (uint32_t)((int32_t)(XI_GLOBAL(uint32_t, 0x1099b0dcu)) >> 1u);
    d13 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * x0);
    arg_0x4 = (uint32_t)(t12);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 + d13) / (double)(int32_t)arg_0x4)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (120)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)((float)d14));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
    (sqxfXformTD_Update(esi, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
L_102712a6: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ecx));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10340b10u)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d4));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-76)));
    t5 = (SqQuat_FromRotationZ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), cow_f2bits(d4), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t6 = in_edx;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi + 0x68u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, esi + 0x68u)), 0u);
    t7 = in_ecx;
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi + 0x68u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    *out_ecx = t7;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t8 = (SqQuatMul_Mul(esi + 0x68u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t9 = in_ecx;
    t10 = in_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
L_102712df: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-76)));
    (sqxfXformTD_Update(esi, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}
