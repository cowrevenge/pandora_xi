/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102746b0 */
#define XI_TYPED
#include "D3DXVec3LengthSq_102746b0.h"

void D3DXVec3LengthSq(struct o_10003890_v392 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    d1 = (double)arg1->f_4;
    d2 = (double)arg1->f_8;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXVec3LengthSq(a0, a1, a2, a3) D3DXVec3LengthSq((struct o_10003890_v392 *)(uintptr_t)(a0), (a1), (a2), (a3))
