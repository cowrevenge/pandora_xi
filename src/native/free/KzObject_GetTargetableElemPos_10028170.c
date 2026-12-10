/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_GetTargetableElemPos_10028170.h"

void KzObject_GetTargetableElemPos(unsigned char *self, uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;

    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(self + (0))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (36)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (60)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (44)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d4));
    return;
}
