/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_ToMatrix3_1027a9f0.h"

void SqQuat_ToMatrix3(uint32_t arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    double d19;
    double d2;
    double d20;
    double d21;
    double d3;
    double d4;
    double d5;
    double d6;
    double d8;
    double d9;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (12));
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329990u)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d4 * d4)));
    d6 = (double)(float)xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)));
    t7 = arg_0x8;
    d8 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8)));
    d9 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)));
    arg_0x8 = (float)((float)d8);
    d10 = (double)(float)xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12)));
    d11 = (double)(float)xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12)));
    d12 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12)));
    d13 = (double)(float)xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (4)));
    d14 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (4)));
    d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d13 + xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (8)))));
    d16 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (8)));
    d17 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (0)));
    d18 = xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (0)));
    d19 = xi_fr(pnx_fcw, d9 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d15));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)xi_fr(pnx_fcw, d18 - d12)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)xi_fr(pnx_fcw, d17 + d11)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)xi_fr(pnx_fcw, d18 + d12)));
    d20 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d16 + d19));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)d20));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)xi_fr(pnx_fcw, d14 - d10)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)xi_fr(pnx_fcw, d17 - d11)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)((float)xi_fr(pnx_fcw, d14 + d10)));
    d21 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d13 + d19));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)d21));
    return;
}
