/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d993d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec2TransformNormal_102d993d.h"

void c_D3DXVec2TransformNormal(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;

    d1 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(cow_f2bits(d1)));
    d4 = (double)(float)xi_fr(pnx_fcw, d3 + d2);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(cow_f2bits(d4)));
    return;
}
