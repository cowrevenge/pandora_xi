/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153050 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TargetMenu_bit_math_small_10153050.h"

uint32_t TargetMenu_bit_math_small(uint32_t param1, uintptr_t param2, uint32_t eax, uint32_t ecx, uint32_t entry_eax, uint32_t entry_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t result;
    if (param2 == 0)
    {
        result = entry_eax & 0xFFFFFF00u;
    }
    else
    {
        *(struct o_10153310_v1909 **)(r_10578548 + ((int32_t)param1) * XI_BY(4, 8)) = (struct o_10153310_v1909 *)param2;
        result = (param1 & 0xFFFFFF00u) | 1u;
    }
    *out_ecx = param2;
    *out_edx = entry_edx;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_bit_math_small(a0, a1, a2, a3, a4, a5, a6, a7) TargetMenu_bit_math_small((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
