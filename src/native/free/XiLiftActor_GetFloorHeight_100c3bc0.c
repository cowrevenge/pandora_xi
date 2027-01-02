/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3bc0 */
#define XI_TYPED
#include "XiLiftActor_GetFloorHeight_100c3bc0.h"

uint32_t XiLiftActor_GetFloorHeight(struct o_100c3bc0_0 *self, uintptr_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->a_5d0[(int32_t)((uint32_t)arg1)]);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_GetFloorHeight(a0, a1, a2, a3, a4) XiLiftActor_GetFloorHeight((struct o_100c3bc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4))
