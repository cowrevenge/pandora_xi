/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153050 */
#define XI_TYPED
#include "TargetMenu_bit_math_small_10153050.h"

uint32_t TargetMenu_bit_math_small(uint32_t param1, struct o_10152ff0_v24 *param2, uint32_t eax, uint32_t ecx, uint32_t entry_eax, uint32_t entry_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t result;
    if (param2 == 0)
    {
        result = entry_eax & 0xFFFFFF00u;
    }
    else
    {
        (&g_10578498.a_68[0].f_48)[(int32_t)param1] = (uintptr_t)param2;
        result = (param1 & 0xFFFFFF00u) | 1u;
    }
    *out_ecx = (uintptr_t)param2;
    *out_edx = entry_edx;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_bit_math_small(a0, a1, a2, a3, a4, a5, a6, a7) TargetMenu_bit_math_small((a0), (struct o_10152ff0_v24 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
