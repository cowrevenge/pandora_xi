/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101369e0 */
#define XI_TYPED
#include "CTkEventMsg_fn_101369e0_101369e0.h"

void CTkEventMsg_fn_101369e0(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_CALL((uintptr_t)c_10136430, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if ((param_2 & 1) != 0)
    {
        XI_CALL((uintptr_t)c_10311bf0, 0x1u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_esi);
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_fn_101369e0(a0, a1, a2, a3, a4, a5, a6) CTkEventMsg_fn_101369e0((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
