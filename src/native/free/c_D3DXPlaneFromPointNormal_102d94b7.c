/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d94b7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXPlaneFromPointNormal_102d94b7.h"

void c_D3DXPlaneFromPointNormal(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d1;
    double d4;
    uint32_t t2;
    uint32_t t3;
    ;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
    d4 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)-d4));
    *out_edx = arg2;
    return;
}
