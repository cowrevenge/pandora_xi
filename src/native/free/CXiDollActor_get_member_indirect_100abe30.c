/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abe30 */
#define XI_TYPED
#include "CXiDollActor_get_member_indirect_100abe30.h"

uint32_t CXiDollActor_get_member_indirect(struct o_100abe30_0 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_434);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiDollActor_get_member_indirect(a0, a1, a2, a3, a4) CXiDollActor_get_member_indirect((struct o_100abe30_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
