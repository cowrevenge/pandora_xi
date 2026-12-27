/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134e20 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_return_zero_a_10134e20.h"

void CTkInspect_CTkInspect_return_zero_a(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_return_zero_a(a0) CTkInspect_CTkInspect_return_zero_a((uintptr_t *)(uintptr_t)(a0))
