/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e430 */
#define XI_TYPED
#include "CTkDelivery_return_false_a_1012e430.h"

void CTkDelivery_return_false_a(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_return_false_a(a0) CTkDelivery_return_false_a((uintptr_t *)(uintptr_t)(a0))
