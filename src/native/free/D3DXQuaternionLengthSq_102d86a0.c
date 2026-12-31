/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d86a0 */
#define XI_TYPED
#include "D3DXQuaternionLengthSq_102d86a0.h"

uintptr_t D3DXQuaternionLengthSq(struct o_10026ef0_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = (double)arg1->f_4;
    d2 = (double)arg1->f_8;
    d3 = (double)arg1->f_c;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)));
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXQuaternionLengthSq(a0, a1, a2, a3) ((uint32_t)(uintptr_t)D3DXQuaternionLengthSq((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
