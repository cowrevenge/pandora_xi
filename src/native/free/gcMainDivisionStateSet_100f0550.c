/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0550 */
#define XI_TYPED
#include "gcMainDivisionStateSet_100f0550.h"

uint32_t gcMainDivisionStateSet(uintptr_t global, uint8_t *param, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (global == 0)
    {
        return 0u;
    }
    uint32_t byte = *param;
    ((struct o_100f0550_0 *)global)->f_15114 = (uint8_t)((uint8_t)byte);
    *out_edx = ((uint32_t)(*out_edx) & 0xFFFFFF00u) | byte;
    *out_ecx = (uintptr_t)param;
    return ((uint32_t)global & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMainDivisionStateSet(a0, a1, a2, a3) gcMainDivisionStateSet((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
