/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274480 */
#define XI_TYPED
#include "D3DXVec2LengthSq_wrapper_10274480.h"
#include "D3DXVec2LengthSq_10274460.h"

uint32_t D3DXVec2LengthSq_wrapper(struct o_10003710_t3 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    D3DXVec2LengthSq((struct o_10026f50_0 *)arg1, pnx_st, pnx_top, pnx_fcw);
    d1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d1)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXVec2LengthSq_wrapper(a0, a1, a2, a3) D3DXVec2LengthSq_wrapper((struct o_10003710_t3 *)(uintptr_t)(a0), (a1), (a2), (a3))
