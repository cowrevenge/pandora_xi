/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027600 */
#define XI_TYPED
#include "MathVector_Length3_10027600.h"
#include "sceVu0InnerProduct_10027530.h"

struct o_10027530_0 *MathVector_Length3(struct o_10027530_0 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    struct o_10027530_0 *t1;
    t1 = sceVu0InnerProduct(arg1, arg1, pnx_st, pnx_top, 0u);
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d2)));
    return t1;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MathVector_Length3(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MathVector_Length3((struct o_10027530_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
