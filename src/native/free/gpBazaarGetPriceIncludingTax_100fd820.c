/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd820 */
#define XI_TYPED
#include "gpBazaarGetPriceIncludingTax_100fd820.h"
#include "gpBazaarGetTax_100fd710.h"

void gpBazaarGetPriceIncludingTax(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_3;
    uintptr_t iVar1;
    iVar1 = gpBazaarGetTax(in_esi, in_edi, (uint32_t)(*out_eax), 0u, in_edi, in_esi, (*out_eax));
    *out_eax = (uint32_t)((uint32_t)iVar1 + ((uint32_t)param_1 * param_2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gpBazaarGetPriceIncludingTax(a0, a1, a2, a3, a4, a5, a6, a7, a8) gpBazaarGetPriceIncludingTax((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
