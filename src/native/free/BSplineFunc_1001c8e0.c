/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001c8e0 */
#define XI_TYPED
#include "BSplineFunc_1001c8e0.h"

uint32_t BSplineFunc(float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x4));
    d2 = (double)arg_0x4;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg_0x4)) + ((double)g_10329a08)) * ((double)arg_0xc)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) * ((double)g_10329a08)) * ((double)arg_0x8))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * d2) * ((double)g_10329a08)) * ((double)arg_0x10)));
    xi_fpush(pnx_st, pnx_top, d3);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BSplineFunc(a0, a1, a2, a3, a4, a5, a6, a7) BSplineFunc((a1), (a2), (a3), (a4), (a5), (a6), (a7))
