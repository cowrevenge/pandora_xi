/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBounds_SumAxis_wrapper_1026f610.h"
#include "SqBounds_SumAxis_1028d9b0.h"

void SqBounds_SumAxis_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
double d3;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0xb8u));
    *out_edx = t1;
    SqBounds_SumAxis(t1, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d3));
    *out_edx = t2;
    return;
}
