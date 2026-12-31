/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102746e0 */
#define XI_TYPED
#include "SqVec_Length_102746e0.h"
#include "D3DXVec3LengthSq_102746b0.h"

uint32_t SqVec_Length(struct o_10023290_v29 *arg1, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d2;
    uintptr_t t1;
    *out_edx = in_edx;
    (D3DXVec3LengthSq((struct o_1001e6d0_1 *)arg1, pnx_st, pnx_top, pnx_fcw), 0u);
    t1 = (*out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t1;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d2)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_Length(a0, a1, a2, a3, a4, a5) SqVec_Length((struct o_10023290_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
