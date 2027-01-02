/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120c70 */
#define XI_TYPED
#include "Cell_global_state_small_b_10120c70.h"

uint32_t Cell_global_state_small_b(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t t1;
    t1 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_250 - 0x80u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_1032a778)));
    return t1;
    return 0u;
}
