/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014d80 */
#define XI_TYPED
#include "Camera_GetFloat2E0_10014d80.h"

uintptr_t Camera_GetFloat2E0(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)((struct o_10001520_v99 *)g_104568fc)->f_2e0);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_GetFloat2E0(a0, a1, a2) ((uint32_t)(uintptr_t)Camera_GetFloat2E0((a0), (a1), (a2)))
