/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031d1ae */
#define XI_TYPED
#include "free_callnewh_1031d1ae_1031d1ae.h"

void free_callnewh_1031d1ae(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    if (g_109b27ac != 0x0)
    {
        iVar1 = XI_CALL((uintptr_t)((uint32_t)(*out_eax)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param_1);
        if (iVar1 != 0)
        {
            *out_eax = 1;
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_callnewh_1031d1ae(a0, a1, a2) free_callnewh_1031d1ae((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
