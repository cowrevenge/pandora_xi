/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101240d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Cell_TestFlagBit0_101240d0.h"

void Cell_TestFlagBit0(struct o_10123f40_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    *out_eax = (uint32_t)((*(uint8_t *)((unsigned char *)param_1 + ((int32_t)((uint32_t)param_2 & 0xff)) * XI_BY(1, 5))) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_TestFlagBit0(a0, a1, a2) Cell_TestFlagBit0((struct o_10123f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
