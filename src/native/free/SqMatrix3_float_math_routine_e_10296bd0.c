/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10296bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrix3_float_math_routine_e_10296bd0.h"

void SqMatrix3_float_math_routine_e(uint32_t arg1, uint32_t arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)d7));
    d8 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)d9));
    return;
}
