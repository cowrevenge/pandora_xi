/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101240d0 */
#define XI_TYPED
#include "Cell_TestFlagBit0_101240d0.h"

void Cell_TestFlagBit0(uint8_t *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    *out_eax = (uint32_t)(param_1[(int32_t)(param_2 & 0xff)] & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_TestFlagBit0(a0, a1, a2) Cell_TestFlagBit0((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
