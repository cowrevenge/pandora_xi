/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_logic_small_c_10274db0.h"
#include "SqVec_float_math_small_l_10274d80.h"

uint32_t SqVec_logic_small_c(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
double d1;

    (SqVec_float_math_small_l(arg1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    d1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d1)));
    return 0u;
    return 0u;
}
