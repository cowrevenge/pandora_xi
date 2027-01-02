/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d720 */
#define XI_TYPED
#include "CMoProcessor_fn_1006d720_1006d720.h"

uintptr_t CMoProcessor_fn_1006d720(struct o_10003890_v392 *arg1, struct o_100235c0_2 *arg2, struct o_10003890_v392 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    d1 = (double)arg3->f_8;
    d2 = (double)arg3->f_4;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg2->f_20)) + xi_fr(pnx_fcw, d2 * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg3->f_0) * ((double)arg2->f_0))) + ((double)arg2->f_30));
    d4 = (double)arg3->f_0;
    arg1->f_0 = (float)((float)d3);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg2->f_24)) + xi_fr(pnx_fcw, d2 * ((double)arg2->f_14))) + xi_fr(pnx_fcw, d4 * ((double)arg2->f_4))) + ((double)arg2->f_34));
    arg1->f_4 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg2->f_28)) + xi_fr(pnx_fcw, d2 * ((double)arg2->f_18))) + xi_fr(pnx_fcw, d4 * ((double)arg2->f_8))) + ((double)arg2->f_38));
    arg1->f_8 = (float)((float)d6);
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006d720(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006d720((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_100235c0_2 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a5)))
