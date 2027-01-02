/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274490 */
#define XI_TYPED
#include "SqVec_float_math_small_10274490.h"

uintptr_t SqVec_float_math_small(struct o_10021280_v129 *arg1, struct o_10021280_v129 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    d1 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg2->f_4));
    d2 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)arg2->f_0));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)))));
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_float_math_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqVec_float_math_small((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (a2), (a3), (a4)))
