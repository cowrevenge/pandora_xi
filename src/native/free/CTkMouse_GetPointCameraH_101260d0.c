/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101260d0 */
#define XI_TYPED
#include "CTkMouse_GetPointCameraH_101260d0.h"

uintptr_t CTkMouse_GetPointCameraH(struct o_101260d0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_8c);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_GetPointCameraH(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkMouse_GetPointCameraH((struct o_101260d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
