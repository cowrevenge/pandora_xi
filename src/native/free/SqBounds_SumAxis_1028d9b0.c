/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d9b0 */
#define XI_TYPED
#include "SqBounds_SumAxis_1028d9b0.h"

uint32_t SqBounds_SumAxis(struct o_10040220_v643 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)arg1->f_24) + ((double)arg1->f_20)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBounds_SumAxis(a0, a1, a2, a3) SqBounds_SumAxis((struct o_10040220_v643 *)(uintptr_t)(a0), (a1), (a2), (a3))
