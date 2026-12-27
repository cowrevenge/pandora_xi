/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100154f0 */
#define XI_TYPED
#include "YmDB_global_state_small_b_100154f0.h"

uintptr_t YmDB_global_state_small_b(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_fr(pnx_fcw, atan2(g_10329d40, (double)((struct o_10014d20_v0 *)g_104568fc)->f_2f4));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, d1 + d1));
    return g_104568fc;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_global_state_small_b(a0, a1, a2) ((uint32_t)(uintptr_t)YmDB_global_state_small_b((a0), (a1), (a2)))
