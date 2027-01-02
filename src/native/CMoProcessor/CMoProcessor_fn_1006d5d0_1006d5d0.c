/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d5d0 */
#define XI_TYPED
#include "CMoProcessor_fn_1006d5d0_1006d5d0.h"

void CMoProcessor_fn_1006d5d0(struct o_10003890_v392 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double x0;
    d1 = (double)arg1->f_4;
    d2 = (double)arg1->f_8;
    d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2))));
    if (d3 == ((double)g_103295d8))
    {
        x0 = d3;
        goto L_1006d620;
    }
    x0 = d3;
    d4 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    d5 = xi_fr(pnx_fcw, d4 * ((double)arg1->f_0));
    arg1->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, d4 * ((double)arg1->f_4));
    arg1->f_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, d4 * ((double)arg1->f_8));
    arg1->f_8 = (float)((float)d7);
    return;
L_1006d620:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006d5d0(a0, a1, a2, a3) CMoProcessor_fn_1006d5d0((struct o_10003890_v392 *)(uintptr_t)(a0), (a1), (a2), (a3))
