/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016fa20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMapLoad_SweepSetupAndTest_inner_step_1016fa20.h"
#include "ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step_1016fb80.h"

void ZoneMapLoad_SweepSetupAndTest_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d2;
    double d20;
    double d21;
    double d3;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t18;
    uint32_t t19;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    d1 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4))));
    xi_stf32(pnx_sp0 + (-80), (float)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8))));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))));
    t4 = arg_0xc;
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)))) * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)))));
    d6 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)))) * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3))));
    arg_0xc = (float)((float)d5);
    d7 = (double)(float)xi_fr(pnx_fcw, (double)arg_0xc * d3);
    xi_stf32(pnx_sp0 + (-76), (float)((float)d7));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (4));
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (8));
    d10 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (0))) + xi_fr(pnx_fcw, d8 * d8)) + xi_fr(pnx_fcw, d9 * d9)))));
    d11 = (double)(float)xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (0)));
    xi_stf32(pnx_sp0 + (-88), (float)((float)d11));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_f2bits(d11)));
    d12 = (double)(float)xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (4)));
    xi_stf32(pnx_sp0 + (-84), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, (double)arg_0xc * d2);
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d13));
    d14 = xi_fr(pnx_fcw, (double)arg_0xc * d1);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(cow_f2bits(d7)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d14));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(cow_f2bits(d12)));
    d15 = (double)(float)xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (8)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (8)));
    d17 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d14) - xi_fr(pnx_fcw, d16 * d13));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d17));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
    d20 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * d7) - xi_fr(pnx_fcw, d11 * d14));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d20));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    d21 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d13) - xi_fr(pnx_fcw, d12 * d7));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d21));
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-88)));
    (ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}
