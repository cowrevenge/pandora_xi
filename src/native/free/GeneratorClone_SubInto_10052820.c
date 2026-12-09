/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10052820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_SubInto_10052820.h"

void GeneratorClone_SubInto(unsigned char *self, uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d1;
    double d2;
    double d3;

    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(self + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(cow_f2bits(d1)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(cow_f2bits(d2)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(cow_f2bits(d3)));
    *out_edx = cow_f2bits(d3);
    return;
}
