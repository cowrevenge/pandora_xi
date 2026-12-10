/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_float_math_small_l_10274d80.h"

void SqVec_float_math_small_l(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)));
    return;
}
