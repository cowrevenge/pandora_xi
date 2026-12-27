/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe80 */
#define XI_TYPED
#include "CTkEquip_CTkEquip_call_YkGetItemNo_101cbe80.h"

/* not converted yet: YkGetItemNo */
#ifdef XI_JUDGE32
#include "YkGetItemNo_101cbe20.h"
#define YkGetItemNo(a0, a1) ((uintptr_t)(uint32_t)(YkGetItemNo)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkGetItemNo(uintptr_t, uintptr_t);
#endif
void CTkEquip_CTkEquip_call_YkGetItemNo(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    ((uint32_t)YkGetItemNo(44u, in_eax));
    return;
}

#undef YkGetItemNo

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_call_YkGetItemNo(a0, a1, a2) CTkEquip_CTkEquip_call_YkGetItemNo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
