/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014ea0 */
#define XI_TYPED
#include "camera_touch_globals_indirect_b_10014ea0.h"

uintptr_t camera_touch_globals_indirect_b(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)((struct o_10014d20_ecx *)g_104568fc)->f_314);
    return g_104568fc;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_touch_globals_indirect_b(a0, a1, a2) ((uint32_t)(uintptr_t)camera_touch_globals_indirect_b((a0), (a1), (a2)))
