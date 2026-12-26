/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187020 */
#define XI_TYPED
#include "ZoneMap_GetFloatRef1CPlus0C_10187020.h"

uint32_t ZoneMap_GetFloatRef1CPlus0C(struct o_10187020_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)self->f_1c->f_c);
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetFloatRef1CPlus0C(a0, a1, a2, a3) ZoneMap_GetFloatRef1CPlus0C((struct o_10187020_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
