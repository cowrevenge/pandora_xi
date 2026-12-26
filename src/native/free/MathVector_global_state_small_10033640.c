/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033640 */
#define XI_TYPED
#include "MathVector_global_state_small_10033640.h"
#include "MathVector_Nop_100279a0.h"

uint32_t MathVector_global_state_small(uint32_t in_eax, void *out_ecx, void *out_edx)
{
    if ((g_1045b778.f_0_4 & 1) == 0)
    {
        g_1045b778.f_0_4 = (uint32_t)(g_1045b778.f_0_4 | 1);
        return (MathVector_Nop(), 0u);
        return 1;
    }
    return 0;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MathVector_global_state_small(a0, a1, a2) MathVector_global_state_small((a0), (void *)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
