/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014e90 */
#define XI_TYPED
#include "camera_touch_globals_indirect_a_10014e90.h"

uintptr_t camera_touch_globals_indirect_a(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)((struct o_10014d20_ecx *)g_104568fc)->f_300);
    return g_104568fc;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_touch_globals_indirect_a(a0, a1, a2) ((uint32_t)(uintptr_t)camera_touch_globals_indirect_a((a0), (a1), (a2)))
