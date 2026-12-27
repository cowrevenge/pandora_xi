/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102295b0 */
#define XI_TYPED
#include "KaMenuYN_return_constant_indirect_a_102295b0.h"

void KaMenuYN_return_constant_indirect_a(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_return_constant_indirect_a(a0, a1) KaMenuYN_return_constant_indirect_a((a0), (uintptr_t *)(uintptr_t)(a1))
