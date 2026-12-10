/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100235c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ApplyWeightedBoneMatrix_100235c0.h"

void ApplyWeightedBoneMatrix(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;

    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (48)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (52)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (56)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d3));
    return;
}
