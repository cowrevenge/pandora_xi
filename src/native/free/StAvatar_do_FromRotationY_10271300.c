/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_do_FromRotationY_10271300.h"
#include "SqMat44_Multiply_10280160.h"
#include "SqMatrix4_SetFields_10280670.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuat_FromRotationX_1027abc0.h"
#include "SqQuat_FromRotationY_1027abf0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatar_do_FromRotationY(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[248];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 208;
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
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_74_f;
    double loc_78_f;
    uint32_t t13;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
;
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x3f800000u));
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10340b14u)) / (double)(int32_t)arg5);
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = ((XI_GLOBAL(uint32_t, 0x1099b0f4u)) << 5u) - (XI_GLOBAL(uint32_t, 0x1099b0f4u));
        ebx = 0x1099b1d0u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x34u;
        esi = 0x1099b33cu + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu;
        x0 = d1;
    }
    else
    {
        ecx = ((XI_GLOBAL(uint32_t, 0x1099b0f4u)) << 5u) - (XI_GLOBAL(uint32_t, 0x1099b0f4u));
        ebx = 0x1099b1d0u + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x34u;
        esi = 0x1099b33cu + (XI_GLOBAL(uint32_t, 0x1099b0f4u)) * 0x7cu;
        x0 = d1;
        d2 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)) / x0);
        xi_stf32(pnx_sp0 + (-124), (float)((float)d2));
    }
    xi_st32(pnx_sp0 + (-116), (uint32_t)(-arg1));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(ecx));
    t3 = -arg_0x8;
    d4 = xi_fr(pnx_fcw, (double)(int32_t)-arg1 * (double)xi_ldf32(pnx_sp0 + (-124)));
    arg_0x8 = (uint32_t)(t3);
    d5 = (double)(float)xi_fr(pnx_fcw, d4 * (double)(XI_GLOBAL(uint32_t, 0x10340b10u)));
    xi_stf32(pnx_sp0 + (-140), (float)((float)d5));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_eax = -arg1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (-180), xi_ld32(pnx_sp0 + (-136)));
    t6 = (SqQuat_FromRotationY((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), cow_f2bits(d5), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t7 = in_ecx;
    t8 = in_edx;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t7));
    d9 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-124)));
    xi_stf32(pnx_sp0 + (-120), (float)((float)d9));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))) * (double)(XI_GLOBAL(uint32_t, 0x1032cf58u)));
    xi_stf32(pnx_sp0 + (-116), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)xi_ldf32(pnx_sp0 + (-124))) + (double)(XI_GLOBAL(uint32_t, 0x1099cdb4u)));
    if ((xi_fsw(d11, d10, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, d10, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t7;
        edx = t8;
        loc_78_f = d9;
        x0 = d11;
        d14 = (double)(float)-(double)(XI_GLOBAL(uint32_t, 0x1099b11cu));
        xi_stf32(pnx_sp0 + (-116), (float)((float)d14));
        if (!(x0 < d14))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d14, (*pnx_top), 0u, in_fswx);
            d17 = (double)(float)xi_fr(pnx_fcw, loc_78_f * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
            xi_stf32(pnx_sp0 + (-140), (float)((float)d17));
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
            xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-136)));
            (SqQuat_FromRotationX((uint32_t)(uintptr_t)(pnx_sp0 + (-112)), cow_f2bits(d17), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t18 = in_ecx;
            ecx = t18;
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) + (double)(XI_GLOBAL(uint32_t, 0x1099cdb4u)));
        }
        else
        {
            loc_74_f = d14;
            d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_74_f - (double)(XI_GLOBAL(uint32_t, 0x1099cdb4u))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
            xi_stf32(pnx_sp0 + (-140), (float)((float)d15));
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-136)));
            (SqQuat_FromRotationX((uint32_t)(uintptr_t)(pnx_sp0 + (-112)), cow_f2bits(d15), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t16 = in_ecx;
            ecx = t16;
            x0 = -(double)(XI_GLOBAL(uint32_t, 0x1099b11cu));
        }
    }
    else
    {
        eax = xi_fsw(d11, d10, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t7;
        loc_74_f = d10;
        x0 = d11;
        d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_74_f - (double)(XI_GLOBAL(uint32_t, 0x1099cdb4u))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
        xi_stf32(pnx_sp0 + (-140), (float)((float)d12));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-136)));
        (SqQuat_FromRotationX((uint32_t)(uintptr_t)(pnx_sp0 + (-112)), cow_f2bits(d12), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t13 = in_ecx;
        ecx = t13;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))) * (double)(XI_GLOBAL(uint32_t, 0x1032cf58u)));
    }
    XI_GLOBAL(uint32_t, 0x1099cdb4u) = (float)x0;
