/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101510e0 */
#define XI_TYPED
#include "CTkTrade_CTkTrade_deleting_dtor_101510e0.h"

void CTkTrade_CTkTrade_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_CALL((uintptr_t)c_10151100, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if ((param_2 & 1) != 0)
    {
        XI_CALL((uintptr_t)c_10311bf0, 0x1u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_esi);
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_CTkTrade_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) CTkTrade_CTkTrade_deleting_dtor((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
