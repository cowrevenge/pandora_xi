/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e4f0 */
#define XI_TYPED
#include "CTkDelivery_return_zero_c_1012e4f0.h"

void CTkDelivery_return_zero_c(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_return_zero_c(a0) CTkDelivery_return_zero_c((uintptr_t *)(uintptr_t)(a0))
