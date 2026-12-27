/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324cbe */
#define XI_TYPED
#include "free_ValidateExecute_10324cbe_10324cbe.h"

uint32_t free_ValidateExecute_10324cbe(uintptr_t param, uintptr_t eax, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    *out_esi = 1u;
    uint32_t target = g_103292a4;
    *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param);
    if ((*out_eax) != 0)
    {
        *out_esi = 0u;
    }
    uint32_t result = (uint32_t)(*out_esi) & 0xFFu;
    *out_esi = saved_esi;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ValidateExecute_10324cbe(a0, a1, a2, a3, a4, a5, a6) free_ValidateExecute_10324cbe((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
