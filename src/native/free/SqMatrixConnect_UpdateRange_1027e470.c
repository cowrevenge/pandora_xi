/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_UpdateRange_1027e470.h"

void SqMatrixConnect_UpdateRange(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d2;
    double d4;
    uint32_t t1;
    uint32_t t3;

    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 4u) != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (24))) + (172)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (24))) + (168)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (24))) + (164)))) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (184))) + (36)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d2));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        d4 = xi_fr(pnx_fcw, d2 + (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (36)));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t3));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d4));
    }
    return;
}
