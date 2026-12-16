/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VisibleCheck_10181bb0.h"
#include "VisibleCheck_inner_step_10181fe0.h"
#include "ZoneMap_MulPointXyz_10181f60.h"

uint32_t VisibleCheck(uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d23;
    double d28;
    double d3;
    double d32;
    double d37;
    double d4;
    double d43;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_50_f;
    double loc_54_f;
    double loc_5c_f;
    double loc_60_f;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t44;
    uint32_t t45;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
    d1 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (48)));
    xi_stf32(pnx_sp0 + (-96), (float)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (52)));
    xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (24))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (56)));
    xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (28))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (60)));
    if (!(d4 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        esi = arg_0x4;
        loc_60_f = d1;
        loc_5c_f = (double)(float)d2;
        x1 = d4;
        x0 = d3;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        esi = arg_0x4;
        loc_60_f = d1;
        loc_5c_f = (double)(float)d2;
        x1 = d4;
        x0 = d3;
        x1 = -x1;
    }
    if ((xi_fsw(loc_60_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_60_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
        ecx = 0u;
    }
    else
    {
        eax = xi_fsw(loc_60_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
        ecx = 1u;
    }
    arg_0x4 = xi_as_u32((float)((float)-x1));
    d5 = (double)xi_as_f32(arg_0x4);
    if (!(loc_60_f < d5))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_60_f, d5, (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_60_f, d5, (*pnx_top), 2u, in_fswx);
        ecx = ecx | 2u;
    }
    if ((xi_fsw(loc_5c_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_5c_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(loc_5c_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
        ecx = ecx | 4u;
    }
    d6 = (double)xi_as_f32(arg_0x4);
    if (!(loc_5c_f < d6))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_5c_f, d6, (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_5c_f, d6, (*pnx_top), 2u, in_fswx);
        ecx = ecx | 8u;
    }
    if ((xi_fsw(x0, x1, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, x1, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, x1, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = ecx | 0x10u;
    }
    d7 = (double)xi_as_f32(arg_0x4);
    if (!(x0 < d7))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d7, (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d7, (*pnx_top), 0u, in_fswx);
        ecx = ecx | 0x20u;
    }
    if ((ecx & 0x3fu) != 0u)
    {
        ebx = ecx & 0x3fu;
        goto L_10181cbc;
    }
    return 0u;
L_10181cbc: ;
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
    xi_stf32(pnx_sp0 + (-84), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d9));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (44)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60)));
    if (!(d11 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        loc_54_f = d8;
        loc_50_f = d9;
        x1 = d11;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        loc_54_f = d8;
        loc_50_f = d9;
        x1 = d11;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
        x1 = -x1;
    }
    if ((xi_fsw(loc_54_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_54_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
        ecx = 0u;
    }
    else
    {
        eax = xi_fsw(loc_54_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
        ecx = 1u;
    }
    arg_0x4 = xi_as_u32((float)((float)-x1));
    d12 = (double)xi_as_f32(arg_0x4);
    if (!(loc_54_f < d12))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_54_f, d12, (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_54_f, d12, (*pnx_top), 2u, in_fswx);
        ecx = ecx | 2u;
    }
    if ((xi_fsw(loc_50_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_50_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(loc_50_f, x1, (*pnx_top), 2u, in_fswx) & 0x4100u;
        ecx = ecx | 4u;
    }
    d13 = (double)xi_as_f32(arg_0x4);
    if (!(loc_50_f < d13))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_50_f, d13, (*pnx_top), 2u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_50_f, d13, (*pnx_top), 2u, in_fswx);
        ecx = ecx | 8u;
    }
    if ((xi_fsw(x0, x1, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, x1, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, x1, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = ecx | 0x10u;
    }
    d14 = (double)xi_as_f32(arg_0x4);
    if (x0 < d14)
    {
        ecx = ecx | 0x20u;
    }
    if ((ebx & ecx) != 0u)
    {
        ebx = ebx & ecx;
        goto L_10181dbb;
    }
    return 0u;
L_10181dbb: ;
    d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)d15));
    d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)d16));
    d17 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)d17));
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (44))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60)));
    arg_0x4 = xi_as_u32((float)((float)d18));
    t19 = arg_0x4;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-108)));
    t20 = VisibleCheck_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), t19, 0u, t19, &pnx_callee_st, &pnx_callee_top, 0u);
    t21 = in_ecx;
    if ((ebx & t20) != 0u)
    {
        ecx = t21;
        ebx = ebx & t20;
        goto L_10181e4f;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    return 0u;
L_10181e4f: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2 + 0x24u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    t22 = ZoneMap_MulPointXyz((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), esi, arg2 + 0x24u, &pnx_callee_st, &pnx_callee_top, 0u);
    d23 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d23));
    t24 = arg_0x4;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
    t25 = VisibleCheck_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), t24, 0u, t24, &pnx_callee_st, &pnx_callee_top, 0u);
    t26 = in_edx;
    if ((ebx & t25) != 0u)
    {
        edx = t26;
        ebx = ebx & t25;
        goto L_10181e83;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    return 0u;
L_10181e83: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2 + 0x30u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-108)));
    ZoneMap_MulPointXyz((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), esi, arg2 + 0x30u, &pnx_callee_st, &pnx_callee_top, 0u);
    t27 = in_ecx;
    d28 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d28));
    t29 = arg_0x4;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
    t30 = VisibleCheck_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), t29, 0u, t29, &pnx_callee_st, &pnx_callee_top, 0u);
    if ((ebx & t30) != 0u)
    {
        ebx = ebx & t30;
        goto L_10181eb7;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    return 0u;
L_10181eb7: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2 + 0x3cu));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-108)));
    ZoneMap_MulPointXyz((uint32_t)(uintptr_t)(pnx_sp0 + (-36)), esi, arg2 + 0x3cu, &pnx_callee_st, &pnx_callee_top, 0u);
    t31 = in_edx;
    d32 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d32));
    t33 = arg_0x4;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
    t34 = VisibleCheck_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), t33, 0u, t33, &pnx_callee_st, &pnx_callee_top, 0u);
    t35 = in_ecx;
    if ((ebx & t34) != 0u)
    {
        ecx = t35;
        ebx = ebx & t34;
        goto L_10181eeb;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    return 0u;
L_10181eeb: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2 + 0x48u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-108)));
    t36 = ZoneMap_MulPointXyz((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), esi, arg2 + 0x48u, &pnx_callee_st, &pnx_callee_top, 0u);
    d37 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d37));
    t38 = arg_0x4;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = t38;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
    t39 = VisibleCheck_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), t38, 0u, t38, &pnx_callee_st, &pnx_callee_top, 0u);
    t40 = in_ecx;
    t41 = in_edx;
    if ((ebx & t39) != 0u)
    {
        ecx = t40;
        edx = t41;
        ebx = ebx & t39;
        goto L_10181f1f;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    return 0u;
L_10181f1f: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2 + 0x54u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-108)));
    t42 = ZoneMap_MulPointXyz((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), esi, arg2 + 0x54u, &pnx_callee_st, &pnx_callee_top, 0u);
    d43 = xi_fpop(pnx_st, pnx_top);
    arg_0x4 = xi_as_u32((float)((float)d43));
    t44 = arg_0x4;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-120)));
    t45 = VisibleCheck_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), t44, 0u, t44, &pnx_callee_st, &pnx_callee_top, 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    *out_edi = xi_ld32(pnx_sp0 + (-108));
    return (t45 & ebx) != 0u;
    return eax;
}
