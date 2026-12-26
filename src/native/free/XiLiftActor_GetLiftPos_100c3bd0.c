/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3bd0 */
#define XI_TYPED
#include "XiLiftActor_GetLiftPos_100c3bd0.h"

uint32_t XiLiftActor_GetLiftPos(struct o_100c3bd0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_5ec);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_GetLiftPos(a0, a1, a2, a3) XiLiftActor_GetLiftPos((struct o_100c3bd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
