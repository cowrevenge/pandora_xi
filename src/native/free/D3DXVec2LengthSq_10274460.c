/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274460 */
#define XI_TYPED
#include "D3DXVec2LengthSq_10274460.h"

uint32_t D3DXVec2LengthSq(struct o_10021280_v129 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = (double)arg1->f_4;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXVec2LengthSq(a0, a1, a2, a3) D3DXVec2LengthSq((struct o_10021280_v129 *)(uintptr_t)(a0), (a1), (a2), (a3))
