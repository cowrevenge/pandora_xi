/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10280c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrix4_float_math_routine_10280c60.h"

void SqMatrix4_float_math_routine(uint32_t arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    d2 = xi_fr(pnx_fcw, cos((double)arg_0x14));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (60), (uint32_t)(0u));
    d3 = xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032a100u)) - d2);
    d4 = xi_fr(pnx_fcw, sin((double)arg_0x14));
    arg_0x14 = (float)((float)d3);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * xi_fr(pnx_fcw, d3 * (double)arg_0x8)) + d2);
    d6 = xi_fr(pnx_fcw, d3 * (double)arg_0x8);
    xi_stf32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)((float)d5));
    d7 = xi_fr(pnx_fcw, (double)arg_0xc * d6);
    d8 = xi_fr(pnx_fcw, d7 - xi_fr(pnx_fcw, d4 * (double)arg_0x10));
    d9 = xi_fr(pnx_fcw, d4 * (double)arg_0x10);
    xi_stf32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)((float)d8));
    d10 = xi_fr(pnx_fcw, d6 * (double)arg_0x10);
    arg_0x4 = (float)((float)d10);
    d11 = (double)(float)xi_fr(pnx_fcw, d4 * (double)arg_0xc);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * (double)arg_0xc) + (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)((float)d12));
    xi_stf32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)((float)xi_fr(pnx_fcw, d9 + d7)));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * xi_fr(pnx_fcw, (double)arg_0x14 * (double)arg_0xc)) + d2);
    d14 = xi_fr(pnx_fcw, (double)arg_0x14 * (double)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)((float)d13));
    d15 = xi_fr(pnx_fcw, d14 * (double)arg_0x10);
    d16 = xi_fr(pnx_fcw, d15 - xi_fr(pnx_fcw, d4 * (double)arg_0x8));
    d17 = xi_fr(pnx_fcw, d4 * (double)arg_0x8);
    xi_stf32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)((float)d16));
    d18 = xi_fr(pnx_fcw, (double)arg_0x4 - d11);
    xi_stf32(XI_PTR(unsigned char *, t1) + (32), (uint32_t)((float)d18));
    xi_stf32(XI_PTR(unsigned char *, t1) + (36), (uint32_t)((float)xi_fr(pnx_fcw, d17 + d15)));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x14 * (double)arg_0x10) * (double)arg_0x10) + d2);
    xi_stf32(XI_PTR(unsigned char *, t1) + (40), (uint32_t)((float)d19));
    return;
}