;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi + 0x68u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-136)));
    t19 = (SqQuatMul_Mul((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), esi + 0x68u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi + 0x68u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-148)));
    t20 = (SqQuatMul_Mul(esi + 0x68u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t21 = in_ecx;
    t22 = in_edx;
    d23 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg4 * (double)xi_ldf32(pnx_sp0 + (-124))) * (double)(XI_GLOBAL(uint32_t, 0x1032a334u))));
    XI_GLOBAL(uint32_t, 0x1099cdb8u) = (float)d23;
;
    if ((xi_fsw(d23, (XI_GLOBAL(uint32_t, 0x1032a100u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d23, (XI_GLOBAL(uint32_t, 0x1032a100u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        ecx = t21;
        edx = t22;
        edi = esi + 0x68u;
    }
    else
    {
        eax = xi_fsw(d23, (XI_GLOBAL(uint32_t, 0x1032a100u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        ecx = t21;
        edx = t22;
        edi = esi + 0x68u;
        XI_GLOBAL(uint32_t, 0x1099cdb8u) = (uint32_t)(0x3f800000u);
;
    }
    if (!((double)(XI_GLOBAL(uint32_t, 0x1099cdb8u)) <= (XI_GLOBAL(uint32_t, 0x1032a108u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x1099cdb8u)), (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x1099cdb8u)), (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        XI_GLOBAL(uint32_t, 0x1099cdb8u) = (uint32_t)(0u);
;
    }
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1099b110u)) - (double)(XI_GLOBAL(uint32_t, 0x1099b10cu))) * (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))) + (double)(XI_GLOBAL(uint32_t, 0x1099b10cu)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)((float)d24));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))) * (double)(XI_GLOBAL(uint32_t, 0x1032cf58u)));
    if ((xi_fsw((double)(XI_GLOBAL(uint32_t, 0x1099cdb4u)), d25, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(uint32_t, 0x1099cdb4u)), d25, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))) * (double)(XI_GLOBAL(uint32_t, 0x1032cf58u)));
    }
    else
    {
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))) * (double)(XI_GLOBAL(uint32_t, 0x1032cf58u)));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(ecx));
        d26 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x1099cdb4u))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
        xi_stf32(pnx_sp0 + (-140), (float)((float)d26));
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-136)));
        t27 = (SqQuat_FromRotationX((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), cow_f2bits(d26), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t28 = in_edx;
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(edi));
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))) * (double)(XI_GLOBAL(uint32_t, 0x1032cf58u)));
        XI_GLOBAL(uint32_t, 0x1099cdb4u) = (float)d29;
;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
        *out_edx = t28;
        xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-144)));
        t30 = (SqQuatMul_Mul(edi, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t31 = in_ecx;
        t32 = in_edx;
        eax = t30;
        ecx = t31;
        edx = t32;
    }
    xi_st32(pnx_sp0 + (-140), (uint32_t)(esi));
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))) * (double)(XI_GLOBAL(uint32_t, 0x1099b120u)));
    d34 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1099b108u)) - (double)(XI_GLOBAL(uint32_t, 0x1099b104u)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)((float)d33));
    d35 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1099b108u)) - xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u)) * d34));
    xi_stf32(XI_PTR(unsigned char *, esi) + (96), (uint32_t)((float)d35));
    d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))) * (double)(XI_GLOBAL(uint32_t, 0x1099b124u)));
    xi_stf32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)((float)d36));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-136)));
    t37 = (sqxfXformTD_Update(esi, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t38 = in_ecx;
    t39 = in_edx;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
    d40 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1099b114u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1099b114u)) - (double)(XI_GLOBAL(uint32_t, 0x1099b118u))) * (double)(XI_GLOBAL(uint32_t, 0x1099cdb8u))));
    xi_stf32(XI_PTR(unsigned char *, ebx) + (20), (uint32_t)((float)d40));
    *out_ecx = t38;
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-140)));
    t41 = (sqxfXformTD_Update(esi, esi, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t42 = in_ecx;
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_ecx = t42;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x1027eb10u)((uint32_t)(uintptr_t)(pnx_sp0 + (-64)));
    t43 = in_ecx;
    t44 = in_edx;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_edx = t44;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-148)));
    (SqMatrix4_SetFields((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), 0xbf800000u, 0u, 0u, eax, ecx, edx), 0u);
    t45 = in_edx;
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(esi + 0x1cu));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(esi + 0x1cu));
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-164)));
    (SqMat44_Multiply(esi + 0x1cu, esi + 0x1cu, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-128));
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    *out_edi = xi_ld32(pnx_sp0 + (-136));
    return;
}
