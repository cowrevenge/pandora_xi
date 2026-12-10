/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102969d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrix3_float_math_routine_d_102969d0.h"

void SqMatrix3_float_math_routine_d(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;

    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (24)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (28))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)d7));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)d9));
    *out_edx = arg1;
    return;
}
