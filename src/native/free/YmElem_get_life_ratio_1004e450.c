/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e450 */
#define XI_TYPED
#include "YmElem_get_life_ratio_1004e450.h"

uint32_t YmElem_get_life_ratio(struct o_1004e450_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)self->f_110) / ((double)self->f_114)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_get_life_ratio(a0, a1, a2, a3) YmElem_get_life_ratio((struct o_1004e450_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
