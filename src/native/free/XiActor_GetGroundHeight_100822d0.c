/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100822d0 */
#define XI_TYPED
#include "XiActor_GetGroundHeight_100822d0.h"

uint32_t XiActor_GetGroundHeight(struct o_100822d0_0 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_38);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetGroundHeight(a0, a1, a2, a3, a4) XiActor_GetGroundHeight((struct o_100822d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
