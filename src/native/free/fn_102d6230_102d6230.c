/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6230 */
#define XI_TYPED
#include "fn_102d6230_102d6230.h"

uintptr_t fn_102d6230(struct o_10005a40_v6653 *arg2, struct o_10005a40_v6653 *arg3, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    d1 = xi_fr(pnx_fcw, cos((double)arg_0x4));
    d2 = xi_fr(pnx_fcw, sin((double)arg_0x4));
    arg3->f_0 = (float)((float)d1);
    arg2->f_0 = (float)((float)d2);
    *out_edx = (uintptr_t)arg3;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102d6230(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)fn_102d6230((struct o_10005a40_v6653 *)(uintptr_t)(a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
