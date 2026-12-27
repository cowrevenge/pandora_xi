/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323623 */
#define XI_TYPED
#include "free_IsZeroMan_10323623_10323623.h"

void free_IsZeroMan_10323623(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_1;
    *out_ecx = 0u;
    uint32_t iVar1;
    iVar1 = 0;
    do
    {
        if ((*((uint32_t *)param_1)) != 0)
        {
            *out_eax = 0;
            return;
        }
        iVar1 = iVar1 + 1;
        param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
    }
    while (iVar1 < 3);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_IsZeroMan_10323623(a0, a1, a2) free_IsZeroMan_10323623((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
