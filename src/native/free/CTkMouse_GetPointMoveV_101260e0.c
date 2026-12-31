/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101260e0 */
#define XI_TYPED
#include "CTkMouse_GetPointMoveV_101260e0.h"

uintptr_t CTkMouse_GetPointMoveV(struct o_101260e0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_98);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_GetPointMoveV(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkMouse_GetPointMoveV((struct o_101260e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
