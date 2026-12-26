/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a45b0 */
#define XI_TYPED
#include "CXiControlActor_GetGroundHeight_100a45b0.h"

uint32_t CXiControlActor_GetGroundHeight(struct o_100a45b0_0 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_170);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_GetGroundHeight(a0, a1, a2, a3, a4) CXiControlActor_GetGroundHeight((struct o_100a45b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
