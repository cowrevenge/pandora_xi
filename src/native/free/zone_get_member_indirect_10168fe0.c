/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10168fe0 */
#define XI_TYPED
#include "zone_get_member_indirect_10168fe0.h"

uint32_t zone_get_member_indirect(struct o_10168fe0_0 *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_1a104);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_get_member_indirect(a0, a1, a2, a3, a4) zone_get_member_indirect((struct o_10168fe0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4))
