/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123fe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Cell_SetFlagBit10_10123fe0.h"

uintptr_t Cell_SetFlagBit10(struct o_10123f40_0 *param_1, uint32_t param_2)
{
    uint32_t t1;
    t1 = *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5));
    *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5)) = (uint8_t)((uint8_t)(t1 | 0x10u));
    return (uintptr_t)(((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_SetFlagBit10(a0, a1) ((uint32_t)(uintptr_t)Cell_SetFlagBit10((struct o_10123f40_0 *)(uintptr_t)(a0), (a1)))
