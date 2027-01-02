/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123f80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "NetCellFont_SetByteFlag1_10123f80.h"

uintptr_t NetCellFont_SetByteFlag1(struct o_10123f40_0 *param_1, uintptr_t param_2)
{
    uint32_t t1;
    t1 = *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5));
    *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5)) = (uint8_t)((uint8_t)(t1 | 1u));
    return (uintptr_t)(((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_SetByteFlag1(a0, a1) ((uint32_t)(uintptr_t)NetCellFont_SetByteFlag1((struct o_10123f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
