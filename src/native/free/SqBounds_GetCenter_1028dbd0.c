/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028dbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBounds_GetCenter_1028dbd0.h"

void SqBounds_GetCenter(uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;

    if (arg1 != 0u) goto L_1028dbe7;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(0u));
    return;
L_1028dbe7: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((float)d3));
    return;
}
