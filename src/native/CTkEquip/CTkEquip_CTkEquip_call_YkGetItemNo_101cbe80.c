/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe80 */
#define XI_TYPED
#include "CTkEquip_CTkEquip_call_YkGetItemNo_101cbe80.h"
#include "YkGetItemNo_101cbe20.h"

void CTkEquip_CTkEquip_call_YkGetItemNo(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    YkGetItemNo(44u, in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_call_YkGetItemNo(a0, a1, a2) CTkEquip_CTkEquip_call_YkGetItemNo((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
