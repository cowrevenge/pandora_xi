/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d6e0 */
#define XI_TYPED
#include "CMoProcessor_fn_1006d6e0_1006d6e0.h"

uintptr_t CMoProcessor_fn_1006d6e0(struct o_10003890_v392 *arg4, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_10003890_v392 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0)) + ((double)arg4->f_0));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_4)) + ((double)arg4->f_4));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_8)) + ((double)arg4->f_8));
    arg1->f_8 = (float)((float)d3);
    *out_edx = (uintptr_t)arg4;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006d6e0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006d6e0((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
