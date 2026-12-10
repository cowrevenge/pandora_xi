/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027edd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_float_math_routine_b_1027edd0.h"

void SqMatrixConnect_float_math_routine_b(uint32_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, cos((double)arg_0x10));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0x3f800000u));
    d2 = (double)(float)xi_fr(pnx_fcw, cos((double)arg_0xc));
    d3 = (double)(float)xi_fr(pnx_fcw, sin((double)arg_0xc));
    d4 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    d5 = xi_fr(pnx_fcw, sin((double)arg_0x10));
    arg_0xc = (float)((float)d4);
    d6 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    arg_0x10 = (float)((float)d6);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)xi_fr(pnx_fcw, d2 * d1)));
    d7 = xi_fr(pnx_fcw, (double)arg_0x10 * d3);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d1) - xi_fr(pnx_fcw, (double)arg_0xc * d5));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)arg_0xc * d3);
    arg_0x8 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d1) + xi_fr(pnx_fcw, (double)arg_0x10 * d5));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d10));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)xi_fr(pnx_fcw, d2 * d5)));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d5) + xi_fr(pnx_fcw, (double)arg_0xc * d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d11));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * d5) - xi_fr(pnx_fcw, (double)arg_0x10 * d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)d12));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)-d3));
    d13 = xi_fr(pnx_fcw, (double)arg_0x10 * d2);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)d13));
    d14 = xi_fr(pnx_fcw, (double)arg_0xc * d2);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)d14));
    return;
}
