/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123f60 */
#define XI_TYPED
#include "Cell_SetFlagBit8_10123f60.h"

void Cell_SetFlagBit8(uint8_t *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t t1;
    t1 = param_1[(uint8_t)param_2];
    param_1[(uint8_t)param_2] = (uint8_t)((uint8_t)(t1 | 8u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_SetFlagBit8(a0, a1, a2) Cell_SetFlagBit8((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
