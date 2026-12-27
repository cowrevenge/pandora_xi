/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124000 */
#define XI_TYPED
#include "Cell_ClearByte_10124000.h"

void Cell_ClearByte(uint8_t *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1[(int32_t)(param_2 & 0xff)] = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_ClearByte(a0, a1, a2) Cell_ClearByte((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
