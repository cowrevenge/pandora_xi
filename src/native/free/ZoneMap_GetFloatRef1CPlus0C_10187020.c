/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187020 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMap_GetFloatRef1CPlus0C_10187020.h"

uint32_t ZoneMap_GetFloatRef1CPlus0C(struct o_10187020_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)(*(float *)((unsigned char *)(self->f_1c) + XI_BY(0xc, 0x18))));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetFloatRef1CPlus0C(a0, a1, a2, a3) ZoneMap_GetFloatRef1CPlus0C((struct o_10187020_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
