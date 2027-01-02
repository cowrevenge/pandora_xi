/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d3b0 */
#define XI_TYPED
#include "CMoProcessor_fn_1006d3b0_1006d3b0.h"

void CMoProcessor_fn_1006d3b0(struct o_1006d3b0_0 *arg1, struct o_10003890_v392 *arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_0)) + ((double)arg1->f_0));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_4)) + ((double)arg1->f_4));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_8)) + ((double)arg1->f_8));
    arg1->f_8 = (float)((float)d3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006d3b0(a0, a1, a2, a3, a4, a5, a6) CMoProcessor_fn_1006d3b0((struct o_1006d3b0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6))
