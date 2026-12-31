/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ad50 */
#define XI_TYPED
#include "Processor_ApplyPair_1006ad50.h"

void Processor_ApplyPair(uintptr_t param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1 == param_2)
    {
        XI_CALL((uintptr_t)((struct o_1003b980_v6 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_esi);
        *out_eax = param_1;
        return;
    }
    XI_CALL((uintptr_t)((struct o_1003b980_v6 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)param_2);
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Processor_ApplyPair(a0, a1, a2, a3, a4, a5) Processor_ApplyPair((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
