/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MathVector_Length3_10027600.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t MathVector_Length3(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
double d2;
    uint32_t t1;

    t1 = sceVu0InnerProduct(arg1, arg1, &pnx_callee_st, &pnx_callee_top, 0u);
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d2)));
    return t1;
    return 0u;
}
