/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027530 */
#define XI_TYPED
#include "sceVu0InnerProduct_10027530.h"

struct o_10027530_0 *sceVu0InnerProduct(struct o_10027530_0 *arg1, struct o_10027530_0 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_8) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg2->f_0))));
    return arg1;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sceVu0InnerProduct(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)sceVu0InnerProduct((struct o_10027530_0 *)(uintptr_t)(a0), (struct o_10027530_0 *)(uintptr_t)(a1), (a2), (a3), (a4)))
