/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027fe90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "M3fInverse_inner_step_1027fe90.h"

uint32_t M3fInverse_inner_step(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;

    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20))));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20))));
    xi_fpush(pnx_st, pnx_top, d2);
    return 0u;
    return 0u;
}
