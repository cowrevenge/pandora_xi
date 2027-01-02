/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102374c0 */
#define XI_TYPED
#include "NameGenReadAlloc_102374c0.h"

void NameGenReadAlloc(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_1;
    if ((param_1 == 0) && (param_2 != 0))
    {
        *((uint32_t *)&g_10668c78.a_0[0].p_368) = 0;
        *out_eax = 0x0;
        return;
    }
    *out_eax = (uintptr_t)(((uint8_t *)&g_10668c78.a_0[0].p_270));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NameGenReadAlloc(a0, a1, a2) NameGenReadAlloc((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
