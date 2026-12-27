/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101615a0 */
#define XI_TYPED
#include "CTkMenuResourceSubA_return_constant_a_101615a0.h"

void CTkMenuResourceSubA_return_constant_a(uintptr_t *out_eax)
{
    *out_eax = 0x40;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResourceSubA_return_constant_a(a0) CTkMenuResourceSubA_return_constant_a((uintptr_t *)(uintptr_t)(a0))
