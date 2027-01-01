/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101260c0 */
#define XI_TYPED
#include "CTkMouse_GetPointCameraV_101260c0.h"

uintptr_t CTkMouse_GetPointCameraV(struct o_101260c0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_90);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_GetPointCameraV(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkMouse_GetPointCameraV((struct o_101260c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
