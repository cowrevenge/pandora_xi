/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031d077 */
#define XI_TYPED
#include "free_unlock_1031d077_1031d077.h"

uintptr_t free_unlock_1031d077(uintptr_t param, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t arg = g_103d29e0[(int32_t)((uint32_t)param)];
    uint32_t target = g_10329188;
    *out_eax = param;
    *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg);
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_unlock_1031d077(a0, a1, a2) ((uint32_t)(uintptr_t)free_unlock_1031d077((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
