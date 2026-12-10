/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100707c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_100707c0_100707c0.h"

void CMoProcessor_fn_100707c0(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d1;
    double d2;
    double d3;

    d1 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))));
    d2 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8))));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(cow_f2bits(d1)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(cow_f2bits(d2)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(cow_f2bits((double)(float)d3)));
    *out_edx = cow_f2bits((double)(float)d3);
    return;
}
