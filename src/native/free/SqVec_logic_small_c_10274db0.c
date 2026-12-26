/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274db0 */
#define XI_TYPED
#include "SqVec_logic_small_c_10274db0.h"
#include "SqVec_float_math_small_l_10274d80.h"

uint32_t SqVec_logic_small_c(struct o_10274d80_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    (SqVec_float_math_small_l(arg1, pnx_st, pnx_top, 0u), 0u);
    d1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d1)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_logic_small_c(a0, a1, a2, a3) SqVec_logic_small_c((struct o_10274d80_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
