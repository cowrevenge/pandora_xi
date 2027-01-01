/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cbe80 */
#define XI_TYPED
#include "CTkEquip_CTkEquip_call_YkGetItemNo_101cbe80.h"
#include "YkGetItemNo_101cbe20.h"

uintptr_t CTkEquip_CTkEquip_call_YkGetItemNo(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = YkGetItemNo(0x2cu, in_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_call_YkGetItemNo(a0, a1, a2) ((uint32_t)(uintptr_t)CTkEquip_CTkEquip_call_YkGetItemNo((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
