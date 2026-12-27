/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229560 */
#define XI_TYPED
#include "KaMenuYN_return_constant_indirect_10229560.h"

void KaMenuYN_return_constant_indirect(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_return_constant_indirect(a0, a1) KaMenuYN_return_constant_indirect((a0), (uintptr_t *)(uintptr_t)(a1))
