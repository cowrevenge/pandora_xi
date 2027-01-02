/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124090 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Cell_TakeFlagBit2_10124090.h"

void Cell_TakeFlagBit2(struct o_10123f40_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t eax;
    if (((*(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5))) & 2u) == 0u)
    {
        eax = *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5));
        goto L_101240aa;
    }
    eax = *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5));
    *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5)) = (uint8_t)(eax & 0xfdu);
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
L_101240aa:;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_TakeFlagBit2(a0, a1, a2) Cell_TakeFlagBit2((struct o_10123f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
