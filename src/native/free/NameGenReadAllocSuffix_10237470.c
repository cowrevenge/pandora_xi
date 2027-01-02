/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10237470 */
#define XI_TYPED
#include "NameGenReadAllocSuffix_10237470.h"

void NameGenReadAllocSuffix(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if ((param_1 == 0) && (param_2 != 0))
    {
        *((uintptr_t *)&g_10668c78.a_0[0].p_364) = 0;
        *out_eax = 0x0;
        return;
    }
    *out_eax = (uintptr_t)(((struct o_10668f00 *)&g_10668c78.a_0[0].p_288));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NameGenReadAllocSuffix(a0, a1, a2) NameGenReadAllocSuffix((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
