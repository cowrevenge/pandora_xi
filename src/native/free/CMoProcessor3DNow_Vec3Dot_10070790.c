/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor3DNow_Vec3Dot_10070790.h"

uint32_t CMoProcessor3DNow_Vec3Dot(uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))));
    return arg1;
    return 0u;
}
