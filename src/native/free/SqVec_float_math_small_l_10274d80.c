/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274d80 */
#define XI_TYPED
#include "SqVec_float_math_small_l_10274d80.h"

void SqVec_float_math_small_l(struct o_10274d80_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = (double)arg1->f_4;
    d2 = (double)arg1->f_8;
    d3 = (double)arg1->f_c;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small_l(a0, a1, a2, a3) SqVec_float_math_small_l((struct o_10274d80_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
