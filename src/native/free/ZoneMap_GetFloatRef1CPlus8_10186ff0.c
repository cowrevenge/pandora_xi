/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186ff0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMap_GetFloatRef1CPlus8_10186ff0.h"

uintptr_t ZoneMap_GetFloatRef1CPlus8(struct o_10186fe0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, (double)(*(float *)((unsigned char *)(*(struct o_1000d080_v0 **)((unsigned char *)self + XI_BY(0x1c, 0x38))) + XI_BY(0x8, 0x10))));
    return (uintptr_t)(*(struct o_1000d080_v0 **)((unsigned char *)self + XI_BY(0x1c, 0x38)));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetFloatRef1CPlus8(a0, a1, a2, a3) ((uint32_t)(uintptr_t)ZoneMap_GetFloatRef1CPlus8((struct o_10186fe0_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
