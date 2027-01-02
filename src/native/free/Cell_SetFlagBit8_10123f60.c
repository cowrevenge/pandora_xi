/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123f60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Cell_SetFlagBit8_10123f60.h"

void Cell_SetFlagBit8(struct o_10123f40_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t t1;
    t1 = *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5));
    *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5)) = (uint8_t)((uint8_t)(t1 | 8u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_SetFlagBit8(a0, a1, a2) Cell_SetFlagBit8((struct o_10123f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
