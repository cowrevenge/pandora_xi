/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100707c0 */
#define XI_TYPED
#include "CMoProcessor_fn_100707c0_100707c0.h"

uintptr_t CMoProcessor_fn_100707c0(struct o_1000d950_0 *arg1, struct o_10003890_v392 *arg2, struct o_10003890_v392 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_4)) - xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_4))));
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_0)) - xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_8))));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_4)) - xi_fr(pnx_fcw, ((double)arg3->f_0) * ((double)arg2->f_4)));
    arg1->f_0 = (uint32_t)cow_f2bits(d1);
    arg1->f_4 = (uint32_t)cow_f2bits(d2);
    arg1->f_8 = (uint32_t)cow_f2bits((double)((float)d3));
    *out_edx = cow_f2bits((double)((float)d3));
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_100707c0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CMoProcessor_fn_100707c0((struct o_1000d950_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
