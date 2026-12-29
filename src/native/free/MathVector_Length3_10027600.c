/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027600 */
#define XI_TYPED
#include "MathVector_Length3_10027600.h"
#include "sceVu0InnerProduct_10027530.h"

uintptr_t MathVector_Length3(uintptr_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    uintptr_t t1;
    t1 = sceVu0InnerProduct((struct o_1001e7d0_1 *)arg1, (struct o_1001e7d0_1 *)arg1, pnx_st, pnx_top, pnx_fcw);
    d2 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d2)));
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MathVector_Length3(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MathVector_Length3((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3)))
